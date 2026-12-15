// FUN_0c46f540 @ 0xc46f540  (thumb)

void FUN_0c46f540(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc0);
  if (iVar1 == 0) {
    return;
  }
  if (*(byte *)(param_1 + 0xb5) - 2 < 2) {
    if (param_2 != 2) {
      param_2 = 0;
    }
    (*(code *)0x1c06acf5)(iVar1,param_2);
    return;
  }
  (*(code *)0x2c5d15)(iVar1,param_2 == 2);
  return;
}


