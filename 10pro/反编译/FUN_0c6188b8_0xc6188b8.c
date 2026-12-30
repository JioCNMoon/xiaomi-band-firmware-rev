// FUN_0c6188b8 @ 0xc6188b8  (thumb)

void FUN_0c6188b8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0c611ff0(param_1,0x2cc050f8);
  *(int *)(&stack0xfffffff8 + param_4) = iVar1;
  puVar2 = *(undefined4 **)(iVar1 + 0x10);
  (*(code *)*puVar2)(puVar2[1]);
  puVar2[3] = puVar2[3] - param_3;
  return;
}


