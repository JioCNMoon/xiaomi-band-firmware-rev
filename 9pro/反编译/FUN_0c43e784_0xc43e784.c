// FUN_0c43e784 @ 0xc43e784  (thumb)

void FUN_0c43e784(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 < 0x3c) {
    iVar3 = param_3 << 2;
    iVar2 = (0x3c - param_3) * 4 + 0x200d7058;
    iVar1 = (0x3b - param_3) * 4 + 0x200d7058;
  }
  else {
    iVar3 = 0xec;
    iVar1 = 0x200d7058;
    iVar2 = 0x200d705c;
  }
  func_0x0c434b28(iVar1,iVar2,iVar3,param_4,param_4);
  uRam200d7144 = param_2;
  return;
}


