// FUN_0c37fd2e @ 0xc37fd2e  (thumb)

undefined4 FUN_0c37fd2e(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bStack_1c;
  undefined1 auStack_1b [3];
  uint uStack_18;
  undefined1 *puStack_14;
  
  FUN_0c375574(&bStack_1c,param_3,param_4);
  if (-1 < (int)((uint)bStack_1c << 0x1f)) {
    puStack_14 = auStack_1b;
    uStack_18 = (uint)(bStack_1c >> 1);
  }
  (**(code **)(**(int **)(param_2 + 8) + 0x10))
            (param_1,*(int **)(param_2 + 8),puStack_14,puStack_14 + uStack_18);
  FUN_0c0761d8(&bStack_1c);
  return param_1;
}


