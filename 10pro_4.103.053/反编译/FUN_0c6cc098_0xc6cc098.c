// FUN_0c6cc098 @ 0xc6cc098  (thumb)

int FUN_0c6cc098(void)

{
  int iVar1;
  
  if ((cRam20108efd != '\0') && (iRam20108ed4 != 0)) {
    return iRam20108ed4;
  }
  iVar1 = (**(code **)(iRam200eade4 + 0x68))(1);
  if (iVar1 != 0) {
    if ((*(int *)(iVar1 + 0x44) == 0) || (*(short *)(iVar1 + 0x14) != 0)) {
      return 0;
    }
    iVar1 = *(int *)(*(int *)(iVar1 + 0x44) + 8);
  }
  return iVar1;
}


