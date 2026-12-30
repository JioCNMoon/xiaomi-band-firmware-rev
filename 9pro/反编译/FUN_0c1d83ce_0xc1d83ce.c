// FUN_0c1d83ce @ 0xc1d83ce  (thumb)

int FUN_0c1d83ce(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_0c1d8286(*(undefined4 *)(param_1 + 0x30),0,*(undefined4 *)(param_1 + 0x2c),0,param_4);
  iVar4 = *(int *)(param_1 + 0x28);
  iVar3 = iVar4 - *(int *)(param_1 + 0x20);
  if ((int)uVar1 < 0x198) {
    uVar1 = (int)(uVar1 * 0x9c4) >> 10;
    goto LAB_0c1d83fa;
  }
  if (uVar1 - 0x198 < 0xce) {
    uVar1 = (uVar1 - 0x198) * -5 + 0x400;
LAB_0c1d8432:
    iVar2 = 0x14;
  }
  else {
    if (uVar1 - 0x266 < 0xcd) {
      uVar1 = (uVar1 - 0x266) * 5;
      goto LAB_0c1d8432;
    }
    if (uVar1 - 0x333 < 0x66) {
      uVar1 = (uVar1 - 0x333) * -10 + 0x400;
    }
    else {
      if (0x67 < uVar1 - 0x399) goto LAB_0c1d83fa;
      uVar1 = (uVar1 - 0x399) * 10;
    }
    iVar2 = 0x28;
  }
  iVar3 = iVar3 / iVar2;
LAB_0c1d83fa:
  uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
  if (0x3ff < (int)uVar1) {
    uVar1 = 0x400;
  }
  iVar2 = FUN_0c1d81a0(uVar1,0x400,800,500,0);
  return iVar4 - (iVar3 * iVar2 >> 10);
}


