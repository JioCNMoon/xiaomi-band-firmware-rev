// euv_pipe_close_with_cb @ 0xc1bc550  (thumb)

undefined4 euv_pipe_close_with_cb(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = FUN_0c1a0230(param_1,1,0);
  FUN_0c19e420(param_1,0xfff0b9d7,0x2cbbe34c);
  iVar2 = FUN_0c19dd60(param_1,0xffffffff,0);
  if (iVar2 == 0) {
    FUN_0c19fbac(param_1,0x2cbbe2f0,0x2cbbe34c);
  }
  iVar2 = FUN_0c1bbf58(param_1,uVar1,iVar2,0x2cc774f8,0x2cbef188);
  if (iVar2 != 0) {
    iVar3 = FUN_0c1bc454(param_1,iVar2,uVar1);
    if (iVar3 != 0) {
      uVar1 = FUN_0c19dd60(param_1,1,0);
      uVar4 = FUN_0c19dd60(param_1,0xffffffff,0);
      uVar1 = FUN_0c19fbac(param_1,0x2cbbe310,uVar1,iVar2,uVar4);
      return uVar1;
    }
    FUN_0c19e154(param_1,iVar2);
    return 2;
  }
  return 1;
}


