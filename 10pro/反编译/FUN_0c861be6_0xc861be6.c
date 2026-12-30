// FUN_0c861be6 @ 0xc861be6  (thumb)

void FUN_0c861be6(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
    iVar1 = *(int *)(param_3 + 0x10);
  }
  else {
    iVar1 = param_3 + 9;
  }
  if ((int)((uint)*(byte *)(param_3 + 0x14) << 0x1f) < 0) {
    param_3 = *(int *)(param_3 + 0x1c);
  }
  else {
    param_3 = param_3 + 0x15;
  }
  FUN_0c8aad70(*(undefined4 *)(param_1 + 4),iVar1,param_3);
  return;
}


