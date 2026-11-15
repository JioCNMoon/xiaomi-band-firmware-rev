//  @ 0xc1f9c2c  (thumb)

void FUN_0c1f9c2c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  func_0x0c06b0e8(6,0x2c68e85c,0x2c685930,0x2c690e2d);
  iVar4 = iRam200a03bc;
  iVar3 = iRam200a0350;
  iVar2 = iRam200a02e4;
  iVar1 = iRam200a0278;
  iVar6 = iRam200a0278;
  iVar7 = iRam200a02e4;
  iVar8 = iRam200a0350;
  iVar9 = iRam200a03bc;
  func_0x0c06b0e8(6,0x2c68e868,0x2c685930,0x2c690e2d,iRam200a0278,iRam200a02e4,iRam200a0350,
                  iRam200a03bc);
  FUN_0c1f99b4();
  if ((((iVar1 == iRam200a0278) && (iVar2 == iRam200a02e4)) && (iVar3 == iRam200a0350)) &&
     (iVar4 == iRam200a03bc)) {
    uVar5 = 0x2c68e897;
  }
  else {
    iVar6 = iVar1;
    iVar7 = iVar2;
    iVar8 = iVar3;
    iVar9 = iVar4;
    func_0x0c06b0e8(6,0x2c68e8ac,0x2c685930,0x2c690e2d,iVar1,iVar2,iVar3,iVar4);
    if (iVar1 != iRam200a0278) {
      func_0x0c3dceac(0x2c691670);
    }
    if (iVar2 != iRam200a02e4) {
      func_0x0c3dceac(0x2c691898);
    }
    if ((iVar3 != iRam200a0350) && (cRam200a03b4 != '\0')) {
      func_0x0c3dceac(0x2c691828);
    }
    if ((iVar4 != iRam200a03bc) && (cRam200a0420 != '\0')) {
      func_0x0c3dceac(0x2c691718);
    }
    if ((((cRam200a03b4 == '\x01') || (iVar1 != iRam200a0278)) || (iVar2 != iRam200a02e4)) ||
       ((iVar3 == iRam200a0350 || (iVar4 != iRam200a03bc)))) {
      if (((cRam200a0420 == '\x01') || ((iVar1 != iRam200a0278 || (iVar2 != iRam200a02e4)))) ||
         ((iVar3 != iRam200a0350 || (iVar4 == iRam200a03bc)))) {
        func_0x0c3dceac(0x2c691550);
        func_0x0c3dceac(0x2c691588);
        return;
      }
      uVar5 = 0x2c68e90a;
    }
    else {
      uVar5 = 0x2c68e8db;
    }
  }
  func_0x0c06b0e8(6,uVar5,0x2c685930,0x2c690e2d,iVar6,iVar7,iVar8,iVar9);
  return;
}


