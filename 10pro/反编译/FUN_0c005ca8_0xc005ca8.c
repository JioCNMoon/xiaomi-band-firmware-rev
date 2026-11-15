// FUN_0c005ca8 @ 0xc005ca8  (FUN_0c3a2658)

void FUN_0c005ca8(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c010aa8();
  func_0x0c0295c4(4,0x2009ef00,0x2009ef40,(int)cRam2cd5489c,0x2009ef00,uVar1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  if (param_2 == 0) {
    (*(code *)&UNK_0c755081)(param_1 + 0xc,0x28);
    return;
  }
  (*(code *)&UNK_0c7551d5)(param_1[0xc]);
  return;
}


