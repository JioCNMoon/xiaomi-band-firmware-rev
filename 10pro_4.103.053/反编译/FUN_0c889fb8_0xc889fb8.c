// FUN_0c889fb8 @ 0xc889fb8  (thumb)

undefined4 FUN_0c889fb8(int param_1)

{
  undefined4 uVar1;
  undefined4 in_stack_00000000;
  
  uVar1 = FUN_0c8fcb38();
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  func_0x0c595e50(uVar1,&UNK_0c89d87d,0x27,param_1,in_stack_00000000);
  return *(undefined4 *)(param_1 + 0x34);
}


