// FUN_0c86bb90 @ 0xc86bb90  (thumb)

void FUN_0c86bb90(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c8611b0(param_1 + 4);
  if ((int)((uint)*(byte *)(iVar1 + 4) << 0x1f) < 0) {
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  else {
    iVar1 = iVar1 + 5;
  }
  *param_3 = iVar1;
  return;
}


