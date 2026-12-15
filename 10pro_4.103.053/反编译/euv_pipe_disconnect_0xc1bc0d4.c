// euv_pipe_disconnect @ 0xc1bc0d4  (thumb)

undefined4 euv_pipe_disconnect(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c1a0230(param_1,1,0);
  FUN_0c19e420(param_1,0xfff0b9d8,0x2cbbe260);
  iVar2 = FUN_0c19e420(param_1,0xffffffff,uVar1);
  if (iVar2 == 0) {
    FUN_0c19e1b0(param_1,0x2cbbe26c,uVar1);
    return 1;
  }
  FUN_0c19e154(param_1,0x2cbbe28c);
  return 2;
}


