// FUN_0c1d0bcc @ 0xc1d0bcc  (thumb)

int FUN_0c1d0bcc(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[0x4b];
  iVar2 = iVar1 + 1;
  if ((int)param_1[0x4a] < iVar2) {
    iVar1 = FUN_0c1d05bc(*param_1,param_1 + 0x49,0x14,param_1 + 0x4a,iVar2);
    if (iVar1 != 0) {
      return -1;
    }
    iVar1 = param_1[0x4b];
    iVar2 = iVar1 + 1;
  }
  param_1[0x4b] = iVar2;
  iVar2 = param_1[0x49] + iVar1 * 0x14;
  *(undefined4 *)(param_1[0x49] + iVar1 * 0x14) = 0;
  *(undefined4 *)(iVar2 + 4) = 0xffffffff;
  *(undefined4 *)(iVar2 + 8) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0xc) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  return iVar1;
}


