// init_ctrl_center_is_limit @ 0xc10a864  (thumb)

void init_ctrl_center_is_limit(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = (param_3 + 1) * 0x10;
  iVar1 = func_0x0c0f9de2(param_1,0x26,iVar4,param_4,param_4);
  *(char *)(iVar1 + 6) = (char)param_3;
  *(undefined4 *)(iVar1 + 0xc) = param_2;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (param_3 + 1) * -0x10 + 0x10;
  piVar3 = (int *)(iVar4 + -0x10 + iVar1);
  while( true ) {
    piVar2 = *(int **)(param_1 + 0xc);
    if (param_3 == 0) break;
    piVar2 = piVar2 + (param_3 + -1) * 4;
    iVar4 = piVar2[1];
    *piVar3 = *piVar2;
    piVar3[1] = iVar4;
    *(char *)(piVar3 + 2) = (char)piVar2[2];
    piVar3 = piVar3 + -4;
    param_3 = param_3 + -1;
  }
  *piVar2 = iVar1;
  *(undefined1 *)(piVar2 + 2) = 0x66;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
    func_0x0c0f9e4e(param_1);
  }
  return;
}


