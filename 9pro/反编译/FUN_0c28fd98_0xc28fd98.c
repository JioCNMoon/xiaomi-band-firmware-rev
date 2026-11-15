//  @ 0xc28fd98  (thumb)

void FUN_0c28fd98(int param_1,undefined4 param_2,undefined4 param_3,ushort param_4)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  undefined4 *unaff_r7;
  char in_NG;
  char in_OV;
  
  if (in_NG != in_OV) {
    param_4 = -param_4;
  }
  if (9 < param_4) {
    return;
  }
  uVar5 = *(ushort *)(param_1 + 0x1a);
  if ((short)uVar5 < 0) {
    uVar5 = -uVar5;
  }
  if (9 < uVar5) {
    return;
  }
  if (((iRam200cea14 == 0) || (iVar3 = func_0x0c3bea48(), iVar3 == 0)) ||
     (*(int *)(iVar3 + 0x14) == 0)) {
LAB_0c28fde6:
    if (cRam200ce8dc != '\0') goto LAB_0c28febe;
    uVar2 = 0;
  }
  else {
    if (*(int *)(iRam200cacd0 + 0x44) == 0) {
      func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c6323);
      goto LAB_0c28fde6;
    }
    iVar3 = *(int *)(iVar3 + 0x14) + 8;
    if ((cRam200ce8dc == '\0') &&
       (iVar4 = func_0x0c434c78(iVar3,*(int *)(iRam200cacd0 + 0x44) + 8), iVar4 == 0)) {
      func_0x0c06b0e8(6,0x2c6c4cc2,0x2c6c4ba2,0x2c6c6323);
    }
    else {
      func_0x0c3d3b90(iVar3);
      func_0x0c42d0b4(1);
      unaff_r7[3] = 0;
      func_0x0c0674b4(iVar3,0x2c7af0ac,unaff_r7 + 3);
      uVar1 = uRam200ce9fc;
      *unaff_r7 = uRam200ce9f8;
      unaff_r7[1] = uVar1;
      iRam200cea04 = iVar3;
      func_0x0c06b470(0);
      func_0x0c3e2870(3,4,*unaff_r7,unaff_r7[1]);
      func_0x0c06b470(0);
      func_0x0c06b0e8(6,0x2c6c531e,0x2c6c4c47,0x2c6c6323);
      func_0x0c3bedd4(iRam200cea14);
      if (cRam200ce8dc != '\0') {
        func_0x0c3c90b8();
        goto LAB_0c28febe;
      }
      func_0x0c068350(0x200ce9ac,0x40,0x2c64bb12,iVar3);
      FUN_0c28b8bc(0);
    }
    uVar2 = 1;
  }
  FUN_0c28d984(uVar2);
LAB_0c28febe:
  func_0x0c20ffb8();
  return;
}


