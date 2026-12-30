// FUN_0c16b01c @ 0xc16b01c  (thumb)

void FUN_0c16b01c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = func_0x0c4c79d8();
  bVar1 = bRam200fe3bc;
  iVar3 = 0x200fe3bc;
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  bRam200fe3bc = bRam200fe3bc | (byte)param_1;
  if (bVar1 != 0) {
    if (bRam200fe3bd == uVar2) {
      return;
    }
    func_0x0c4c83c0(0x14,0x2ccce5e8,0x2ccda281,uVar2,param_1,bVar1,param_3);
    iVar3 = 0x2ccce61e;
    FUN_0c124180(0x2ccda273,0x194);
  }
  *(char *)(iVar3 + 1) = (char)uVar2;
  func_0x0c4c83c0(0x41,0x2ccd294c,0x2ccda281);
  r8K8I(bVar1);
  return;
}


