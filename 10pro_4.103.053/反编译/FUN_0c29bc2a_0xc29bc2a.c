// FUN_0c29bc2a @ 0xc29bc2a  (thumb)

void FUN_0c29bc2a(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = *(int *)(param_1 + 0x1c);
    (*pcRam200d3014)(param_1);
    param_1 = iVar1;
  } while (iVar1 != 0);
  return;
}


