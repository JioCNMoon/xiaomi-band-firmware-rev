/* handle_sub_events @ 0xc9e945c */

undefined4 handle_sub_events(int param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined2 unaff_r5;
  int unaff_r6;
  undefined2 *puVar2;
  
  *(int *)(unaff_r4 + 0xc) = param_1;
  puVar2 = (undefined2 *)(param_1 + unaff_r6 + -0xc);
  *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + 1;
  func_0x0ca00324();
  *puVar2 = unaff_r5;
  uVar1 = func_0x0c9e8190();
  *(undefined4 *)(puVar2 + 4) = uVar1;
  uVar1 = func_0x0ca00d54();
  *(undefined4 *)(puVar2 + 2) = uVar1;
  return 0;
}

