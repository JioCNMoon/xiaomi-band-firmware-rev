// FUN_0c33b2b0 @ 0xc33b2b0  (thumb)

undefined4 FUN_0c33b2b0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 auStack_12 [3];
  
  iVar1 = FUN_0c338dc8();
  if (iVar1 != 0) {
    func_0x0c4349c0(0x200d5508,0,0x3f);
    auStack_12[0] = 0x3f;
    if (iRam200d4eac == 0) {
      uVar2 = 0x100;
    }
    else {
      uVar2 = FUN_0c323c8c(0x200d5508,auStack_12);
    }
    iVar1 = FUN_0c323d18(uVar2);
    if (iVar1 == 0) {
      return 0x200d5508;
    }
    iVar3 = FUN_0c3413d0(3);
    if (iVar3 != 0) {
      FUN_0c06b0e8(3,0x2c6f91b5,0x2c6fcf22,iVar1);
    }
  }
  return 0;
}


