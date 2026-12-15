// FUN_0c7bbdd0 @ 0xc7bbdd0  (thumb)

void FUN_0c7bbdd0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (0x14 < (ushort)(*(short *)(param_1 + 8) - 1U)) {
    return;
  }
  piVar1 = (int *)FUN_0c7b0cb0();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde54dc);
  }
  else if (*piVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde54dc);
  }
  else {
    iVar2 = *(int *)(*piVar1 + 0x50);
    if ((piVar1[1] != 0) && (iVar2 != 0)) {
      func_0x0c596470(iVar2);
      if (*(char *)(*piVar1 + 0x46) == '\0') {
        func_0x0c596148(iVar2);
        (**(code **)(piVar1[1] + 0x5c))(piVar1[1],3);
        *(undefined1 *)(*piVar1 + 0x46) = 1;
      }
    }
  }
  return;
}


