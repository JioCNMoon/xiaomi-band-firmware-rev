// focus_msg_dot @ 0xc950828  (FUN_0c3a2658)

undefined4 focus_msg_dot(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x18))();
  if (iVar1 == 0) {
    (**(code **)(*param_2 + 0x20))(param_2,param_3);
  }
  return 0;
}


