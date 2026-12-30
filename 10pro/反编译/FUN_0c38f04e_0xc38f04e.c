// FUN_0c38f04e @ 0xc38f04e  (thumb)

undefined4 FUN_0c38f04e(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 extraout_r1;
  int *unaff_r4;
  char in_ZR;
  undefined8 uVar1;
  
  *(undefined1 *)(param_1 + 0x67e) = param_3;
  if (((in_ZR != '\0') || (*(int *)(param_1 + 0x674) != 0)) || (*(int *)(param_1 + 0x678) != 0)) {
    *(undefined1 *)((int)unaff_r4 + 0x67e) = 0x20;
  }
  READCARD(unaff_r4 + 2);
  FUN_0c110524(unaff_r4[3],extraout_r1,unaff_r4[0x198],unaff_r4[0x199]);
  if (*(code **)(*unaff_r4 + 0x34) == (code *)&UNK_0c44e6f9) {
    FUN_0c130d20(6,0x2cb75fd0,0x2cb71b50,0x2cc03adc);
  }
  else {
    (**(code **)(*unaff_r4 + 0x34))();
  }
  READCARD(unaff_r4 + 2);
  unaff_r4[0x19a] = 0x477fff00;
  *(undefined1 *)(unaff_r4 + 0x19f) = 5;
  uVar1 = FUN_0c110524(unaff_r4[3],2,0,0);
  *(undefined8 *)(unaff_r4 + 0x198) = uVar1;
  return 1;
}


