// FUN_0c10e1ac @ 0xc10e1ac  (thumb)

void FUN_0c10e1ac(void)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  byte bStack_4d;
  char acStack_4c [56];
  
  func_0x0c4349c0(acStack_4c,0,0x34);
  uVar3 = 0;
  bStack_4d = 2;
  bVar2 = false;
  FUN_0c1165ac(&bStack_4d,acStack_4c);
  while (((uVar3 & 0xff) < (uint)bStack_4d && (!bVar2))) {
    iVar1 = (uVar3 & 0xff) * 0x1a;
    if (acStack_4c[iVar1 + 4] == '\x01') {
      if (acStack_4c[iVar1 + 2] == '\x01') {
        FUN_0c11cfd0(acStack_4c[iVar1],1);
        bVar2 = true;
      }
      else {
        bVar2 = true;
      }
    }
    uVar3 = uVar3 + 1;
  }
  return;
}


