//  @ 0xc28fd7c  (thumb)

void FUN_0c28fd7c(void)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  longlong lVar8;
  undefined4 uStack_2c;
  
  iVar4 = func_0x0c1c1260();
  if (iVar4 == 0) {
    return;
  }
  uVar7 = *(ushort *)(iVar4 + 0x18);
  if ((short)uVar7 < 0) {
    uVar7 = -uVar7;
  }
  if (9 < uVar7) {
    return;
  }
  uVar7 = *(ushort *)(iVar4 + 0x1a);
  if ((short)uVar7 < 0) {
    uVar7 = -uVar7;
  }
  if (9 < uVar7) {
    return;
  }
  if (((iRam200cea14 == 0) || (iVar4 = func_0x0c3bea48(), iVar4 == 0)) ||
     (*(int *)(iVar4 + 0x14) == 0)) {
LAB_0c28fde6:
    if (cRam200ce8dc != '\0') goto LAB_0c28febe;
    uVar3 = 0;
  }
  else {
    if (*(int *)(iRam200cacd0 + 0x44) == 0) {
      func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c6323,0x2c6c502a);
      goto LAB_0c28fde6;
    }
    iVar4 = *(int *)(iVar4 + 0x14) + 8;
    if ((cRam200ce8dc == '\0') &&
       (iVar5 = func_0x0c434c78(iVar4,*(int *)(iRam200cacd0 + 0x44) + 8), iVar5 == 0)) {
      func_0x0c06b0e8(6,0x2c6c4cc2,0x2c6c4ba2,0x2c6c6323);
    }
    else {
      func_0x0c3d3b90(iVar4);
      func_0x0c42d0b4(1);
      uStack_2c = 0;
      func_0x0c0674b4(iVar4,0x2c7af0ac,&uStack_2c);
      uVar2 = uRam200ce9fc;
      iVar5 = iRam200ce9f8;
      iRam200cea04 = iVar4;
      iVar6 = func_0x0c06b470(0);
      func_0x0c3e2870(3,4,iVar5,uVar2,iVar6 - iRam200ce9f8,0x200cea00,3);
      uVar1 = CONCAT44(uRam200ce9fc,iRam200ce9f8);
      lVar8 = func_0x0c06b470(0);
      func_0x0c06b0e8(6,0x2c6c531e,0x2c6c4c47,0x2c6c6323,uVar1,
                      lVar8 - CONCAT44(uRam200ce9fc,iRam200ce9f8),uRam200cea00,iRam200cea04,
                      uRam200cea08);
      func_0x0c3bedd4(iRam200cea14);
      if (cRam200ce8dc != '\0') {
        func_0x0c3c90b8();
        goto LAB_0c28febe;
      }
      func_0x0c068350(0x200ce9ac,0x40,0x2c64bb12,iVar4);
      FUN_0c28b8bc(0);
    }
    uVar3 = 1;
  }
  FUN_0c28d984(uVar3);
LAB_0c28febe:
  func_0x0c20ffb8();
  return;
}


