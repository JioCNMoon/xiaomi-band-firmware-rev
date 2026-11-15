//  @ 0xc20f0d8  (thumb)

void FUN_0c20f0d8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  iVar1 = iRam200cabd0;
  uVar6 = *param_1;
  uVar5 = uRam200cabcc;
  if (cRam200cabd4 == '\0') {
    while ((int)uVar5 <= iVar1) {
      iVar2 = func_0x0c1c073c(uVar6,uVar5);
      uVar5 = uVar5 + 1;
      if (iVar2 != 0) {
        uVar4 = uVar5 & 1;
        if ((int)uVar5 < 0) {
          uVar4 = -uVar4;
        }
        func_0x0c1baf42(iVar2,(int)(short)(((short)uRam200cabe4 + 8) * (short)uVar4),
                        (int)(short)(((short)uRam200cabe0 + 10) * (short)((int)uVar5 / 2)),uVar4,
                        param_4);
      }
    }
  }
  else {
    for (; (int)uVar5 <= iVar1; uVar5 = uVar5 + 1) {
      iVar2 = func_0x0c1c073c(uVar6,uVar5);
      if (iVar2 != 0) {
        uVar3 = (ushort)uVar5 & 1;
        if ((int)uVar5 < 0) {
          uVar3 = -uVar3;
        }
        func_0x0c1baf42(iVar2,(int)(short)(((short)uRam200cabe4 + 8) * uVar3),
                        (int)(short)(((short)uRam200cabe0 + 10) * (short)((int)uVar5 / 2)));
      }
    }
  }
  uRam200ca9f8 = 0;
  return;
}


