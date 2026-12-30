// FUN_0c7a06bc @ 0xc7a06bc  (thumb)

void FUN_0c7a06bc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  func_0x0c4c8c30();
  if (iRam20103174 == 0) {
    iVar1 = func_0x0c4c7a40(0x24);
    if (iVar1 != 0) {
      func_0x0c4c9520(iVar1,0,0x24);
      iRam20103174 = iVar1;
      FUN_0c7a0334();
      return;
    }
    uVar2 = 0x33;
    uVar3 = 0x2cc88184;
  }
  else {
    uVar2 = 0x2d;
    uVar3 = 0x2cc88168;
  }
  func_0x0c4c88b8(2,0x2cc88140,uVar2,0x2cda2bd0,uVar3);
  return;
}


