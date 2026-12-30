// FUN_0c9f6c64 @ 0xc9f6c64  (thumb)

undefined4 FUN_0c9f6c64(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = func_0x0ca00a48(param_1,0x2cbd8b00);
  if (iVar2 == 0) {
    uVar3 = FUN_0c9f5174(8,0,0);
    return uVar3;
  }
  iVar2 = FUN_0c9f5264(0x200eb970,param_1);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2ccbcc84,0x2cbf5f50,0x2cdc25d4,param_1);
  }
  else {
    cVar1 = *(char *)(iVar2 + 0x10a);
    if (cVar1 == '\x02') {
      uVar3 = FUN_0c9f4fe0(1,param_1);
      return uVar3;
    }
    if (cVar1 == '\x04') {
      uVar3 = FUN_0c9f5060(1,param_1);
      return uVar3;
    }
    if (cVar1 == '\x01') {
      uVar3 = FUN_0c9f4f5c(1,param_1);
      return uVar3;
    }
    FUN_0c130d20(3,0x2ccbcca0,0x2cbf5f50,0x2cdc25d4,cVar1);
  }
  return 0;
}


