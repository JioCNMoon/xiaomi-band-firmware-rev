// FUN_0c4c6484 @ 0xc4c6484  (thumb)

undefined4 FUN_0c4c6484(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined2 in_r12;
  undefined4 in_s10;
  undefined4 in_s11;
  undefined4 in_s12;
  undefined4 in_s13;
  undefined4 in_s14;
  undefined4 in_s15;
  
  uVar1 = *(undefined2 *)(param_1 + 0x1c);
  *(undefined2 *)(param_3 + 3) = *(undefined2 *)(param_1 + 0xc);
  *param_3 = in_s10;
  param_3[1] = in_s11;
  param_3[2] = in_s12;
  param_3[4] = in_s13;
  param_3[5] = in_s14;
  param_3[6] = in_s15;
  *(undefined2 *)(param_3 + 7) = uVar1;
  uRam2006e3e6 = in_r12;
  return 0;
}


