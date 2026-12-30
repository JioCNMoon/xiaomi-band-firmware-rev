// FUN_0c3cca88 @ 0xc3cca88  (thumb)

void FUN_0c3cca88(int *param_1)

{
  int iVar1;
  
  FUN_0c06b0e8(6,0x2c74fae0,0x2c6eee02,0x2c750d2f,param_1[2],param_1);
  if (*(char *)((int)param_1 + 0x1d) != '\0') {
    iVar1 = *param_1;
    *(int *)param_1[1] = iVar1;
    *(int *)(iVar1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined1 *)((int)param_1 + 0x1d) = 0;
    *param_1 = (int)piRam200b5ca8;
    param_1[1] = 0x200b5ca8;
    piRam200b5ca8[1] = (int)param_1;
    piRam200b5ca8 = param_1;
    FUN_0c3cc5c8();
  }
  return;
}


