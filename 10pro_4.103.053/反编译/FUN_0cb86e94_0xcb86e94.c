// FUN_0cb86e94 @ 0xcb86e94  (thumb)

undefined4 FUN_0cb86e94(int param_1)

{
  int iVar1;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined4 uStack_22;
  undefined4 uStack_1e;
  undefined4 uStack_1a;
  undefined4 uStack_16;
  undefined1 uStack_12;
  undefined1 uStack_11;
  
  FUN_0cb5f1e4(0x2cd73400,*(undefined1 *)(param_1 + 0xb),*(undefined1 *)(param_1 + 10),
               *(undefined1 *)(param_1 + 9),*(undefined1 *)(param_1 + 8),
               *(undefined1 *)(param_1 + 7),*(undefined1 *)(param_1 + 6));
  iVar1 = FUN_0cb5fd54(0x2014f7bc,0,6,param_1 + 6);
  uStack_24 = *(undefined2 *)(param_1 + 10);
  uStack_28 = *(undefined4 *)(param_1 + 6);
  if ((iVar1 == 0) || (-1 < *(int *)(iVar1 + 0x108) << 0x1f)) {
    FUN_0cb5f1e4(0x2cd73444,*(undefined1 *)(param_1 + 0xb),*(undefined1 *)(param_1 + 10),
                 *(undefined1 *)(param_1 + 9),*(undefined1 *)(param_1 + 8),
                 *(undefined1 *)(param_1 + 7),*(undefined1 *)(param_1 + 6));
    uStack_11 = 0;
    uStack_22 = 0;
    uStack_1e = 0;
    uStack_1a = 0;
    uStack_16 = 0;
  }
  else {
    uStack_22 = *(undefined4 *)(iVar1 + 0xe7);
    uStack_1e = *(undefined4 *)(iVar1 + 0xeb);
    uStack_1a = *(undefined4 *)(iVar1 + 0xef);
    uStack_16 = *(undefined4 *)(iVar1 + 0xf3);
    uStack_12 = *(undefined1 *)(iVar1 + 0xf7);
    uStack_11 = 1;
  }
  FUN_0cb857f4(&uStack_28);
  return 1;
}


