// data_manager_register_src @ 0xc427138  (thumb)

undefined1 *
data_manager_register_src(undefined1 *param_1,undefined1 *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  puVar4 = param_2;
  if ((param_1 != param_2) &&
     (iVar1 = func_0x0c37d932(*param_1,10,param_3,param_4,param_4), puVar4 = param_1, iVar1 != -1))
  {
    puVar3 = param_1 + 1;
    while (*param_3 = iVar1, puVar4 = param_2, puVar3 != param_2) {
      iVar2 = func_0x0c37d932(*puVar3,10);
      if (iVar2 == -1) {
        return puVar3;
      }
      if (0xccccccb < iVar1) {
        iVar2 = func_0x0c064b80();
      }
      iVar1 = iVar1 * 10 + iVar2;
      puVar3 = puVar3 + 1;
    }
  }
  return puVar4;
}


