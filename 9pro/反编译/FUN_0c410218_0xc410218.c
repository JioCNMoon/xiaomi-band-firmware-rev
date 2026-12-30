// FUN_0c410218 @ 0xc410218  (thumb)

undefined4 FUN_0c410218(void)

{
  undefined1 *unaff_r4;
  int *unaff_r5;
  undefined4 in_stack_00000050;
  undefined2 in_stack_00000054;
  
  FUN_0c486a24();
  city_list_create(4);
  (*(code *)unaff_r5[0x15])(2);
  FUN_0c40ab24(unaff_r5[2]);
  FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x224));
  FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x228));
  FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x22c));
  unaff_r4[7] = 0;
  *(undefined4 *)(unaff_r4 + 0x1c) = *(undefined4 *)(unaff_r4 + 0x22);
  *(undefined2 *)(unaff_r4 + 0x20) = *(undefined2 *)(unaff_r4 + 0x26);
  *(undefined4 *)(unaff_r4 + 0x22) = *(undefined4 *)(unaff_r4 + 0x28);
  *(undefined2 *)(unaff_r4 + 0x26) = *(undefined2 *)(unaff_r4 + 0x2c);
  *(undefined4 *)(unaff_r4 + 0x28) = in_stack_00000050;
  *(undefined2 *)(unaff_r4 + 0x2c) = in_stack_00000054;
  func_0x0c4349c0(unaff_r4 + 0x50,0,0xc);
  *unaff_r4 = 0;
  *(undefined4 *)(unaff_r4 + 0x5c) = 0;
  FUN_0c40a9fe(*(undefined4 *)(*unaff_r5 + 0x60),unaff_r4[3]);
  return 0;
}


