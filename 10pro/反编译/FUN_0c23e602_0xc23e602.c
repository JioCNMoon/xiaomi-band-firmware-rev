// FUN_0c23e602 @ 0xc23e602  (thumb)

void FUN_0c23e602(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = *(int *)(param_1 + 0x1c);
    (*pcRam200c9aec)(param_1);
    param_1 = iVar1;
  } while (iVar1 != 0);
  return;
}


