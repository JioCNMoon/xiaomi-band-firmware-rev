// FUN_0c4f2640 @ 0xc4f2640  (thumb)

void FUN_0c4f2640(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 0xc) = param_2;
  uVar1 = FUN_0c4c1a20(param_2);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  if ((int)((ulonglong)uVar1 >> 0x20) == -1) {
    *(undefined4 *)((int)uVar1 + 0x20) = param_5;
  }
  return;
}


