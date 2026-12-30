// FUN_0c4f5d24 @ 0xc4f5d24  (thumb)

void FUN_0c4f5d24(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c4f5ce8();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cbbe0a0,0x2cb7aa24,0x2cd2b9b0,param_1);
  }
  else {
    if (param_2 < 0x35) {
      if (param_2 - 6 < 0x2c) {
        return;
      }
    }
    else if (param_2 != 0x3a) {
      return;
    }
    *(uint *)(iVar1 + 4) = param_2;
    *(undefined4 *)(iVar1 + 8) = param_4;
    *(undefined4 *)(iVar1 + 0xc) = param_3;
    FUN_0c4c3058(uRam2011710c,0xcc0);
  }
  return;
}


