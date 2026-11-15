// renderer_hide_slot @ 0xc38ef80  (thumb)

int * renderer_hide_slot(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar4 = param_2[1] - *param_2;
  if (iVar4 != 0) {
    if (iVar4 < 0) {
      func_0x0c064b80();
    }
    iVar1 = func_0x0c4916d8(iVar4);
    iVar2 = *param_2;
    iVar3 = param_2[1];
    *param_1 = iVar1;
    param_1[1] = iVar1;
    param_1[2] = iVar1 + iVar4;
    func_0x0c425d92(param_1,iVar2,iVar3);
  }
  return param_1;
}


