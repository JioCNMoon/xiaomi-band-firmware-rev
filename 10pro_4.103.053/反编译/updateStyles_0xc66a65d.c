// updateStyles @ 0xc66a65d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void updateStyles(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = _DAT_0c66a6c0;
  puVar3 = (undefined4 *)*_DAT_0c66a6c0;
  if ((puVar3 == (undefined4 *)0x0) || (*(char *)(puVar3 + 0xc) == '\0')) {
    return;
  }
  iVar2 = func_0x0c895d3c(*puVar3);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)*piVar1;
    iVar2 = 0;
  }
  else {
    puVar3 = (undefined4 *)*piVar1;
    if (iVar2 == puVar3[4]) {
      iVar2 = 1;
    }
    else if (iVar2 == puVar3[5]) {
      iVar2 = 2;
    }
    else if (iVar2 == puVar3[6]) {
      iVar2 = 3;
    }
    else {
      iVar2 = (uint)(puVar3[2] == iVar2) << 2;
    }
  }
  func_0x0c895248(*puVar3);
  func_0x0c66a25c(iVar2);
  *(undefined2 *)(*piVar1 + 0x33) = *(undefined2 *)(*piVar1 + 0x31);
  return;
}


