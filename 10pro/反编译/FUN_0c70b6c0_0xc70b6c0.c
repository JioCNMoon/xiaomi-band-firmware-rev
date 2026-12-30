// FUN_0c70b6c0 @ 0xc70b6c0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_0c70b6c0(uint param_1,uint param_2,undefined4 param_3,uint param_4)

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
  undefined1 *puVar5;
  uint in_lr;
  undefined1 in_ZR;
  bool bVar6;
  undefined1 in_CY;
  
code_r0x0c70b6c0:
  puVar5 = (undefined1 *)register0x00000054;
  if ((bool)in_CY && !(bool)in_ZR) {
    if (param_4 == param_2) {
      *unaff_r4 = 1;
      goto LAB_0c70b758;
    }
    if (param_4 == 0xfea12df3) {
      return *(byte *)(unaff_r7 + 3) & 1;
    }
    if (param_4 != _FUN_0c70b794) goto LAB_0c70b652;
    goto LAB_0c70b6f2;
  }
  if (param_4 == 0xd33a32eb) {
    puVar5 = (undefined1 *)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -8) = unaff_r5;
    uVar3 = 0x4a8046f9;
    goto LAB_0c70b642;
  }
  if (0xd33a32eb < param_4) {
    uVar3 = 0xe7cab3ff;
    goto FUN_0c70b678;
  }
  if (param_4 == unaff_r9) {
    uVar2 = 0x4744bf9b;
    bVar6 = (*(byte *)(unaff_r7 + 5) & 1) == 0;
    uVar3 = 0x250d0896;
  }
  else {
    if (param_4 != param_1) goto LAB_0c70b652;
    uVar2 = 0x5c364241;
    bVar6 = (*(byte *)(unaff_r7 + 4) & 1) == 0;
    uVar3 = 0xb2845f3;
  }
LAB_0c70b6b4:
  if (!bVar6) {
    uVar3 = uVar2;
  }
LAB_0c70b642:
  do {
    param_2 = 0xfb2c984e;
    in_r12 = 0x7c5e1706;
    in_lr = 0x63516e53;
    unaff_r11 = 0x229e17c5;
    param_1 = _FUN_0c70b768;
    param_4 = uVar3;
LAB_0c70b652:
    if (param_4 == unaff_r6) {
      *(byte *)(unaff_r7 + 3) = *unaff_r4 & 1;
      uVar3 = 0xfea12df3;
      goto LAB_0c70b642;
    }
    uVar3 = unaff_r6;
    register0x00000054 = (BADSPACEBASE *)puVar5;
    if (unaff_r6 <= param_4 && param_4 != unaff_r6) {
      in_CY = 0xf7a984e5 < param_4;
      in_ZR = param_4 == 0xf7a984e6;
      if ((bool)in_ZR) goto LAB_0c70b642;
      goto code_r0x0c70b6c0;
    }
    uVar2 = 0x4a8046f9;
    if (param_4 == 0x4a8046f9) {
      unaff_r4 = puVar5 + -8;
      unaff_r8 = (int *)(puVar5 + -0x10);
      iVar4 = unaff_r5;
      if (unaff_r5 != 0) {
        iVar4 = 1;
      }
      *(char *)(unaff_r7 + 5) = (char)iVar4;
      *(int *)(puVar5 + -0x10) = unaff_r5;
      uVar3 = unaff_r9;
      puVar5 = puVar5 + -0x10;
      goto LAB_0c70b642;
    }
    if (0x4a8046f9 < param_4) {
      if (param_4 == in_r12) {
        *unaff_r4 = 1;
        uVar3 = _FUN_0c70b794;
        goto LAB_0c70b642;
      }
      if (in_r12 <= param_4 && param_4 != in_r12) {
        if (param_4 == unaff_r10) {
          bVar6 = ((*(byte *)(unaff_r7 + 7) | *(byte *)(unaff_r7 + 6)) & 1) == 0;
          uVar3 = 0xd33a32eb;
          goto LAB_0c70b6b4;
        }
        goto LAB_0c70b652;
      }
      if (param_4 == 0x5c364241) {
        uVar1 = 0x2cd913fc;
        goto LAB_0c70b71c;
      }
      if (param_4 == in_lr) break;
      goto LAB_0c70b652;
    }
    if (param_4 != 0x250d0896) {
      if (param_4 < 0x250d0897) {
        if (param_4 == 0xb2845f3) goto LAB_0c70b758;
        if (param_4 == unaff_r11) goto LAB_0c70b642;
      }
      else {
        uVar3 = 0x4744bf9b;
FUN_0c70b678:
        puVar5 = (undefined1 *)register0x00000054;
        if (param_4 == uVar3) {
          uVar3 = 0x63516e53;
          goto LAB_0c70b642;
        }
      }
      goto LAB_0c70b652;
    }
    uVar1 = 0x2cd913c8;
LAB_0c70b71c:
    FUN_0c4227b0(uVar1);
    *unaff_r4 = 0;
LAB_0c70b6f2:
    uVar3 = 0xf7a984e6;
    puVar5 = (undefined1 *)register0x00000054;
  } while( true );
  *(bool *)(unaff_r7 + 4) = *(int *)(*unaff_r8 + 0xb0) == 0;
  uVar3 = _FUN_0c70b768;
  goto LAB_0c70b642;
LAB_0c70b758:
  uVar3 = 0x7c5e1706;
  puVar5 = (undefined1 *)register0x00000054;
  goto LAB_0c70b642;
}


