// FUN_0cbb0ddc @ 0xcbb0ddc  (thumb)

int FUN_0cbb0ddc(uint param_1)

{
  int iVar1;
  
  if ((param_1 & 0xf8) == 0) {
    iVar1 = *(int *)(*piRam2014fb30 + ((param_1 & 0xff) + 2) * 4);
    if ((iVar1 != 0) && (*(uint *)(iVar1 + 8) != param_1)) {
      iVar1 = 0;
    }
    return iVar1;
  }
  return 0;
}


