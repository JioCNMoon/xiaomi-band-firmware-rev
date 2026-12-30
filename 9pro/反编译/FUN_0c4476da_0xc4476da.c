// FUN_0c4476da @ 0xc4476da  (thumb)

void FUN_0c4476da(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 uStack00000000;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  uStack00000000 = 0x2c75e2b1;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  city_list_create(2,0x2c75e2b1,0x2c770b1a,0x49);
  *(char *)(unaff_r5 + 0xb7b) = (char)unaff_r6;
  uStack00000000 = 0x2c75e2ec;
  city_list_create(2,0x2c75e2ec,0x2c770b2d,0x49);
  *unaff_r5 = (int)(unaff_r5 + 0x1a5);
  unaff_r5[0x1a1] = 1;
  unaff_r5[0x1a2] = 1;
  unaff_r5[0x1a3] = 0x68;
  unaff_r5[0x1a4] = unaff_r8;
  func_0x0c4349c0((int)unaff_r5 + unaff_r8);
  unaff_r5[0xb68] = 0;
  unaff_r5[0xb69] = 0;
  unaff_r5[0xb6a] = 0;
  unaff_r5[0xb6b] = 0;
  unaff_r5[0xb6c] = 0;
  unaff_r5[0xb6d] = 0;
  unaff_r5[0xb6e] = 0;
  unaff_r5[0xb70] = unaff_r6;
  unaff_r5[0xb79] = unaff_r6;
  unaff_r5[0xb7a] = unaff_r6;
  func_0x0c4349c0((int)unaff_r5 + unaff_r8 + 0x2dc0);
  unaff_r5[0xb78] = 0x3f59999a;
  unaff_r5[0xb76] = unaff_r7;
  *(short *)(unaff_r5 + 0xb77) = (short)unaff_r6;
  return;
}


