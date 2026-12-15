// FUN_0ca052f4 @ 0xca052f4  (thumb)

int FUN_0ca052f4(int *param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  
  if ((*(int *)(param_2 + 0x30) == 0 && *(int *)(param_2 + 0x34) == 0) ||
     ((*(byte *)(param_2 + 4) & 3) != 3)) {
LAB_0ca05306:
    iVar1 = 0;
  }
  else {
    if ((param_1 != (int *)0x0) &&
       (((iVar1 = *param_1, iVar1 != 0 && (*(int *)(iVar1 + 0x14) != 0)) &&
        (pcVar2 = *(code **)(*(int *)(iVar1 + 0x14) + 0xc), pcVar2 != (code *)0x0)))) {
      iVar1 = (*pcVar2)(iVar1,*(undefined4 *)(param_2 + 0x40),*(int *)(param_2 + 0x30),
                        *(int *)(param_2 + 0x34),1);
      if (iVar1 == 1) {
        *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) & 0xfd;
        goto LAB_0ca05306;
      }
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    iVar1 = -0x13;
  }
  return iVar1;
}


