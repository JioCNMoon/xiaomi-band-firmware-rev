// FUN_0c3d2e30 @ 0xc3d2e30  (thumb)

void FUN_0c3d2e30(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x58);
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_0c3d1964();
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  if (*(char *)(param_1 + 0x4c) == '\0') {
    if (param_2 == 0) {
      FUN_0c1c1c88(*(undefined4 *)(iVar1 + 0x24));
    }
    ingore_call_or_msg(iVar1,param_2);
  }
  else if (*(char *)(param_1 + 0x4c) == '\x01') {
    if (param_2 == 0) {
      FUN_0c1c1c88(*(undefined4 *)(iVar1 + 0x24));
      ingore_call_or_msg(iVar1,0);
      FUN_0c1bba44(param_1,1);
    }
    else {
      ingore_call_or_msg(iVar1);
      FUN_0c1bbaba(param_1,1);
    }
  }
  FUN_0c1c0ad4(param_1,uRam200adbe0,param_1 + 0x4e);
  return;
}


