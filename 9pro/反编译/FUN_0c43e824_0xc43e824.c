// FUN_0c43e824 @ 0xc43e824  (thumb)

void FUN_0c43e824(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 < 0x3c) {
    iVar3 = param_3 << 2;
    iVar2 = (0x78 - param_3) * 4 + 0x200d7058;
    iVar1 = (0x77 - param_3) * 4 + 0x200d7058;
  }
  else {
    iVar3 = 0xec;
    iVar2 = 0x200d714c;
    iVar1 = 0x200d7148;
  }
  func_0x0c434b28(iVar1,iVar2,iVar3);
  uRam200d7234 = param_1;
  return;
}


