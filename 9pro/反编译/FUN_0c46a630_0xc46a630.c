// FUN_0c46a630 @ 0xc46a630  (thumb)

void FUN_0c46a630(int param_1,undefined4 param_2,int param_3,undefined4 param_4,byte param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_1 + (uint)param_5 * 4;
  if ((*(int *)(iVar3 + 8) == 0) || (param_3 == 1)) {
    piVar1 = (int *)FUN_0c071170(8);
    *piVar1 = param_1;
    *(byte *)(piVar1 + 1) = param_5;
    uVar2 = FUN_0c46a600(*(undefined4 *)(iVar3 + 8),uRam200d4e84,param_2,param_4,&UNK_0c3949d5,
                         piVar1,1);
    *(undefined4 *)(iVar3 + 8) = uVar2;
  }
  return;
}


