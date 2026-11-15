//  @ 0xc2ea118  (thumb)

bool FUN_0c2ea118(uint param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  iVar2 = (**(code **)(iRam200a1de8 + 4))(param_1 & 0xffff);
  if (iVar2 == 0) {
    uVar3 = 3;
    uVar4 = 0x2c6ea3fa;
    uVar5 = param_1;
  }
  else {
    uVar5 = *(uint *)(iVar2 + 8);
    if (uVar5 == 0) {
      func_0x0c06b0e8(3,0x2c6ea418,0x2c6e92a0,0x2c6ebeff,param_1);
      return false;
    }
    iVar2 = func_0x0c434c78(0x200d13b8,uVar5);
    if (iVar2 != 0) {
      func_0x0c06b0e8(6,0x2c6ea45e,0x2c6e92a0,0x2c6ebeff,param_1,uVar5);
      cVar1 = func_0x0c434888(uVar5);
      iVar2 = func_0x0c417d3a(0x2c6ea476,uVar5);
      func_0x0c0675c0(0x200d13b8,uVar5,cVar1 + '\x01');
      return iVar2 == 0;
    }
    uVar3 = 6;
    uVar4 = 0x2c6ea43f;
  }
  func_0x0c06b0e8(uVar3,uVar4,0x2c6e92a0,0x2c6ebeff,uVar5);
  return false;
}


