// FUN_0c38f1f8 @ 0xc38f1f8  (thumb)

undefined4 FUN_0c38f1f8(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  
  if ((char)param_1[0x19f] == '\a') {
    return 1;
  }
  *(undefined1 *)((int)param_1 + 0x67d) = *(undefined1 *)(param_2 + 0x19);
  *(undefined1 *)((int)param_1 + 0x67e) = *(undefined1 *)(param_2 + 0x1a);
  if (*(char *)((int)param_1 + 0x67f) != '\0') {
    *(undefined2 *)((int)param_1 + 0x67d) = 0x2101;
  }
  READCARD(param_1 + 2);
  FUN_0c110524(param_1[3],extraout_r1,param_1[0x198],param_1[0x199],0);
  FUN_0c130d20(6,0x2cb762f0,0x2cb71b50,0x2cc03adc,param_1[0x198]);
  if (*(code **)(*param_1 + 0x34) == (code *)&UNK_0c44e6f9) {
    FUN_0c130d20(6,0x2cb75fd0,0x2cb71b50,0x2cc03adc,*(undefined2 *)(param_2 + 8));
  }
  else {
    (**(code **)(*param_1 + 0x34))(param_1,param_2);
  }
  READCARD(param_1 + 2);
  FUN_0c110524(param_1[3],2,0,0,2);
  uVar1 = extraout_r1_00;
  if (*(code **)(*param_1 + 0x38) != (code *)&UNK_0c44e699) {
    (**(code **)(*param_1 + 0x38))(param_1,param_2);
    uVar1 = extraout_r1_01;
  }
  uVar1 = FUN_0c110524(param_1[3],uVar1,0,0,2);
  FUN_0c130d20(6,0x2cb76314,0x2cb71b50,0x2cc03adc,uVar1);
  FUN_0c366bd4(param_1 + 0x13);
  FUN_0c366bd4(param_1 + 0x1a);
  *(undefined1 *)(param_1 + 0x19f) = 2;
  if (*(code **)(*param_1 + 100) == (code *)&UNK_0c44e6e5) {
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = (int)param_1;
    return 1;
  }
  (**(code **)(*param_1 + 100))(param_1);
  return 1;
}


