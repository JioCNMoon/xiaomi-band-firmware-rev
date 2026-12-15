// network_status_update_2 @ 0xc846c0c  (thumb)

int network_status_update_2(void)

{
  int iVar1;
  
  iVar1 = iRam20116258;
  if ((iRam20116258 != 0) && (iVar1 = iRam20116254, iRam20116254 != 0)) {
    iVar1 = *(int *)(iRam20116254 + 4);
  }
  return iVar1;
}


