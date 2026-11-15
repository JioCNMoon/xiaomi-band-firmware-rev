//  @ 0xc4340b0  (thumb)

undefined4 FUN_0c4340b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c434070();
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  func_0x0c1c1158(uVar1,&UNK_0c43be19,0x23,param_1,param_4);
  return *(undefined4 *)(param_1 + 0x24);
}


