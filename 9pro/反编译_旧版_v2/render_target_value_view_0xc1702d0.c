// render_target_value_view @ 0xc1702d0  (thumb)

void render_target_value_view(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*param_2 == '[') {
    iVar1 = func_0x0c434888(param_2 + 1);
    iVar3 = 199;
    iVar4 = *(int *)(*(int *)(param_1 + 0x18) + 0x38);
    do {
      iVar2 = *(int *)(iVar4 + iVar3 * 4);
      if ((iVar1 - 1U == (*(uint *)(iVar2 + 4) & 0x7fffffff)) &&
         (iVar2 = func_0x0c06674e(iVar2 + 0x10,param_2 + 1,iVar1 - 1U), iVar2 == 0)) {
        FUN_0c14ae6c(param_1,iVar3);
        return;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0xd4);
    func_0x0c064b80();
  }
  FUN_0c14ea5a();
  return;
}


