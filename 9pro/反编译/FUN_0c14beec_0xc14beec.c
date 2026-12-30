// FUN_0c14beec @ 0xc14beec  (thumb)

undefined4 FUN_0c14beec(int param_1,uint *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint auStack_14 [2];
  
  if ((int)param_3 < 0) {
    uVar1 = 1;
    *param_2 = param_3 & 0x7fffffff;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x18);
    if (*(uint *)(iVar2 + 0x2c) <= param_3) {
      param_3 = 0;
      FUN_0c064b8a(0x2c65dea0,0xd18);
    }
    if ((((*(byte *)(*(int *)(*(int *)(iVar2 + 0x38) + param_3 * 4) + 0xb) & 0xc0) == 0x40) &&
        (iVar2 = FUN_0c14aa14(auStack_14), iVar2 != 0)) && (auStack_14[0] != 0xffffffff)) {
      uVar1 = 1;
    }
    else {
      auStack_14[0] = 0;
      uVar1 = 0;
    }
    *param_2 = auStack_14[0];
  }
  return uVar1;
}


