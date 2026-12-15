// FUN_0ca3ae50 @ 0xca3ae50  (thumb)

void FUN_0ca3ae50(int param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0ca2cfec();
  *(undefined8 *)(param_1 + 0x60) = uVar1;
  if (param_2 != 0) {
    *(undefined8 *)(param_1 + 0x58) = uVar1;
  }
  if (param_3 != 0) {
    *(undefined8 *)(param_1 + 0x68) = uVar1;
  }
  return;
}


