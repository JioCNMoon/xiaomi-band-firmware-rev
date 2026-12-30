// FUN_0c668558 @ 0xc668558  (thumb)

void FUN_0c668558(void)

{
  int iVar1;
  char cStack_3d;
  undefined1 auStack_3c [2];
  char acStack_3a [28];
  char cStack_1e;
  
  func_0x0c4c8980(auStack_3c,0,0x34);
  cStack_3d = '\x02';
  FUN_0c6653c4(&cStack_3d,auStack_3c);
  if (cStack_3d != '\0') {
    if (acStack_3a[2] == '\x01') {
      iVar1 = 0;
      acStack_3a[0x18] = auStack_3c[0];
    }
    else {
      if (cStack_3d == '\x01') {
        return;
      }
      if (cStack_1e != '\x01') {
        return;
      }
      iVar1 = 1;
    }
    if (acStack_3a[iVar1 * 0x1a] == '\x01') {
      FUN_0c66c604(acStack_3a[0x18]);
      return;
    }
  }
  return;
}


