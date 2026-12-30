// FUN_0c0fe878 @ 0xc0fe878  (thumb)

int FUN_0c0fe878(int param_1,uint *param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 unaff_r9;
  uint uStack_38;
  int iStack_30;
  uint uStack_2c;
  
  uVar5 = *param_2;
  uVar4 = param_2[1];
  if ((uVar5 == 0xfffffffe) || (uVar5 < *(uint *)(*(int *)(param_1 + 0x68) + 0x20))) {
    if (uVar4 + param_4 <= *(uint *)(*(int *)(param_1 + 0x68) + 0x1c)) {
      if (param_4 != 0) {
        unaff_r9 = 0;
        uVar1 = *(uint *)(param_1 + 0x10);
        iStack_30 = param_3;
        uStack_2c = param_4;
        goto LAB_0c0fe8d0;
      }
      goto LAB_0c0fe92e;
    }
  }
  else {
    FUN_0c124180(0x2cb25a00,0xe8,0);
  }
  FUN_0c124180(0x2cb25a00,0xe9,0);
  do {
    iStack_30 = iStack_30 + uStack_38;
    uVar1 = *(uint *)(param_1 + 0x10);
LAB_0c0fe8d0:
    while (uVar5 != uVar1) {
      if (uVar1 != 0xffffffff) goto LAB_0c0fe8da;
      *(uint *)(param_1 + 0x10) = uVar5;
      uVar1 = *(uint *)(*(int *)(param_1 + 0x68) + 0x18);
      *(undefined4 *)(param_1 + 0x18) = unaff_r9;
      *(uint *)(param_1 + 0x14) = uVar1 * (uVar4 / uVar1);
      uVar1 = uVar5;
    }
    uVar1 = *(uint *)(param_1 + 0x14);
    if (uVar1 <= uVar4) goto LAB_0c0fe8e6;
LAB_0c0fe8da:
    do {
      uVar1 = FUN_0c124180(0x2cb25a00,0x106,0);
LAB_0c0fe8e6:
      uVar3 = *(int *)(*(int *)(param_1 + 0x68) + 0x28) + uVar1;
    } while (uVar3 <= uVar4);
    uStack_38 = uVar3 - uVar4;
    if (uStack_2c <= uStack_38) {
      uStack_38 = uStack_2c;
    }
    func_0x0c4c8db0((uVar4 - uVar1) + *(int *)(param_1 + 0x1c),iStack_30);
    uStack_2c = uStack_2c - uStack_38;
    uVar4 = uVar4 + uStack_38;
    uVar1 = uVar4 - *(int *)(param_1 + 0x14);
    if (uVar1 < *(uint *)(param_1 + 0x18)) {
      uVar1 = *(uint *)(param_1 + 0x18);
    }
    *(uint *)(param_1 + 0x18) = uVar1;
    if ((uVar1 == *(uint *)(*(int *)(param_1 + 0x68) + 0x28)) &&
       (iVar2 = FUN_0c0fe5a4(param_1,param_1 + 0x10,param_1,0), iVar2 != 0)) {
      return iVar2;
    }
  } while (uStack_2c != 0);
LAB_0c0fe92e:
  uVar4 = FUN_0c105c88(param_2[3],param_3,param_4);
  param_2[3] = uVar4;
  param_2[1] = param_2[1] + param_4;
  return 0;
}


