// network_status_update @ 0xc84652c  (thumb)

int network_status_update(void)

{
  int iVar1;
  
  iVar1 = iRam20116120;
  if ((iRam20116120 != 0) && (iVar1 = iRam2011611c, iRam2011611c != 0)) {
    iVar1 = *(int *)(iRam2011611c + 4);
  }
  return iVar1;
}


