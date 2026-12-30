// FUN_0c4be230 @ 0xc4be230  (thumb)

int FUN_0c4be230(int *param_1,int param_2,int param_3,undefined4 param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bStack_35;
  int iStack_34;
  int iStack_30;
  undefined4 auStack_2c [2];
  
  iStack_34 = 0;
  if ((code *)param_1[2] != (code *)0x0) {
    (*(code *)param_1[2])();
  }
  iStack_30 = *param_1;
  if (iStack_30 == 0) {
    FUN_0c4bdd9c(param_3,param_1[1],&iStack_30);
  }
  iVar1 = FUN_0c4bddd0(param_1,param_3);
  uVar3 = 0;
  *param_5 = 0;
  iVar2 = FUN_0c4bde24();
  if (iVar2 != -1) {
    if (*(int *)(param_2 + 0x18) + iVar2 * 0x14 != 0) {
      iVar2 = *(int *)(*(int *)(param_2 + 0x18) + iVar2 * 0x14);
      auStack_2c[0] = uVar3;
      goto LAB_0c4be284;
    }
  }
  if (iVar1 == 6) {
    uVar4 = FUN_0c4be0e0(iStack_30,&iStack_34,iRam200aedd0,param_2 + 4,param_4,&bStack_35,auStack_2c
                        );
    *param_5 = uVar4;
    iVar2 = (uint)*(byte *)(param_2 + 4) * 100 + (uint)bStack_35;
  }
  else {
    iVar2 = 0;
    auStack_2c[0] = 0;
  }
LAB_0c4be284:
  if ((code *)param_1[3] != (code *)0x0) {
    (*(code *)param_1[3])();
  }
  iRam200aedb0 = (param_3 * 100 + param_1[1]) * 10000 + (iVar2 % 100) * 100;
  uVar4 = *param_5;
  if (uVar4 == 0xfffffffe) {
    iVar1 = 0;
    iRam200aedb0 = iRam200aedb0 + iStack_34;
  }
  else if ((uVar4 == 1) || ((uVar4 & 0xfffffffd) == 0xfffffffd)) {
    if (iVar1 == 3) {
      iRam200aedb0 = iRam200aedb0 + 2;
    }
    if (iRam200aedd0 == 1) {
      iVar1 = 1;
      iRam200aedb0 = iRam200aedb0 + 4;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
    iRam200aedb0 = iVar1;
  }
  uRam200aedb4 = auStack_2c[0];
  return iVar1;
}


