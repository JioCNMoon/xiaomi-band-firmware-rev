// FUN_0c6c9c6c @ 0xc6c9c6c  (thumb)

undefined4 FUN_0c6c9c6c(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0c36f218(2,0x2ccd1ea8,0x2ccd265c,param_4,param_4);
    uVar1 = 1;
  }
  else if (*(short *)(param_1 + 0x14) == 0) {
    FUN_0c36f218(2,0x2ccd1ea8,0x2ccd2687,0,param_4);
    uVar1 = 0x21;
  }
  else {
    if (param_2 < 0x1e) {
      param_3 = (uint)*(byte *)(param_1 + 0x10);
    }
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    if (param_2 < 0x1e) {
      iVar2 = *(int *)(param_1 + 0xc) + param_3;
    }
    else {
      iVar2 = *(int *)(param_1 + 0xc) + param_2;
    }
    *(int *)(param_1 + 0xc) = iVar2;
    FUN_0c6ca294();
    FUN_0c6bdd48(param_1,param_2);
    FUN_0c6c8b5c(param_1,param_5);
    if (0x1517f < *(uint *)(param_1 + 8)) {
      *(undefined4 *)(param_1 + 8) = 0x1f;
    }
    uVar1 = 0;
  }
  return uVar1;
}


