// PcCmd @ 0xc403e60  (thumb)

int PcCmd(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)uRam2cd463f0;
  iVar1 = FUN_0c2297a0(uRam200cec74,param_1,uVar2,0x200cec74,param_4);
  iVar1 = uVar2 - iVar1;
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


