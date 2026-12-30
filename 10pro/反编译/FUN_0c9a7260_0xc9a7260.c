// FUN_0c9a7260 @ 0xc9a7260  (thumb)

undefined4 FUN_0c9a7260(int param_1)

{
  undefined4 uVar1;
  undefined4 in_stack_00000000;
  
  uVar1 = FUN_0c404cec();
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  func_0x0ca002d0(uVar1,&UNK_0ca66835,0x24,param_1,in_stack_00000000);
  return *(undefined4 *)(param_1 + 0x34);
}


