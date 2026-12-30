// FUN_0c40ff40 @ 0xc40ff40  (thumb)

undefined4 FUN_0c40ff40(undefined4 param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  undefined1 *unaff_r4;
  int *unaff_r5;
  undefined4 in_stack_00000050;
  undefined2 in_stack_00000054;
  
  *(undefined2 *)(param_4 + 0x240) = param_3;
  FUN_0c486a24(*(undefined4 *)(unaff_r4 + 0x78),*(undefined4 *)(unaff_r4 + 0x7c),1000,0);
  city_list_create(4,0x2c76456c,0x2c764834,0x45);
  (*(code *)unaff_r5[0x15])(1);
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


