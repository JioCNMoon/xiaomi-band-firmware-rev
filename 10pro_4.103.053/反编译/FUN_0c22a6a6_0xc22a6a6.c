// FUN_0c22a6a6 @ 0xc22a6a6  (thumb)

undefined8 FUN_0c22a6a6(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  byte *pbVar3;
  int unaff_r6;
  undefined4 *unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  
  iVar1 = FUN_0ca9d8dc(param_1,param_2,*unaff_r7,unaff_r7[1]);
  if ((iVar1 == 0) || (unaff_r11 != 0 || unaff_r11 < (0xff < unaff_r8))) {
LAB_0c22a512:
    if (unaff_r7[0x12] == -1) {
      return 0x100000000;
    }
    unaff_r4 = -1;
    iVar1 = 0;
  }
  else {
    iVar2 = *(int *)(unaff_r5 + 0x24);
    iVar1 = unaff_r7[3];
    if (unaff_r10 == 1) {
      iVar1 = func_0x0c596668(iVar1 + iVar2,unaff_r8 & 0xffff,unaff_r6 - iVar1,
                              unaff_r11 - (0xff >= unaff_r8));
      if (iVar1 == 0) goto LAB_0c22a512;
      iVar1 = iVar1 - iVar2;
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
    }
    else {
      if (unaff_r9 == iVar1) goto LAB_0c22a512;
      pbVar3 = (byte *)(iVar2 + iVar1 + 1);
      do {
        pbVar3 = pbVar3 + -1;
        if ((uint)*pbVar3 == (unaff_r8 & 0xffff)) goto LAB_0c22a738;
        iVar1 = iVar1 + -1;
      } while (iVar1 != unaff_r9);
      if (unaff_r7[0x12] == -1) {
        return 0x100000000;
      }
    }
    iVar1 = 0;
  }
LAB_0c22a51e:
  return CONCAT44(iVar1,unaff_r4);
}


