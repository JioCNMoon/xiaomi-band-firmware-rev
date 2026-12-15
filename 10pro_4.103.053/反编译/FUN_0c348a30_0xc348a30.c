// FUN_0c348a30 @ 0xc348a30  (thumb)

undefined4 FUN_0c348a30(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 unaff_r4;
  undefined4 uVar3;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_0c367338(3);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfa600,0x2cd9f8c8);
    }
    uVar3 = 0xffffffea;
  }
  else {
    iVar1 = FUN_0c278624();
    if (iVar1 == 0) {
      if (*param_1 != 0) {
        FUN_0ca57f88();
        *param_1 = 0;
      }
      iVar1 = FUN_0c278a10(param_1);
      if (iVar1 != 0) {
        if (-1 < param_1[0xc] << 0x13) {
          return 0;
        }
        uVar2 = param_1[0xc] & 0xffffefff;
        param_1[0xc] = uVar2;
        FUN_0c279000(param_1[1],param_1 + 0x12,1,uVar2,param_4,unaff_r4,unaff_r7,in_lr);
        uVar2 = param_1[0xc];
        if (((int)(uVar2 << 0x1d) < 0) &&
           (param_1[0xc] = uVar2 & 0xfffffffb, (int)(uVar2 << 0x1c) < 0)) {
          *(int *)(param_1[1] + 4) = *(int *)(param_1[1] + 4) + -1;
        }
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        return 0;
      }
      iVar1 = FUN_0c367338(4);
      uVar3 = 0;
      if (iVar1 != 0) {
        FUN_0ca4ef40(4,0,0x2cbfa644,0x2cd9f8c8);
        return 0;
      }
    }
    else {
      iVar1 = FUN_0c367338(3);
      if (iVar1 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfa61c,0x2cd9f8c8,param_1);
      }
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}


