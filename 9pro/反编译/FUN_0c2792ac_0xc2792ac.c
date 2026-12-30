// FUN_0c2792ac @ 0xc2792ac  (thumb)

void FUN_0c2792ac(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  FUN_0c070790(*(undefined4 *)(iVar1 + 0x4c));
  *(undefined4 *)(iVar1 + 0x4c) = 0;
  if (*(int *)(iVar1 + 0x50) != 0) {
    FUN_0c070790();
    *(undefined4 *)(iVar1 + 0x50) = 0;
  }
  return;
}


