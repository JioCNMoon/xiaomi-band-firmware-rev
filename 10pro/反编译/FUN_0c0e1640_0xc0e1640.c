// FUN_0c0e1640 @ 0xc0e1640  (thumb)

int FUN_0c0e1640(int param_1,int param_2,char *param_3)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int unaff_r5;
  int *piVar4;
  
  piVar4 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  if (piVar4 == (int *)0x0) {
    FUN_0c124180(0x2cb24060,0x170,0);
LAB_0c0e1726:
    FUN_0c130d20(3,0x2cb23ed4,0x2ccbe174,-unaff_r5);
    return unaff_r5;
  }
  if (param_2 == 0x50c) {
    if ((((param_3 != (char *)0x0) && (iVar1 = *piVar4, iVar1 != 0)) &&
        (*(int *)(iVar1 + 0x10) != 0)) &&
       (pcVar2 = *(code **)(*(int *)(iVar1 + 0x10) + 0x10), pcVar2 != (code *)0x0)) {
      unaff_r5 = (*pcVar2)(iVar1,param_3);
      if (-1 < unaff_r5) {
        if (*param_3 != '\0') {
          return unaff_r5;
        }
        FUN_0c130d20(3,0x2cb23ed4,0x2ccbe174,-unaff_r5);
        return -0x13;
      }
      goto LAB_0c0e1726;
    }
    FUN_0c124180(0x2cb24060,0x19b,0);
    piVar3 = (int *)0x50c;
  }
  else {
    if (param_2 == 0x50d) {
      iVar1 = FUN_0c0e1474(piVar4,0);
      if (iVar1 < 0) {
        return iVar1;
      }
LAB_0c0e16ac:
      pcVar2 = *(code **)(*(int *)(*piVar4 + 0x10) + 0x14);
      if (pcVar2 == (code *)0x0) {
        return iVar1;
      }
      iVar1 = (*pcVar2)(*piVar4,param_2,param_3);
      if (iVar1 != -0x19) {
        return iVar1;
      }
      if (param_2 != 0x50d) {
        return -0x19;
      }
      return 0;
    }
    if (param_2 != 0x401) {
      iVar1 = -0x19;
      goto LAB_0c0e16ac;
    }
    piVar3 = piVar4 + 4;
    iVar1 = lv_cache_entry_dec_ref(piVar3);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((param_3 != (char *)0x0) && ((char)piVar4[8] != -1)) {
      iVar1 = 0;
      *(char *)(piVar4 + 8) = (char)piVar4[8] + '\x01';
      *(int **)param_3 = piVar4;
      goto LAB_0c0e1694;
    }
  }
  iVar1 = -0x16;
LAB_0c0e1694:
  FUN_0c12697c(piVar3);
  return iVar1;
}


