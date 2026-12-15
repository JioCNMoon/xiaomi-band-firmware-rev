// euv_pipe_listen_callback @ 0xc1bc60c  (thumb)

int euv_pipe_listen_callback(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_0c1a0230(param_1,1,0);
  iVar2 = FUN_0ca4edf8(iVar1,0x2e);
  if (iVar2 != 0) {
    FUN_0c19e110(param_1,iVar1,iVar2 - iVar1);
    uVar3 = FUN_0c19dd60(param_1,0xffffffff,0);
    FUN_0c19e420(param_1,0xfff0b9d7,0x2cbbe34c);
    iVar2 = FUN_0c19dd60(param_1,0xffffffff,0);
    if (iVar2 == 0) {
      FUN_0c19fbac(param_1,0x2cbbe2f0,0x2cbbe34c);
    }
    iVar2 = FUN_0c1bbf58(param_1,uVar3,iVar2,0x2cc774f8,0x2cbef188);
    if (iVar2 == 0) {
      return 1;
    }
    iVar4 = FUN_0c1bc454(param_1,iVar2,iVar1);
    if (iVar4 == 0) {
      FUN_0c19e154(param_1,iVar2);
      iVar2 = 2;
    }
    else {
      if (iVar4 == 2) {
        FUN_0c19e1b0(param_1,0x2cbbe354,iVar1,iVar2);
        return 1;
      }
      uVar3 = FUN_0c19dd60(param_1,1,0);
      uVar5 = FUN_0c19dd60(param_1,0xffffffff,0);
      iVar2 = FUN_0c19fbac(param_1,0x2cbbe310,uVar3,iVar2,uVar5);
    }
  }
  return iVar2;
}


