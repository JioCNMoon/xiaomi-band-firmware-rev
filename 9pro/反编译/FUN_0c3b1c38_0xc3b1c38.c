// FUN_0c3b1c38 @ 0xc3b1c38  (thumb)

void FUN_0c3b1c38(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c3b3db4(param_2);
  *(char *)(param_1 + 0x265) = (char)iVar1;
  if (iVar1 == 0) {
    remove_app_from_list(*(undefined4 *)(param_1 + 0x240));
  }
  else {
    FUN_0c1bafe2(*(undefined4 *)(param_1 + 0x240),1,0,0,param_4);
  }
  return;
}


