//  @ 0xc254a20  (thumb)

void FUN_0c254a20(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  byte *unaff_r5;
  char *unaff_r7;
  byte *pbVar4;
  
  iVar3 = func_0x0c41d7c0(0x2c6ae5cb);
  if (-1 < iVar3) {
    pbVar4 = unaff_r5;
    while (((*unaff_r7 != '\0' && (pbVar4 != unaff_r5 + 0x60)) &&
           (iVar3 = func_0x0c417d12(), -1 < iVar3))) {
      bVar2 = (char)iVar3 * '\x10';
      cVar1 = unaff_r7[1];
      *pbVar4 = bVar2;
      iVar3 = func_0x0c417d12(cVar1);
      unaff_r7 = unaff_r7 + 2;
      if (iVar3 < 0) break;
      *pbVar4 = bVar2 | (byte)iVar3;
      pbVar4 = pbVar4 + 1;
    }
  }
  func_0x0c06b0e8(6,0x2c6aef90,0x2c6ad471,0x2c6afecd);
  func_0x0c06b0e8(6,0x2c6aefb4,0x2c6ad471,0x2c6afecd);
  return;
}


