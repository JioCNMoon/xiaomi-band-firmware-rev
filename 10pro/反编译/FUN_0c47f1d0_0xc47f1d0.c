// FUN_0c47f1d0 @ 0xc47f1d0  (thumb)

void FUN_0c47f1d0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uStack_1c;
  
  func_0x0c4c91b0(param_2,0x10);
  func_0x0c4c8a30(param_2);
  if (param_3 < *(int *)(param_4 + 0x14)) {
    FUN_0c47ef94(param_2,param_3,param_4);
    return;
  }
  uStack_1c = uStack_1c & 0xff000000;
  func_0x0c4c8cb8(param_2,uStack_1c);
  return;
}


