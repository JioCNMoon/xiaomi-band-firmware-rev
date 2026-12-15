// FUN_0c6e41e8 @ 0xc6e41e8  (thumb)

void FUN_0c6e41e8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 auStack_40 [10];
  
  if (param_1 == 0) {
    return;
  }
  iVar2 = 0;
  auStack_40[0] = uRam2cdd3d04;
  auStack_40[1] = uRam2cdd3d08;
  auStack_40[2] = uRam2cdd3d0c;
  auStack_40[3] = uRam2cdd3d10;
  auStack_40[4] = uRam2cdd3d14;
  auStack_40[5] = uRam2cdd3d18;
  auStack_40[6] = uRam2cdd3d1c;
  auStack_40[7] = uRam2cdd3d20;
  auStack_40[8] = uRam2cdd3d24;
  auStack_40[9] = uRam2cdd3d28;
  do {
    uVar4 = auStack_40[iVar2 * 2];
    iVar1 = func_0x0c597140(param_1,uVar4);
    if (iVar1 == 0) {
      uVar3 = auStack_40[iVar2 * 2 + 1];
      FUN_0ca4ecfc(param_1,uVar3,param_2);
      FUN_0ca4ef40(6,0,0x2cc73a5c,0x2cc6f468,0x2cdd3cf0,uVar4,uVar3);
      return;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 5);
  return;
}


