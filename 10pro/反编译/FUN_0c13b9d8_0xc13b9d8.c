// FUN_0c13b9d8 @ 0xc13b9d8  (thumb)

undefined4 FUN_0c13b9d8(char *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (*param_1 == '\x01') {
    uVar2 = FUN_0c13a43c(*(undefined4 *)(param_1 + 4));
    return uVar2;
  }
  iVar3 = FUN_0c124180(0x2cb2ad94,0x103,0);
  cVar1 = *(char *)(iVar3 + 1);
  if (cVar1 == '\x02') {
    if ((*(short *)(iVar3 + 2) == 0) || (*(short *)(iVar3 + 2) == 0x11)) goto LAB_0c13ba2c;
  }
  else if (cVar1 == '\x06') {
    if ((*(ushort *)(iVar3 + 2) < 0x12) &&
       ((int)((0x20041U >> (*(ushort *)(iVar3 + 2) & 0xff)) << 0x1f) < 0)) goto LAB_0c13ba2c;
  }
  else if ((cVar1 == '\x01') && ((*(short *)(iVar3 + 2) == 0 || (*(short *)(iVar3 + 2) == 6)))) {
LAB_0c13ba2c:
    FUN_0c141b40();
    iVar4 = FUN_0c13a254();
    truncated();
    if (iVar4 == 0) {
      return 0xfffffff4;
    }
    *(undefined1 *)(iVar4 + 0x29) = *(undefined1 *)(iVar3 + 1);
    *(int *)(iVar3 + 4) = iVar4;
    return 0;
  }
  return 0xffffffa3;
}


