// FUN_0c5944c0 @ 0xc5944c0  (thumb)

undefined4 FUN_0c5944c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  if (*(char *)(param_1 + 0x44) != '\0') {
    uStack_2c = 0xc594365;
    uStack_24 = 0;
    iStack_28 = param_1;
    FUN_0c560f54(param_1,0x2cd80e48,&uStack_2c,0,0,5);
    uStack_2c = 0xc594379;
    *(undefined4 *)(param_1 + 0xc0) = param_2;
    *(undefined4 *)(param_1 + 0xc4) = param_3;
    iStack_28 = param_1;
    uVar1 = FUN_0c560fb0(param_1);
    *(undefined4 *)(param_1 + 0xd4) = uVar1;
    *(undefined1 *)(param_1 + 0xd) = 1;
    FUN_0c923c20(param_1 + 4,1);
    return 0;
  }
  *(undefined1 *)(param_1 + 0xd) = 0;
  FUN_0c923c20(param_1 + 4);
  return 1;
}


