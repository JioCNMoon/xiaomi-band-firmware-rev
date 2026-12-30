// FUN_0c355148 @ 0xc355148  (thumb)

int FUN_0c355148(int param_1,uint param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_2,param_1);
  iVar1 = *(int *)(param_1 + 0xc);
  if ((uint)(iVar1 - *(int *)(param_1 + 8)) < param_2) {
    uVar2 = FUN_0c355134();
  }
  iVar1 = iVar1 - (int)((ulonglong)uVar2 >> 0x20);
  *(int *)((int)uVar2 + 0xc) = iVar1;
  return iVar1;
}


