// FUN_0c71de18 @ 0xc71de18  (thumb)

void FUN_0c71de18(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  if (*(int *)(param_1 + 0x34) != 0) {
    return;
  }
  uVar1 = FUN_0c8f7330(0x74,0xc71dd7d,0,param_1,param_4);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  return;
}


