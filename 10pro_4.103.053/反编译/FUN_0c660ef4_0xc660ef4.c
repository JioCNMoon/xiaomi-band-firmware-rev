// FUN_0c660ef4 @ 0xc660ef4  (thumb)

void FUN_0c660ef4(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  
  if (3 < param_2) {
    return;
  }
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


