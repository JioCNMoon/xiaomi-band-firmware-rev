// laE @ 0xc13b9fc  (thumb)

undefined4 laE(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *(char *)(param_1 + 1);
  if (cVar1 == '\x02') {
    if ((*(short *)(param_1 + 2) == 0) || (*(short *)(param_1 + 2) == 0x11)) goto LAB_0c13ba2c;
  }
  else if (cVar1 == '\x06') {
    if ((*(ushort *)(param_1 + 2) < 0x12) &&
       ((int)((0x20041U >> (*(ushort *)(param_1 + 2) & 0xff)) << 0x1f) < 0)) goto LAB_0c13ba2c;
  }
  else if ((cVar1 == '\x01') && ((*(short *)(param_1 + 2) == 0 || (*(short *)(param_1 + 2) == 6))))
  {
LAB_0c13ba2c:
    FUN_0c141b40();
    iVar2 = FUN_0c13a254();
    truncated();
    if (iVar2 == 0) {
      return 0xfffffff4;
    }
    *(undefined1 *)(iVar2 + 0x29) = *(undefined1 *)(param_1 + 1);
    *(int *)(param_1 + 4) = iVar2;
    return 0;
  }
  return 0xffffffa3;
}


