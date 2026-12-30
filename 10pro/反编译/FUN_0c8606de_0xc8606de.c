// FUN_0c8606de @ 0xc8606de  (thumb)

undefined4 FUN_0c8606de(int *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  byte abStack_20 [8];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  (**(code **)(*param_1 + 0x70))(param_1,0x2cc9cdd0,abStack_20);
  if (1 < abStack_20[0]) {
    return 0;
  }
  *param_2 = 0;
  uVar1 = FUN_0c67e49c(uStack_18,uStack_14);
  *(undefined4 *)(param_2 + 4) = uVar1;
  return 0;
}


