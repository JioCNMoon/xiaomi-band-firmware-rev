// FUN_0c6a4ce8 @ 0xc6a4ce8  (thumb)

int FUN_0c6a4ce8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  FUN_0c8a991c(0x140000);
  uVar2 = uRam20108bcc;
  uVar1 = uRam20108bc8;
  FUN_0ca4ef40(6,0,0x2ccc3030,0x2ccc2e70,0x2cdfb114);
  iVar3 = FUN_0c8a2104(uVar1,uVar2);
  if (iVar3 != 0) {
    func_0x0c596e18(auStack_40,0,0x28);
    uStack_38 = uVar1;
    uStack_34 = uVar2;
    auStack_40[0] = 3;
    FUN_0c8f7474(0x22,auStack_40,1);
  }
  return iVar3;
}


