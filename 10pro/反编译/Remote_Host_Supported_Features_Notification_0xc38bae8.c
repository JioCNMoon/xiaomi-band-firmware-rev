// Remote_Host_Supported_Features_Notification @ 0xc38bae8  (thumb)

void Remote_Host_Supported_Features_Notification
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x7ed) == 0) {
    FUN_0c5fd294(*(int *)(param_1 + 0xc0) + 1,0x2d,0,param_4,param_4);
    sVar1 = *(short *)(param_1 + 0x7f1);
  }
  else {
    sVar1 = *(short *)(param_1 + 0x7f1);
  }
  if (sVar1 == 0) {
    FUN_0c5fd294(*(int *)(param_1 + 0xc0) + 1,0x2e);
    iVar2 = *(int *)(param_1 + 0x7f3);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x7f3);
  }
  if (iVar2 == 0) {
    FUN_0c5fd294(*(int *)(param_1 + 0xc0) + 1,0x2f);
    iVar2 = *(int *)(param_1 + 0x7f7);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x7f7);
  }
  if (iVar2 == 0) {
    FUN_0c5fd294(*(int *)(param_1 + 0xc0) + 1,0x30);
  }
  if (*(float *)(param_1 + 0x7fb) == 0.0) {
    FUN_0c5fd294(*(int *)(param_1 + 0xc0) + 1,0x31,0,*(float *)(param_1 + 0x7fb),param_4);
  }
  if (*(short *)(param_1 + 0x7ff) == 0) {
    FUN_0c5fd294(*(int *)(param_1 + 0xc0) + 1,0x32);
    FUN_0c38f484(param_1);
    return;
  }
  FUN_0c38f484(param_1);
  return;
}


