// on_language_changed @ 0xc19aeaa  (thumb)

void on_language_changed(int param_1,undefined4 param_2,int param_3,undefined4 param_4,
                        undefined1 param_5,undefined4 param_6,int param_7,undefined4 param_8,
                        undefined4 param_9)

{
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar1;
  undefined2 unaff_r6;
  undefined1 in_stack_00000060;
  
  *(short *)(unaff_r4 * 2) = (short)unaff_r5;
  *(undefined2 *)(&stack0x000002f0 + unaff_r4) = unaff_r6;
  *(short *)(param_3 + unaff_r5) = (short)unaff_r5;
  uRam200a1ab4 = *(undefined4 *)(param_1 + 0x44);
  uRam200a1ab8 = *(undefined4 *)(param_1 + 0x48);
  uVar1 = *(undefined4 *)(iRam200be624 + 0x10);
  iRam200a1ab0 = iRam200a1ab0 + 1;
  func_0x0c4349c0(&param_5,0,0x68);
  param_5 = 8;
  in_stack_00000060 = 0x18;
  param_7 = iRam200a1ab0;
  param_8 = uRam200a1ab4;
  param_9 = uRam200a1ab8;
  FUN_0c187aaa(0x2c673004,uVar1,&param_5);
  return;
}


