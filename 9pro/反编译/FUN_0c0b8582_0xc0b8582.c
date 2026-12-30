// FUN_0c0b8582 @ 0xc0b8582  (thumb)

void FUN_0c0b8582(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    for (iVar1 = *param_1; (iVar1 != 0 && (*(int *)(iVar1 + 8) != param_2));
        iVar1 = *(int *)(iVar1 + 4)) {
    }
  }
  return;
}


