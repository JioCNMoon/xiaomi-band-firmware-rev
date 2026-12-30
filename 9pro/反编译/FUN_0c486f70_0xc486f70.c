// FUN_0c486f70 @ 0xc486f70  (thumb)

int * FUN_0c486f70(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  
  iVar2 = *param_1;
  piVar1 = param_1;
  if (-1 < iVar2 << 0x1f) {
    if (iVar2 << 0x1e < 0) {
      piVar1 = (int *)FUN_0c4878c8();
      iVar2 = *param_1;
    }
    else {
      piVar1 = (int *)FUN_0c4878b8(param_1 + 0x12);
      iVar2 = *param_1;
    }
  }
  if (-1 < iVar2 << 0x1d) {
    piVar1 = (int *)FUN_0c4878d8(param_1 + 0x34);
    iVar2 = *param_1;
  }
  if (-1 < iVar2 << 0x1c) {
    piVar1 = (int *)FUN_0c4878e8(param_1 + 0x54);
    iVar2 = *param_1;
  }
  if (iVar2 << 0x1b < 0) {
    return piVar1;
  }
  coprocessor_load(1,in_cr8,param_1 + 0x74);
  coprocessor_load(1,in_cr9,param_1 + 0x75);
  coprocessor_load(1,in_cr10,param_1 + 0x76);
  coprocessor_load(1,in_cr11,param_1 + 0x77);
  return param_1 + 0x78;
}


