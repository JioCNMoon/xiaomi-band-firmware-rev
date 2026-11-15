//  @ 0xc254a14  (thumb)

void FUN_0c254a14(byte *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  byte *pbVar5;
  char acStack_120 [260];
  
  pcVar4 = acStack_120;
  iVar3 = func_0x0c41d7c0(0x2c6ae5cb,pcVar4,0);
  if (-1 < iVar3) {
    pbVar5 = param_1;
    while (((*pcVar4 != '\0' && (pbVar5 != param_1 + 0x60)) &&
           (iVar3 = func_0x0c417d12(), -1 < iVar3))) {
      bVar2 = (char)iVar3 * '\x10';
      cVar1 = pcVar4[1];
      *pbVar5 = bVar2;
      iVar3 = func_0x0c417d12(cVar1);
      pcVar4 = pcVar4 + 2;
      if (iVar3 < 0) break;
      *pbVar5 = bVar2 | (byte)iVar3;
      pbVar5 = pbVar5 + 1;
    }
  }
  func_0x0c06b0e8(6,0x2c6aef90,0x2c6ad471,0x2c6afecd,*param_1);
  func_0x0c06b0e8(6,0x2c6aefb4,0x2c6ad471,0x2c6afecd,param_1[1]);
  return;
}


