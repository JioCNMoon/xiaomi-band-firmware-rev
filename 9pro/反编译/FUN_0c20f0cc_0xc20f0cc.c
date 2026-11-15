//  @ 0xc20f0cc  (thumb)

void FUN_0c20f0cc(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  
  iVar2 = iRam200cabd0;
  uVar1 = uRam0000000c;
  iVar5 = iRam200cabcc;
  if (cRam200cabd4 == '\0') {
    while (iVar5 <= iVar2) {
      iVar3 = func_0x0c1c073c(uVar1,iVar5);
      iVar5 = iVar5 + 1;
      if (iVar3 != 0) {
        uVar4 = (ushort)iVar5 & 1;
        if (iVar5 < 0) {
          uVar4 = -uVar4;
        }
        func_0x0c1baf42(iVar3,(int)(short)(((short)uRam200cabe4 + 8) * uVar4),
                        (int)(short)(((short)uRam200cabe0 + 10) * (short)(iVar5 / 2)));
      }
    }
  }
  else {
    for (; iVar5 <= iVar2; iVar5 = iVar5 + 1) {
      iVar3 = func_0x0c1c073c(uVar1,iVar5);
      if (iVar3 != 0) {
        uVar4 = (ushort)iVar5 & 1;
        if (iVar5 < 0) {
          uVar4 = -uVar4;
        }
        func_0x0c1baf42(iVar3,(int)(short)(((short)uRam200cabe4 + 8) * uVar4),
                        (int)(short)(((short)uRam200cabe0 + 10) * (short)(iVar5 / 2)));
      }
    }
  }
  uRam200ca9f8 = 0;
  return;
}


