// FUN_0c33fb2c @ 0xc33fb2c  (thumb)

void FUN_0c33fb2c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x204) == 0) {
    iVar1 = *(int *)(param_1 + 8);
  }
  else {
    FUN_0c3478e4(param_1,5,0,0x2cbd9670,0x2cbf9774);
    FUN_0c33bd04(0x2cbf9774);
    iVar1 = *(int *)(param_1 + 8);
  }
  if (iVar1 != 0) {
    FUN_0c3478e4(param_1,5,0,0x2cbd9670,0x2cbf97ac);
    FUN_0c33bd04(0x2cbf97ac);
  }
  FUN_0c33cf58(param_1,param_2,param_3);
  *(int *)(param_2 + 0x204) = param_1;
  do {
    while( true ) {
      if ((*(byte *)(param_1 + 4) & 4) != 0) {
        return;
      }
      *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 4;
      if (*(code **)(param_1 + 0x14) != (code *)0x0) break;
      *(undefined4 *)(param_1 + 0x134) = 0x7fc00000;
      param_1 = *(int *)(param_1 + 0x204);
      if (param_1 == 0) {
        return;
      }
    }
    (**(code **)(param_1 + 0x14))(param_1);
    *(undefined4 *)(param_1 + 0x134) = 0x7fc00000;
    param_1 = *(int *)(param_1 + 0x204);
  } while (param_1 != 0);
  return;
}


