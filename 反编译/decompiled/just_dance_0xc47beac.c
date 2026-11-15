/* just_dance @ 0xc47beac */

int just_dance(void)

{
  char *pcVar1;
  int *piVar2;
  
  piVar2 = (int *)func_0x0c9d9928(0x280000);
  pcVar1 = pcRam0c47bef0;
  func_0x0c130d74(6,uRam0c47befc,uRam0c47bef8,uRam0c47bef4,*pcRam0c47bef0);
  if (piVar2 != (int *)0x0) {
    if (*pcVar1 != '\0') {
      return 0;
    }
    piVar2 = (int *)*piVar2;
  }
  return (int)piVar2;
}

