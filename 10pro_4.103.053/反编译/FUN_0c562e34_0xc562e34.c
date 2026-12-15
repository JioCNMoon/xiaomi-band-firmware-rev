// FUN_0c562e34 @ 0xc562e34  (thumb)

int FUN_0c562e34(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = param_4;
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0c561020();
    param_4 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0c561020(param_1);
    param_4 = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0c9c1eac(*(int *)(param_1 + 0xc),0x50,param_3,param_4,uVar1);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  if (-1 < *(int *)(param_1 + 0x18)) {
    FUN_0c2874e0();
  }
  if (-1 < *(int *)(param_1 + 0x14)) {
    FUN_0c2874e0();
  }
  return param_1;
}


