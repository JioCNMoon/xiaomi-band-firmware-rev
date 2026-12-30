// FUN_0c523534 @ 0xc523534  (thumb)

void FUN_0c523534(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c472c90();
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cbc7920,0x2cbc7808,0x2cd2dd84,param_4);
    if (param_1 != (undefined4 *)0x0) {
      uRam20118d3c = *param_1;
      uRam20118d40 = *(undefined2 *)(param_1 + 1);
      uRam20118d42 = *(undefined1 *)((int)param_1 + 6);
      FUN_0c522da4(1);
    }
    return;
  }
  FUN_0c130d20(6,0x2cbc793c,0x2cbc7808,0x2cd2dd84,param_4);
  return;
}


