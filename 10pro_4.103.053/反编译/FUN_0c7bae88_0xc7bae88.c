// FUN_0c7bae88 @ 0xc7bae88  (thumb)

int * FUN_0c7bae88(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (0x14 < (ushort)((short)param_1[2] - 1U)) {
    return param_1;
  }
  piVar1 = (int *)FUN_0c7b0cb0();
  if (piVar1 == (int *)0x0) {
    piVar2 = (int *)FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde54dc);
  }
  else if (*piVar1 == 0) {
    piVar2 = (int *)FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde54dc);
  }
  else {
    iVar3 = *(int *)(*piVar1 + 0x50);
    piVar2 = piVar1;
    if ((piVar1[1] != 0) && (iVar3 != 0)) {
      piVar2 = (int *)func_0x0c596470(iVar3);
      if (*(char *)(*piVar1 + 0x46) == '\0') {
        func_0x0c596148(iVar3);
        piVar2 = (int *)(**(code **)(piVar1[1] + 0x5c))(piVar1[1],3);
        *(undefined1 *)(*piVar1 + 0x46) = 1;
      }
    }
  }
  if ((short)param_1[2] == 0xd) {
    return *(int **)(*param_1 + 0x84);
  }
  return piVar2;
}


