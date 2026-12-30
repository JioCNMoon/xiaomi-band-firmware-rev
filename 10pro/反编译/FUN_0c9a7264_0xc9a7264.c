// FUN_0c9a7264 @ 0xc9a7264  (thumb)

undefined4 FUN_0c9a7264(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack00000000;
  undefined4 in_stack_00000018;
  
  uStack00000000 = in_stack_00000018;
  uVar1 = FUN_0c404cec();
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  func_0x0ca002d0(uVar1,&UNK_0ca66835,0x24,param_1);
  return *(undefined4 *)(param_1 + 0x34);
}


