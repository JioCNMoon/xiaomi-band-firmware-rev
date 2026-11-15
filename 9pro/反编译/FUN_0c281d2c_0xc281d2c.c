//  @ 0xc281d2c  (thumb)

void FUN_0c281d2c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    if (bRam200ce638 != 0) {
      uVar2 = func_0x0c1c073c(uRam200ce73c,bRam200ce638 - 1,param_3,7,param_4);
      func_0x0c1e17d8(uVar2,0x2c6adf25);
      if (bRam200ce638 == 1) {
        iVar4 = 0;
        func_0x0c1bba44(uRam200ce148);
        do {
          uVar2 = func_0x0c1c073c(uRam200ce73c,iVar4);
          iVar4 = iVar4 + 1;
          func_0x0c1bba44(uVar2,1);
        } while (iVar4 != 10);
      }
      bRam200ce638 = bRam200ce638 - 1;
      uVar3 = (uint)bRam200ce638;
      *(undefined1 *)(uVar3 + 0x200ce643) = 0;
      if (uVar3 != 0) {
        return;
      }
    }
    func_0x0c1bbaba(uRam200ce6a0,1);
    uVar2 = uRam200ce6a0;
    uVar1 = func_0x0c0645e0(0x2c6c0a05);
    func_0x0c1e3e08(uVar2,uVar1);
  }
  return;
}


