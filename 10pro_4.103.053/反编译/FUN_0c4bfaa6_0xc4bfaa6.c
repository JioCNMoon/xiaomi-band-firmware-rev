// FUN_0c4bfaa6 @ 0xc4bfaa6  (thumb)

undefined4 FUN_0c4bfaa6(int *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  byte abStack_20 [8];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  (**(code **)(*param_1 + 0x70))(param_1,0x2cc1e4dc,abStack_20);
  if (1 < abStack_20[0]) {
    return 0;
  }
  *param_2 = 0;
  uVar1 = FUN_0ca9d9fc(uStack_18,uStack_14);
  *(undefined4 *)(param_2 + 4) = uVar1;
  return 0;
}


