// FUN_0c735800 @ 0xc735800  (thumb)

void FUN_0c735800(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined1 param_5,
                 byte param_6)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_1 + (uint)param_6 * 4;
  if ((*(int *)(iVar3 + 8) != 0) && (param_4 != 1)) {
    return;
  }
  piVar1 = (int *)ctrl_data_init(8);
  *piVar1 = param_1;
  *(byte *)(piVar1 + 1) = param_6;
  uVar2 = FUN_0c72b410(*(undefined4 *)(iVar3 + 8),uRam2013bdb4,param_3,param_5,&UNK_0c7f5725,piVar1,
                       param_2,1);
  *(undefined4 *)(iVar3 + 8) = uVar2;
  return;
}


