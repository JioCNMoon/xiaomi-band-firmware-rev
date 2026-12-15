// FUN_0ca0540c @ 0xca0540c  (thumb)

int FUN_0ca0540c(int *param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  code *pcVar3;
  
  bVar2 = *(byte *)(param_2 + 4);
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    if ((*(int *)(param_2 + 0x30) != 0 || *(int *)(param_2 + 0x34) != 0) && ((bVar2 & 3) == 3)) {
      if ((param_1 == (int *)0x0) ||
         (((iVar1 = *param_1, iVar1 == 0 || (*(int *)(iVar1 + 0x14) == 0)) ||
          (pcVar3 = *(code **)(*(int *)(iVar1 + 0x14) + 0xc), pcVar3 == (code *)0x0)))) {
        return -0x13;
      }
      iVar1 = (*pcVar3)(iVar1,*(undefined4 *)(param_2 + 0x40),*(int *)(param_2 + 0x30),
                        *(int *)(param_2 + 0x34),1);
      if (iVar1 != 1) {
        if (-1 < iVar1) {
          return -0x13;
        }
        return iVar1;
      }
      bVar2 = *(byte *)(param_2 + 4) & 0xfd;
    }
    *(undefined4 *)(param_2 + 0x30) = 0;
    *(undefined4 *)(param_2 + 0x34) = 0;
    *(byte *)(param_2 + 4) = bVar2 & 0xfe;
  }
  return 0;
}


