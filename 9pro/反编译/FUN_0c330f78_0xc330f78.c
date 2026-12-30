// FUN_0c330f78 @ 0xc330f78  (thumb)

int FUN_0c330f78(uint param_1)

{
  int iVar1;
  
  if ((param_1 & 0xf8) == 0) {
    iVar1 = *(int *)(*piRam200d5140 + ((param_1 & 0xff) + 2) * 4);
    if ((iVar1 != 0) && (*(uint *)(iVar1 + 8) != param_1)) {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


