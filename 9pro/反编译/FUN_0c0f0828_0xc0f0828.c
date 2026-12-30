// FUN_0c0f0828 @ 0xc0f0828  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f0828(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5,
                 ushort param_6,undefined2 param_7)

{
  int iVar1;
  
  if (*param_4 == 0x1b) {
    *_FUN_0c0f0880 = 1;
    iVar1 = FUN_0c0e8fc0(param_2);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x68) != 0)) {
      FUN_0c09996e();
    }
    if (-1 < iRam200a0184) {
      FUN_0c2ff0fc(iRam200a0184,param_5 + (uint)param_6,param_7);
    }
  }
  else {
    if (*param_4 != 0x1c) {
      return;
    }
    FUN_0c06b0e8(6,0x2c647593,0x2c7439c5,0x2c649b4c);
  }
  FUN_0c0f0790(param_2,param_3,0);
  return;
}


