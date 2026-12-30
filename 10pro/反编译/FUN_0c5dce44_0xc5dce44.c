// FUN_0c5dce44 @ 0xc5dce44  (thumb)

undefined4 FUN_0c5dce44(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c130d20(6,0x2cbf711c,0x2cbf5f50,0x2cd42350,*param_2);
  if (*param_2 == 0x12) {
    uRam20124038 = param_2[1] + uRam20124038;
    if ((0x27 < (int)((uRam20124038 ^ (int)uRam20124038 >> 0x1f) - ((int)uRam20124038 >> 0x1f))) &&
       (pcRam2012403c != (code *)0x0)) {
      FUN_0c130d20(6,0x2cbf7130,0x2cbf5f50,0x2cd42350,uRam20124038,bRam20124050);
      iVar1 = (int)uRam20124038 / 0x28;
      uRam20124038 = iVar1 * 10;
      uVar2 = (uint)bRam20124050 + iVar1 * -10;
      if (99 < (int)uVar2) {
        uVar2 = 100;
      }
      if ((uint)bRam20124050 != (uVar2 & ~((int)uVar2 >> 0x1f) & 0xff)) {
        (*pcRam2012403c)();
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        FUN_0c9e0aac(&uStack_24);
      }
      uRam20124038 = 0;
    }
  }
  else {
    if ((*param_2 & 0xfffffffd) != 0x11) {
      return 0;
    }
    uRam20124038 = 0;
  }
  return 1;
}


