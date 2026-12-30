// FUN_0c207b04 @ 0xc207b04  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c207b04(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (iRam200ca548 == 0) {
    uVar4 = 0x2c6a2e29;
  }
  else {
    if (iRam200ca758 != 0) {
      uRam200ca345 = 1;
      FUN_0c3bedd4();
      iVar2 = iRam200ca758;
      sVar1 = *(short *)(iRam200ca758 + 0x58);
      for (iVar5 = 0; iVar5 < sVar1; iVar5 = iVar5 + 1) {
        iVar3 = FUN_0c3bebdc(iVar2,(int)(short)iVar5);
        *(undefined4 *)(iVar3 + 0xc) = 0;
      }
      return;
    }
    uVar4 = 0x2c69546b;
  }
  FUN_0c06b0e8(3,_FUN_0c207b6c,0x2c695608,0x2c696a6e,uVar4);
  return;
}


