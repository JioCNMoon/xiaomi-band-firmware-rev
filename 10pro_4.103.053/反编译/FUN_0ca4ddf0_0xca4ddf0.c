// FUN_0ca4ddf0 @ 0xca4ddf0  (thumb)

void FUN_0ca4ddf0(undefined8 *param_1,int param_2)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 1) = 0xca4ddad;
  *(undefined4 *)((int)param_1 + 0xc) = 0xca4dd5d;
  if (*(int *)(param_2 + 0x2c) == 0) {
    uVar1 = 0xca4a345;
  }
  else {
    uVar1 = 0xca4dd41;
    if ((*(ushort *)(param_2 + 0x7c) & 0x100) == 0) {
      uVar1 = 0xca4a345;
    }
  }
  *(undefined4 *)((int)param_1 + 0x14) = uVar1;
  *(int *)(param_1 + 3) = param_2;
  *param_1 = 0;
  return;
}


