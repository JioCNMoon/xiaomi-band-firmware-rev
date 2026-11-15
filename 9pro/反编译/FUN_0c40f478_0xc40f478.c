//  @ 0xc40f478  (thumb)

undefined2 FUN_0c40f478(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  
  *(int *)(unaff_r4 + 0x48) = param_4 - param_3;
  *(undefined4 *)(unaff_r4 + 0x40) = *unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x44) = unaff_r5[3];
  unaff_r5[3] = *(undefined4 *)(unaff_r4 + 0x48);
  func_0x0c4620a0();
  uVar1 = unaff_r5[2];
  *(undefined4 *)(unaff_r4 + 0x34) = unaff_r5[1];
  *(short *)(unaff_r4 + 0x38) = (short)uVar1;
  return *(undefined2 *)(unaff_r4 + 0x32);
}


