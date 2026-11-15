// dd_verify @ 0xc026174  (FUN_0c3a2658)

void dd_verify(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = sRam200b2788 + param_1 & ~(sRam200b2788 + param_1 >> 0x1f);
  if (0x1fe < (int)uVar1) {
    uVar1 = 0x1ff;
  }
  uVar2 = sRam200b2784 + param_2 & ~(sRam200b2784 + param_2 >> 0x1f);
  if (0x1fe < (int)uVar2) {
    uVar2 = 0x1ff;
  }
  func_0x0c023edc(0x3132,&stack0xffffffee,0x200b2784,0x1ff,param_1,param_2);
  uVar3 = CONCAT22((ushort)((uint)param_2 >> 0x10) & 0xfe00 | (ushort)uVar1,(short)param_2);
  func_0x0c023f8c(0x3132);
  if (cRam200b2654 == '\0') {
    cRam200b2654 = '\x01';
    func_0x0c023edc(0x3133,&stack0xffffffee,1,0x200b2654,param_1,uVar3);
    func_0x0c023f8c(0x3133);
  }
  if ((uVar2 & 0xffff) < (uVar1 & 0xffff)) {
    uRam200c7880 = uRam200c7880 | 2;
  }
  else {
    uRam200c7880 = uRam200c7880 & 0xfffd;
  }
  return;
}


