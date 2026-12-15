// FUN_0cb33aa4 @ 0xcb33aa4  (thumb)

void FUN_0cb33aa4(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  
  iVar3 = *param_1;
  if (*(char *)((int)param_1 + 10) == '\0') {
    cVar1 = *(char *)(iVar3 + 0x55);
    cVar4 = '\0';
    if (cVar1 == '\x01') {
      if ((char)param_1[2] == '\0') {
        cVar4 = '\0';
      }
      else {
        iVar2 = FUN_0cb32cb4(iVar3);
        if (iVar2 == 0) goto LAB_0cb33aca;
        if ((*(int *)(iVar3 + 0x4c) == -1) && (iVar2 = FUN_0cb33940(iVar3), iVar2 == 0)) {
          cVar4 = '\x01';
        }
      }
    }
    else if (cVar1 == '\x02') {
      if (*(char *)(iVar3 + 0x56) != '\0') {
        iVar2 = FUN_0cb3301c(iVar3,(char)param_1[2],*(undefined1 *)((int)param_1 + 9));
        goto joined_r0x0cb33b4a;
      }
      cVar4 = *(char *)((int)param_1 + 9);
      if (cVar4 != '\0') {
        iVar2 = FUN_0cb331ec(iVar3);
        if (iVar2 == 0) goto LAB_0cb33aca;
        cVar4 = '\0';
      }
    }
    else if (cVar1 == '\x03') {
      iVar2 = FUN_0cb3337c(iVar3,(char)param_1[2],*(undefined1 *)((int)param_1 + 9));
joined_r0x0cb33b4a:
      if (iVar2 == 0) goto LAB_0cb33aca;
    }
  }
  else {
    if (*(int *)(iVar3 + 0x4c) != -1) {
      if ((*(uint *)(iVar3 + 0x54) & 0xffff00) == 0x200) {
        *(undefined1 *)(iVar3 + 0x54) = 4;
      }
      else {
        *(undefined1 *)(iVar3 + 0x54) = 2;
      }
LAB_0cb33aca:
      FUN_0cb338b4(iVar3);
      FUN_0cb32e34(iVar3);
      goto LAB_0cb33ad6;
    }
    cVar4 = '\0';
  }
  if (cVar4 == '\0') {
    return;
  }
LAB_0cb33ad6:
  FUN_0cb32e78(iVar3);
  return;
}


