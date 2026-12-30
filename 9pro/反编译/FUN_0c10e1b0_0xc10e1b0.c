// FUN_0c10e1b0 @ 0xc10e1b0  (thumb)

void FUN_0c10e1b0(void)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  byte bStack00000003;
  
  func_0x0c4349c0(&stack0x00000004,0,0x34);
  uVar3 = 0;
  bStack00000003 = 2;
  bVar2 = false;
  FUN_0c1165ac(&stack0x00000003,&stack0x00000004);
  while (((uVar3 & 0xff) < (uint)bStack00000003 && (!bVar2))) {
    iVar1 = (uVar3 & 0xff) * 0x1a;
    if ((&stack0x00000008)[iVar1] == '\x01') {
      if ((&stack0x00000006)[iVar1] == '\x01') {
        FUN_0c11cfd0((&stack0x00000004)[iVar1],1);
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


