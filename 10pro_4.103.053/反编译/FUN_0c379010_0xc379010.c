// FUN_0c379010 @ 0xc379010  (thumb)

bool FUN_0c379010(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = iRam201032b4;
  if (iRam201032b4 == 0) {
    iRam201032b4 = ps_record_2(1,0x185c);
    if (iRam201032b4 == 0) {
      return false;
    }
    FUN_0c279a2c(iRam201032b4 + 0x1810);
    iVar1 = FUN_0c3787fc();
    if (iVar1 == 0) {
      return false;
    }
  }
  piVar2 = (int *)(iVar1 + 0x1854);
  param_1 = *piVar2 + param_1;
  *piVar2 = param_1;
  if (0x7800 < param_1) {
    *piVar2 = 0x7800;
  }
  if (*(int *)(iVar1 + 0x1850) < 1) {
    return false;
  }
  if (0x77ff < param_1) {
    param_1 = 0x7800;
  }
  return *(int *)(iVar1 + 0x1850) <= param_1;
}


