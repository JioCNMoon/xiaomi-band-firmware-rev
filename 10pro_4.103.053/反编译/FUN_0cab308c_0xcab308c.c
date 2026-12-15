// FUN_0cab308c @ 0xcab308c  (thumb)

int FUN_0cab308c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  undefined2 uVar1;
  short sVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = *(undefined2 *)(param_1 + 0xe);
  uVar4 = FUN_0caaf2b4(0x2cbe524c);
  if (4 < uVar4) {
    FUN_0c1e805c(0x2cd088f8,0x2ce469d0,uVar1,param_2,param_4);
  }
  sVar2 = *(short *)((param_2 + 4) * 2 + 0x2013b040);
  uVar3 = uRam2013b044;
  if (0xc < param_2) {
    uVar3 = uRam2013b046;
  }
  if (sVar2 == -1) {
    iVar5 = FUN_0caaf2b4(0x2cbe524c,uVar3);
    if (iVar5 != 0) {
      FUN_0c1e805c(0x2cd08948,0x2ce469d0,0xffff);
    }
    iVar5 = 0xe;
  }
  else {
    iVar5 = FUN_0c1eeb54(uVar1,uVar3,sVar2,0,param_3,param_4,param_5,param_6);
    if ((iVar5 != 0) && (iVar6 = FUN_0caaf2b4(0x2cbe524c), iVar6 != 0)) {
      FUN_0c1e805c(0x2cd08974,iVar5);
    }
  }
  return iVar5;
}


