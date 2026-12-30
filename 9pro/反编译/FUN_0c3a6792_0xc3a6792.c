// FUN_0c3a6792 @ 0xc3a6792  (thumb)

int * FUN_0c3a6792(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  short sStack_28;
  short sStack_26;
  
  if (*(int *)(param_2 + 0x240) == 0) {
    iVar2 = 0;
    iVar1 = 0;
  }
  else {
    iVar2 = *(int *)(*(int *)(param_2 + 0x240) + 0x14);
    FUN_0c1ba580(&sStack_28,iVar2 + 0x14);
    iVar1 = FUN_0c1bbcc8(iVar2);
    iVar1 = iVar1 + (param_3 - sStack_28);
    iVar2 = FUN_0c1bbd02(iVar2);
    iVar2 = iVar2 + (param_4 - sStack_26);
  }
  *param_1 = iVar1;
  param_1[1] = iVar2;
  return param_1;
}


