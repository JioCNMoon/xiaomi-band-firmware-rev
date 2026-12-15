// FUN_0c378fa4 @ 0xc378fa4  (thumb)

undefined4 FUN_0c378fa4(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = iRam201032b4;
  if (iRam201032b4 == 0) {
    iRam201032b4 = ps_record_2(1,0x185c);
    if (iRam201032b4 == 0) {
      return 0;
    }
    FUN_0c279a2c(iRam201032b4 + 0x1810);
    iVar1 = FUN_0c3787fc();
    if (iVar1 == 0) {
      return 0;
    }
  }
  if ((*(int *)(iVar1 + 0x1858) < 1) && (piVar2 = (int *)(iVar1 + 0x1854), param_1 <= *piVar2)) {
    *piVar2 = *piVar2 - param_1;
    return 1;
  }
  return 0;
}


