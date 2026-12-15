// FUN_0c22a8a6 @ 0xc22a8a6  (thumb)

undefined8 FUN_0c22a8a6(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  ushort *puVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  iVar1 = FUN_0ca9d8dc(param_1,param_2,*unaff_r7,unaff_r7[1]);
  if ((iVar1 != 0) &&
     ((int)(unaff_r8 << 0x10) >> 0x1f == unaff_r11 && (int)(short)unaff_r8 == unaff_r8)) {
    iVar1 = unaff_r7[3];
    if (iVar1 != unaff_r9) {
      if (unaff_r10 == 1) {
        puVar2 = (ushort *)(*(int *)(unaff_r5 + 0x24) + (iVar1 + 0x7fffffff) * 2);
        do {
          puVar2 = puVar2 + 1;
          if ((uint)*puVar2 == (unaff_r8 & 0xffff)) goto LAB_0c22a738;
          iVar1 = iVar1 + 1;
        } while (unaff_r9 != iVar1);
      }
      else {
        do {
          if ((uint)*(ushort *)(*(int *)(unaff_r5 + 0x24) + iVar1 * 2) == (unaff_r8 & 0xffff))
          goto LAB_0c22a738;
          iVar1 = iVar1 + -1;
        } while (unaff_r9 != iVar1);
      }
      if (unaff_r7[0x12] == -1) {
        return 0x100000000;
      }
      goto LAB_0c22a8fc;
    }
  }
  if (unaff_r7[0x12] == -1) {
    return 0x100000000;
  }
  unaff_r4 = -1;
  iVar1 = 0;
LAB_0c22a51e:
  return CONCAT44(iVar1,unaff_r4);
LAB_0c22a738:
  unaff_r4 = iVar1;
  if (unaff_r7[0x12] == -1) {
    if (iVar1 < 0) {
      return 0x100000000;
    }
    unaff_r4 = 1;
    iVar1 = unaff_r4;
    goto LAB_0c22a51e;
  }
LAB_0c22a8fc:
  iVar1 = 0;
  goto LAB_0c22a51e;
}


