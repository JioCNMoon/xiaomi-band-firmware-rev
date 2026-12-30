// FUN_0c70b634 @ 0xc70b634  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_0c70b634(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *unaff_r4;
  int unaff_r7;
  int *unaff_r8;
  undefined1 *puVar5;
  bool bVar6;
  
  *(undefined1 *)(unaff_r7 + 6) = param_4;
  puVar5 = (undefined1 *)register0x00000054;
  uVar3 = 0x7fd09d6b;
LAB_0c70b652:
  do {
    while (uVar3 == 0x9d968a8a) {
      *(byte *)(unaff_r7 + 3) = *unaff_r4 & 1;
      uVar3 = 0xfea12df3;
    }
    if (uVar3 < 0x9d968a8b) {
      uVar2 = 0x4a8046f9;
      if (uVar3 != 0x4a8046f9) {
        if (uVar3 < 0x4a8046fa) {
          if (uVar3 != 0x250d0896) {
            if (uVar3 < 0x250d0897) {
              if (uVar3 == 0xb2845f3) goto LAB_0c70b758;
              if (uVar3 == 0x229e17c5) goto LAB_0c70b672;
            }
            else {
              uVar2 = 0x4744bf9b;
FUN_0c70b678:
              if (uVar3 == uVar2) {
                uVar3 = 0x63516e53;
              }
            }
            goto LAB_0c70b652;
          }
          uVar1 = 0x2cd913c8;
        }
        else {
          if (uVar3 == 0x7c5e1706) {
            *unaff_r4 = 1;
            uVar3 = _FUN_0c70b794;
            goto LAB_0c70b652;
          }
          if (0x7c5e1706 < uVar3) {
            if (uVar3 == 0x7fd09d6b) {
              bVar6 = ((*(byte *)(unaff_r7 + 7) | *(byte *)(unaff_r7 + 6)) & 1) == 0;
              uVar3 = 0xd33a32eb;
              goto LAB_0c70b6b4;
            }
            goto LAB_0c70b652;
          }
          if (uVar3 != 0x5c364241) {
            if (uVar3 == 0x63516e53) {
              *(bool *)(unaff_r7 + 4) = *(int *)(*unaff_r8 + 0xb0) == 0;
              uVar3 = _FUN_0c70b768;
            }
            goto LAB_0c70b652;
          }
          uVar1 = 0x2cd913fc;
        }
        FUN_0c4227b0(uVar1);
        *unaff_r4 = 0;
        goto LAB_0c70b6f2;
      }
      unaff_r4 = puVar5 + -8;
      unaff_r8 = (int *)(puVar5 + -0x10);
      iVar4 = param_1;
      if (param_1 != 0) {
        iVar4 = 1;
      }
      *(char *)(unaff_r7 + 5) = (char)iVar4;
      *(int *)(puVar5 + -0x10) = param_1;
      puVar5 = puVar5 + -0x10;
      uVar3 = 0x9f462f91;
      goto LAB_0c70b652;
    }
    if (uVar3 == 0xf7a984e6) {
LAB_0c70b672:
      uVar3 = 0x9d968a8a;
      goto LAB_0c70b652;
    }
    if (0xf7a984e6 < uVar3) {
      if (uVar3 != 0xfb2c984e) break;
      *unaff_r4 = 1;
LAB_0c70b758:
      uVar3 = 0x7c5e1706;
      goto LAB_0c70b652;
    }
    if (uVar3 != 0xd33a32eb) {
      if (0xd33a32eb < uVar3) {
        uVar2 = 0xe7cab3ff;
        goto FUN_0c70b678;
      }
      if (uVar3 == 0x9f462f91) {
        uVar2 = 0x4744bf9b;
        bVar6 = (*(byte *)(unaff_r7 + 5) & 1) == 0;
        uVar3 = 0x250d0896;
      }
      else {
        if (uVar3 != _FUN_0c70b768) goto LAB_0c70b652;
        uVar2 = 0x5c364241;
        bVar6 = (*(byte *)(unaff_r7 + 4) & 1) == 0;
        uVar3 = 0xb2845f3;
      }
LAB_0c70b6b4:
      if (!bVar6) {
        uVar3 = uVar2;
      }
      goto LAB_0c70b652;
    }
    *(int *)(puVar5 + -8) = param_1;
    puVar5 = puVar5 + -8;
    uVar3 = 0x4a8046f9;
  } while( true );
  if (uVar3 == 0xfea12df3) {
    return *(byte *)(unaff_r7 + 3) & 1;
  }
  if (uVar3 == _FUN_0c70b794) {
LAB_0c70b6f2:
    uVar3 = 0xf7a984e6;
  }
  goto LAB_0c70b652;
}


