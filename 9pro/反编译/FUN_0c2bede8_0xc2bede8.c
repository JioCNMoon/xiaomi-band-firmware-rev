//  @ 0xc2bede8  (thumb)

void FUN_0c2bede8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  uRam200cfe80 = (uint)*(ushort *)(iVar1 + 0x36);
  iRam200cfe7c = (uint)*(byte *)(iVar1 + 0x33) + (uint)*(byte *)(iVar1 + 0x34) +
                 (uint)*(byte *)(iVar1 + 0x35);
  func_0x0c06b0e8(6,0x2c6d7e5b,0x2c6d7e4c,0x2c6d9bc0,uRam200cfe80);
  func_0x0c3dceac(0x2c6da004);
  func_0x0c3dceac(0x2c6da03c);
  func_0x0c3dceac(0x2c6d27a8);
  func_0x0c3dceac(0x2c6d27e0);
  func_0x0c3dceac(0x2c6d2818);
  func_0x0c3dceac(0x2c6d2850);
  func_0x0c3dceac(0x2c6d2888);
  return;
}


