// FUN_0ca9e2f0 @ 0xca9e2f0  (thumb)

int * FUN_0ca9e2f0(int *param_1)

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
      piVar1 = (int *)FUN_0ca9ec28();
      iVar2 = *param_1;
    }
    else {
      piVar1 = (int *)FUN_0ca9ec18(param_1 + 0x14);
      iVar2 = *param_1;
    }
  }
  if (-1 < iVar2 << 0x1d) {
    piVar1 = (int *)FUN_0ca9ec38(param_1 + 0x36);
    iVar2 = *param_1;
  }
  if (-1 < iVar2 << 0x1c) {
    piVar1 = (int *)FUN_0ca9ec48(param_1 + 0x56);
    iVar2 = *param_1;
  }
  if (iVar2 << 0x1b < 0) {
    return piVar1;
  }
  coprocessor_load(1,in_cr8,param_1 + 0x76);
  coprocessor_load(1,in_cr9,param_1 + 0x77);
  coprocessor_load(1,in_cr10,param_1 + 0x78);
  coprocessor_load(1,in_cr11,param_1 + 0x79);
  return param_1 + 0x7a;
}


