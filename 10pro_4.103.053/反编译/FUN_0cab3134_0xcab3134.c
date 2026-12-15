// FUN_0cab3134 @ 0xcab3134  (thumb)

int FUN_0cab3134(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = *(undefined2 *)(param_1 + 0xe);
  uVar3 = FUN_0caaf2b4(0x2cbe524c);
  if (4 < uVar3) {
    FUN_0c1e805c(0x2cd088f8,0x2ce469b8,uVar2,param_2,param_4);
  }
  sVar1 = *(short *)(param_1 + param_2 * 2 + 0x16);
  if (sVar1 == -1) {
    iVar4 = FUN_0caaf2b4(0x2cbe524c,*(undefined2 *)(param_1 + 0x14));
    if (iVar4 != 0) {
      FUN_0c1e805c(0x2cd08948,0x2ce469b8,0xffff);
    }
    iVar4 = 0xe;
  }
  else {
    iVar4 = FUN_0c1eeb3c(uVar2,*(undefined2 *)(param_1 + 0x14),sVar1,param_3,param_4);
    if ((iVar4 != 0) && (iVar5 = FUN_0caaf2b4(0x2cbe524c), iVar5 != 0)) {
      FUN_0c1e805c(0x2cd089a0,iVar4);
    }
  }
  return iVar4;
}


