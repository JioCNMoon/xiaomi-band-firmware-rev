// FUN_0c75b9f8 @ 0xc75b9f8  (thumb)

int FUN_0c75b9f8(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 1;
  }
  if (param_2 == 0) {
    return 1;
  }
  piVar1 = (int *)ctrl_data_init(0xc);
  iVar3 = param_2 * 4;
  iVar2 = ctrl_data_init(iVar3);
  *piVar1 = iVar2;
  piVar1[1] = iVar2 + iVar3;
  *(short *)(piVar1 + 2) = (short)param_2;
  func_0x0c4c8db0(iVar2,param_1,iVar3);
  iVar2 = FUN_0c752288(1,&UNK_0c81949d,piVar1);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  return iVar2;
}


