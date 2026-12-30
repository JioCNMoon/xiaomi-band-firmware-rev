// FUN_0c70b6e0 @ 0xc70b6e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_0c70b6e0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  uint in_r12;
  uint in_lr;
  bool bVar5;
  
FUN_0c70b678:
  if (param_4 != param_3) goto LAB_0c70b652;
  uVar3 = 0x63516e53;
LAB_0c70b642:
  do {
    param_2 = 0xfb2c984e;
    in_r12 = 0x7c5e1706;
    in_lr = 0x63516e53;
    unaff_r11 = 0x229e17c5;
    param_1 = _FUN_0c70b768;
    param_4 = uVar3;
LAB_0c70b652:
    do {
      while( true ) {
        if (param_4 == unaff_r6) {
          *(byte *)(unaff_r7 + 3) = *unaff_r4 & 1;
          uVar3 = 0xfea12df3;
          goto LAB_0c70b642;
        }
        if (param_4 <= unaff_r6) break;
        uVar3 = unaff_r6;
        if (param_4 == 0xf7a984e6) goto LAB_0c70b642;
        if (param_4 < 0xf7a984e7) {
          if (param_4 == 0xd33a32eb) {
            *(int *)((int)register0x00000054 + -8) = unaff_r5;
            uVar3 = 0x4a8046f9;
            register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -8);
            goto LAB_0c70b642;
          }
          if (0xd33a32eb < param_4) {
            param_3 = 0xe7cab3ff;
            goto FUN_0c70b678;
          }
          if (param_4 == unaff_r9) {
            uVar2 = 0x4744bf9b;
            bVar5 = (*(byte *)(unaff_r7 + 5) & 1) == 0;
            uVar3 = 0x250d0896;
            goto LAB_0c70b6b4;
          }
          if (param_4 == param_1) {
            uVar2 = 0x5c364241;
            bVar5 = (*(byte *)(unaff_r7 + 4) & 1) == 0;
            uVar3 = 0xb2845f3;
            goto LAB_0c70b6b4;
          }
        }
        else {
          if (param_4 == param_2) {
            *unaff_r4 = 1;
LAB_0c70b758:
            uVar3 = 0x7c5e1706;
            goto LAB_0c70b642;
          }
          if (param_4 == 0xfea12df3) {
            return *(byte *)(unaff_r7 + 3) & 1;
          }
          if (param_4 == _FUN_0c70b794) {
LAB_0c70b6f2:
            uVar3 = 0xf7a984e6;
            goto LAB_0c70b642;
          }
        }
      }
      uVar2 = 0x4a8046f9;
      if (param_4 == 0x4a8046f9) {
        unaff_r4 = (byte *)((int)register0x00000054 + -8);
        unaff_r8 = (int *)((int)register0x00000054 + -0x10);
        iVar4 = unaff_r5;
        if (unaff_r5 != 0) {
          iVar4 = 1;
        }
        *(char *)(unaff_r7 + 5) = (char)iVar4;
        *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
        uVar3 = unaff_r9;
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
        goto LAB_0c70b642;
      }
      if (param_4 < 0x4a8046fa) {
        if (param_4 == 0x250d0896) {
          uVar1 = 0x2cd913c8;
LAB_0c70b71c:
          FUN_0c4227b0(uVar1);
          *unaff_r4 = 0;
          goto LAB_0c70b6f2;
        }
        if (0x250d0896 < param_4) {
          param_3 = 0x4744bf9b;
          goto FUN_0c70b678;
        }
        if (param_4 == 0xb2845f3) goto LAB_0c70b758;
        uVar3 = unaff_r6;
        if (param_4 == unaff_r11) goto LAB_0c70b642;
        goto LAB_0c70b652;
      }
      if (param_4 == in_r12) {
        *unaff_r4 = 1;
        uVar3 = _FUN_0c70b794;
        goto LAB_0c70b642;
      }
      if (param_4 <= in_r12) {
        if (param_4 == 0x5c364241) {
          uVar1 = 0x2cd913fc;
          goto LAB_0c70b71c;
        }
        if (param_4 == in_lr) {
          *(bool *)(unaff_r7 + 4) = *(int *)(*unaff_r8 + 0xb0) == 0;
          uVar3 = _FUN_0c70b768;
          goto LAB_0c70b642;
        }
        goto LAB_0c70b652;
      }
    } while (param_4 != unaff_r10);
    bVar5 = ((*(byte *)(unaff_r7 + 7) | *(byte *)(unaff_r7 + 6)) & 1) == 0;
    uVar3 = 0xd33a32eb;
LAB_0c70b6b4:
    if (!bVar5) {
      uVar3 = uVar2;
    }
  } while( true );
}


