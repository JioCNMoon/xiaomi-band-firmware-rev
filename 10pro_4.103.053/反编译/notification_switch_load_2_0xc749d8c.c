// notification_switch_load_2 @ 0xc749d8c  (thumb)

int notification_switch_load_2(void)

{
  int iVar1;
  
  iVar1 = iRam2010d198;
  if (iRam2010d198 != 0) {
    iVar1 = *(int *)(iRam2010d198 + 0xf0);
  }
  return iVar1;
}


