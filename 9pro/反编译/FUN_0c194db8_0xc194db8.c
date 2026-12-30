// FUN_0c194db8 @ 0xc194db8  (thumb)

void FUN_0c194db8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_1;
  if (0xe < *(ushort *)(param_1 + 0x90)) {
    iVar1 = FUN_0c064b8a(0x2c673771,0xbe,0,param_4,param_4);
  }
  uVar2 = FUN_0c1895bc(iVar1 + 0x2c,iVar1 + 0x92);
  if (*(ushort *)(param_1 + 0x90) != uVar2) {
    FUN_0c06b0e8(3,0x2c67384f,0x2c670e35,0x2c674d59);
  }
  return;
}


