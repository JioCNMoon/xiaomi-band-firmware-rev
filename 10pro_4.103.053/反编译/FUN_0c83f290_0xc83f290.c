// FUN_0c83f290 @ 0xc83f290  (thumb)

int FUN_0c83f290(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = iRam20115f70;
  if ((iRam20115f70 != 0) && (iVar1 = *(int *)(iRam20115f70 + 4), iVar1 != 0)) {
    piVar2 = (int *)(**(code **)(iVar1 + 0x34))();
    return *piVar2;
  }
  return iVar1;
}


