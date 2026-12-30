// FUN_0c18da30 @ 0xc18da30  (thumb)

int FUN_0c18da30(undefined1 *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *param_2;
  if (param_1[1] == '\0') {
    *param_1 = 0;
    param_1[1] = cVar1;
    param_1[2] = 1;
    ENODATA(param_1 + 4);
    FUN_0c1846cc(param_1 + 0x80);
    ESOCKTNOSUPPORT(param_1 + 0x8c);
    ESOCKTNOSUPPORT(param_1 + 0xb0);
    FUN_0c1846cc(param_1 + 0xd4);
    iVar2 = FUN_0c191e54(param_1 + 4,cVar1);
    if (iVar2 != 0) {
      return -0x4e80;
    }
  }
  else if (cVar1 != param_1[1]) {
    return -0x4f80;
  }
  if (param_1[2] != '\x01') {
    return -0x4f80;
  }
  if (param_3 == 1) {
    iVar2 = FUN_0c18fe44(param_1 + 0xb0,param_2 + 0x88);
    return iVar2;
  }
  iVar2 = FUN_0c18fe44(param_1 + 0x8c,param_2 + 0x88);
  if (iVar2 == 0) {
    iVar2 = FUN_0c184814(param_1 + 0x80,param_2 + 0x7c);
    return iVar2;
  }
  return iVar2;
}


