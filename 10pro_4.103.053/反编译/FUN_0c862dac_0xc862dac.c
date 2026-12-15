// FUN_0c862dac @ 0xc862dac  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c283d4a) */
/* WARNING: Removing unreachable block (ram,0x0c283d54) */
/* WARNING: Removing unreachable block (ram,0x0c283d6a) */
/* WARNING: Removing unreachable block (ram,0x0c283d80) */
/* WARNING: Removing unreachable block (ram,0x0c283d72) */
/* WARNING: Removing unreachable block (ram,0x0c283d7e) */
/* WARNING: Removing unreachable block (ram,0x0c283d5a) */
/* WARNING: Removing unreachable block (ram,0x0c283d5e) */

int FUN_0c862dac(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_18;
  
  iRam2011681c = FUN_0c912df4(param_1,3,0xc862cb5,0);
  if (iRam2011681c == 0) {
    uStack_18 = 0x2cdf972c;
    FUN_0ca4ef40(3,0,0x2ccbff70,0x2ccbfeec);
  }
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  if (param_1 == 0) {
    iVar2 = -0x16;
    iVar1 = iRam20116740;
  }
  else {
    iVar1 = FUN_0c27863c(0x201166d4);
    if (iVar1 != 0) {
      FUN_0ca3dfe4(0x2cbe61f4,0x58,0);
      uRam2ce06868 = 0x201166d4;
      return -0x16;
    }
    uRam20116734 = 0xc862c31;
    uRam20116744 = 0x2ce0684c;
    iVar1 = FUN_0c28756c(0x2ce0684c,0);
    if (iVar1 < 0) {
      piVar3 = (int *)FUN_0ca40254();
      return -*piVar3;
    }
    uRam20116704 = uRam20116704 & 0xffffffef;
    iVar2 = FUN_0c279398(param_1,0x201166d4,iVar1);
    if (iVar2 < 0) {
      FUN_0c2874e0(iVar1);
      return iVar2;
    }
    uRam20116738 = (uint)uRam2ce06850;
    FUN_0c2875b4(iVar1,&uStack_38);
    if (1 < uStack_30) {
      uRam20116738 = uRam20116738 * uStack_30;
    }
    iRam20116748 = 0;
    if ((uRam20116738 < 0x81) || (iRam20116748 = FUN_0ca57fd4(), iRam20116748 != 0)) {
      iVar2 = FUN_0c279504(0x201166d4,5,&UNK_0c283a71);
      if ((iVar2 < 0) && (FUN_0c2874e0(iVar1), iVar1 = iRam20116740, iRam20116748 != 0)) {
        FUN_0ca57f88();
        iRam20116748 = 0;
        iVar1 = iRam20116740;
      }
    }
    else {
      FUN_0c2874e0(iVar1);
      iVar2 = -0xc;
      iVar1 = iRam20116740;
    }
  }
  iRam20116740 = iVar1;
  return iVar2;
}


