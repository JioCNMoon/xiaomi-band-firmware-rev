// FUN_0c685cdc @ 0xc685cdc  (thumb)

void FUN_0c685cdc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    if (param_2 != 0) {
      iVar2 = param_3 + 0x168;
      func_0x0c596958(iVar2,param_2,8);
      iVar1 = 0xb4;
      goto SUB_0c596140;
    }
  }
  else if ((param_1 == 1) && (param_2 != 0)) {
    iVar2 = param_3 + 0x154;
    func_0x0c596958(iVar2,param_2,0x14);
    iVar1 = 0x94;
SUB_0c596140:
    (*(code *)0x1c0658c5)(param_3 + iVar1,iVar2);
    return;
  }
  return;
}


