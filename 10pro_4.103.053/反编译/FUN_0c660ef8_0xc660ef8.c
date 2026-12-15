// FUN_0c660ef8 @ 0xc660ef8  (thumb)

void FUN_0c660ef8(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*(int *)(param_1 + 0x68) + 0x1c))();
  cVar1 = *(char *)(param_2 + iVar2 + 4);
  if (*(char *)(iVar2 + 0xc) != cVar1) {
    *(char *)(iVar2 + 0xc) = cVar1;
                    /* WARNING: Could not recover jumptable at 0x0c660f1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x68) + 0x20))(*(int *)(param_1 + 0x68),iVar2);
    return;
  }
  return;
}


