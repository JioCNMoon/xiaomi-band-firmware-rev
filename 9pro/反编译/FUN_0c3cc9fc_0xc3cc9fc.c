// FUN_0c3cc9fc @ 0xc3cc9fc  (thumb)

void FUN_0c3cc9fc(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x2c68ec59;
  if (param_2 == 0) {
    uVar1 = 0x2c6af372;
  }
  FUN_0c06b0e8(6,0x2c74fab6,0x2c6eee02,0x2c750d6a,param_1[2],param_1,uVar1);
  *(char *)(param_1 + 7) = (char)param_2;
  if (*(char *)((int)param_1 + 0x1d) == '\0') {
    *(int *)param_1[1] = *param_1;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined1 *)((int)param_1 + 0x1d) = 1;
    *param_1 = (int)piRam200b5cb0;
    param_1[1] = 0x200b5cb0;
    piRam200b5cb0[1] = (int)param_1;
    piRam200b5cb0 = param_1;
    FUN_0c3cc5c8();
  }
  return;
}


