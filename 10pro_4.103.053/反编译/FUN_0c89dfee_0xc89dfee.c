// FUN_0c89dfee @ 0xc89dfee  (thumb)

void FUN_0c89dfee(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r7;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 != 0) {
    iVar1 = func_0x0c596100(param_1,0,0x10);
    *(int *)(unaff_r7 + 0x18) = iVar1;
    (*(code *)0x1c02acdd)(iVar2,-iVar1);
    return;
  }
  return;
}


