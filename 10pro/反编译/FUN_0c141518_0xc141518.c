// FUN_0c141518 @ 0xc141518  (thumb)

void FUN_0c141518(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x2c);
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    pG8y();
    return;
  }
  FUN_0c13c720(*(int *)(param_1 + 0x28),uVar1);
  return;
}


