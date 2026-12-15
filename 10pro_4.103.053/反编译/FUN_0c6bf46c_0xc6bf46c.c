// FUN_0c6bf46c @ 0xc6bf46c  (thumb)

void FUN_0c6bf46c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  
  if (iRam20108e08 != 0) {
    func_0x0c5964a8(param_1,&UNK_0c6bf6d5);
    func_0x0c5964a8(param_1,&UNK_0c6bf69d);
    (**(code **)(*(int *)(iRam20108e08 + 8) + 0x5c))(*(int *)(iRam20108e08 + 8),0);
    if (*(char *)(iRam20108e08 + 0x10) == '\0') {
      uVar1 = FUN_0ca41974(uRam2cdd1230);
      FUN_0c8755f8(param_1,0x2cbe8de4,uVar1);
      FUN_0c87552c(param_1,0x4788ff);
      puVar2 = &UNK_0c6bf6d5;
    }
    else {
      uVar1 = FUN_0ca41974(0x2cca4618);
      FUN_0c8755f8(param_1,0x2cbe8de4,uVar1);
      FUN_0c87552c(param_1,0x222222);
      puVar2 = &UNK_0c6bf69d;
    }
    (*(code *)0x2c6c0d)(param_1,puVar2,4,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd12c0);
  return;
}


