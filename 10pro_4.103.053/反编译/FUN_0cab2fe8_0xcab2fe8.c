// FUN_0cab2fe8 @ 0xcab2fe8  (thumb)

int FUN_0cab2fe8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = *(undefined2 *)(param_1 + 0xe);
  uVar3 = FUN_0caaf2b4(0x2cbe524c);
  if (4 < uVar3) {
    FUN_0c1e805c(0x2cd088f8,0x2ce469d0,uVar1,param_2,param_4);
  }
  uVar2 = uRam2013b044;
  if (0xc < param_2) {
    uVar2 = uRam2013b046;
  }
  if (*(short *)((param_2 + 4) * 2 + 0x2013b040) == -1) {
    iVar4 = FUN_0caaf2b4(0x2cbe524c,uVar2);
    if (iVar4 != 0) {
      FUN_0c1e805c(0x2cd08948,0x2ce469d0,0xffff);
    }
    iVar4 = 0xe;
  }
  else {
    iVar4 = FUN_0c1eeb54(uVar1);
    if ((iVar4 != 0) && (iVar5 = FUN_0caaf2b4(0x2cbe524c), iVar5 != 0)) {
      FUN_0c1e805c(0x2cd08974,iVar4);
    }
  }
  return iVar4;
}


