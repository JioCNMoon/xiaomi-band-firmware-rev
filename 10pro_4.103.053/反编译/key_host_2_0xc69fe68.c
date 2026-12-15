// key_host_2 @ 0xc69fe68  (thumb)

int key_host_2(void)

{
  int iVar1;
  
  iVar1 = iRam20108b60;
  if (iRam20108b60 != 0) {
    if (*(char *)(iRam20108b60 + 0x2e) != '\0') {
      return 0;
    }
    iVar1 = *(int *)(iRam20108b60 + 8);
  }
  return iVar1;
}


