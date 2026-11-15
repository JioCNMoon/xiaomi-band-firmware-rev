// FUN_0c0a7628 @ 0xc0a7628  (FUN_0c3a2658)

int FUN_0c0a7628(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = func_0x0c0aa5f0(*(undefined4 *)(param_1 + 0x34),0,*(undefined4 *)(param_1 + 0x30),0,0x400)
  ;
  iVar3 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x24);
  if ((int)uVar1 < 0x198) {
    uVar1 = (int)(uVar1 * 0x9c4) >> 10;
  }
  else if (uVar1 - 0x198 < 0xce) {
    uVar1 = (uVar1 - 0x198) * -5 + 0x400;
    iVar3 = iVar3 / 0x14;
  }
  else if (uVar1 - 0x266 < 0xcd) {
    uVar1 = (uVar1 - 0x266) * 5;
    iVar3 = iVar3 / 0x14;
  }
  else if (uVar1 - 0x333 < 0x66) {
    uVar1 = (uVar1 - 0x333) * -10 + 0x400;
    iVar3 = iVar3 / 0x28;
  }
  else if (uVar1 - 0x399 < 0x68) {
    uVar1 = (uVar1 - 0x399) * 10;
    iVar3 = iVar3 / 0x28;
  }
  uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
  if (0x3ff < (int)uVar1) {
    uVar1 = 0x400;
  }
  iVar2 = func_0x0c0aa12c(uVar1,0x155,800,0x2ab,500);
  return *(int *)(param_1 + 0x2c) - (iVar3 * iVar2 >> 10);
}


