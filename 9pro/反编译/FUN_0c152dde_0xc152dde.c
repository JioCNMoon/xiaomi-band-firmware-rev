//  @ 0xc152dde  (thumb)

undefined4 FUN_0c152dde(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = reset_setting();
  *(uint *)(param_2 + -0x10) = (uint)(param_3 != iVar1);
  *(undefined4 *)(param_2 + -0xc) = 1;
  return 0;
}


