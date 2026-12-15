// FUN_0c4efda8 @ 0xc4efda8  (thumb)

void FUN_0c4efda8(int param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0c4c0ef4(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  if ((int)uVar1 != 0) {
    return;
  }
  FUN_0c4c1044(param_2,(int)((ulonglong)uVar1 >> 0x20),*(undefined4 *)(param_1 + 8),
               *(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 3;
  return;
}


