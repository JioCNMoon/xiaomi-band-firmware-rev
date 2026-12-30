// getScrollRect @ 0xc328800  (thumb)

void getScrollRect(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    func_0x0c30e936(param_3);
    func_0x0c070790(param_3);
  }
  else {
    for (iVar2 = *param_3; iVar2 != 0; iVar2 = *(int *)(iVar2 + -8)) {
      iVar1 = FUN_0c3247e4(iVar2 + 0x46);
      if (iVar1 != 0) {
        *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 1;
        if (*(char *)(iVar2 + 9) < '\0') {
          func_0x0c46a450(iVar1 + 0x20,iVar2);
        }
      }
    }
    func_0x0c316b88(uRam200d4e84,&UNK_0c396005,&UNK_0c396005,param_3,1);
  }
  return;
}


