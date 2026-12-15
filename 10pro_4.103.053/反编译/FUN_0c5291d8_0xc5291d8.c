// FUN_0c5291d8 @ 0xc5291d8  (thumb)

void FUN_0c5291d8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  undefined4 extraout_r1_01;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  
  FUN_0ca4ef40(6,0,0x2cc29be4,0x2cc29bd4,0x1ca);
  iVar1 = FUN_0c278624(*(undefined4 *)(param_1 + 0x24));
  if (iVar1 == 0) {
    FUN_0c278508(*(undefined4 *)(param_1 + 0x24),0xc52843d);
  }
  iVar1 = FUN_0c278624(*(undefined4 *)(param_1 + 0x20));
  if (iVar1 == 0) {
    FUN_0c278508(*(undefined4 *)(param_1 + 0x20),0xc5284f5);
  }
  iVar1 = FUN_0c278624(*(undefined4 *)(param_1 + 0x1c));
  if (iVar1 == 0) {
    FUN_0c278508(*(undefined4 *)(param_1 + 0x1c),0xc528505);
  }
  FUN_0c4c0170(0);
  if (*(char *)(param_1 + 0x7e) != '\0') {
    iVar1 = 200;
    while (iVar2 = FUN_0c27b90c(*(undefined4 *)(param_1 + 0x18)), iVar2 != 0) {
      FUN_0ca545cc(20000);
      FUN_0c278684(*(undefined4 *)(param_1 + 0x18),2);
      iVar1 = iVar1 + -1;
      if (iVar1 == 0) {
        iVar1 = FUN_0ca46f2c(0x2cc29c90,0x2cbc1f2c);
        if (iVar1 == 0) goto LAB_0c5293f6;
        do {
          FUN_0c27b71c(*(undefined4 *)(param_1 + 0x18),iVar1);
          iVar2 = FUN_0ca47eb0(2);
          if (iVar1 != iVar2) {
            FUN_0ca47014(iVar1);
          }
          param_1 = 0x1f0;
          FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc29bd4,0x1f0,0x2cc29c58,0x2cc29c2c,0x2cd054b0,0x2cc29c08);
          FUN_0ca3dfe4(0x2cc293d8,0x1f0,0);
LAB_0c5293f6:
          iVar1 = FUN_0ca47eb0(2);
        } while( true );
      }
    }
    FUN_0ca57f88(*(undefined4 *)(param_1 + 0x18));
  }
  iVar1 = *(int *)(param_1 + 0xac);
  if (iVar1 != 0) {
    FUN_0c4da02c(iVar1);
    FUN_0c9c1eac(iVar1,0x90);
  }
  FUN_0c4c114c(*(undefined4 *)(param_1 + 0x10));
  FUN_0c4c1044(*(undefined4 *)(param_1 + 0x14),extraout_r1,*(undefined4 *)(param_1 + 0x98),
               *(undefined4 *)(param_1 + 0x9c));
  puVar6 = *(undefined4 **)(param_1 + 0xa4);
  uVar3 = extraout_r1_00;
  puVar5 = *(undefined4 **)(param_1 + 0xa0);
  if (*(undefined4 **)(param_1 + 0xa0) != puVar6) {
    do {
      puVar4 = puVar5 + 2;
      FUN_0c4c1044(*(undefined4 *)(param_1 + 0x14),uVar3,*puVar5,puVar5[1]);
      uVar3 = extraout_r1_01;
      puVar5 = puVar4;
    } while (puVar6 != puVar4);
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0xa0);
  }
  FUN_0c4d38dc(param_1);
  FUN_0c4c10b4(*(undefined4 *)(param_1 + 0x14));
  FUN_0c4c10c4(*(undefined4 *)(param_1 + 0x10));
  FUN_0c52f78c(param_1 + 0x80);
  FUN_0c52f78c(param_1 + 0x8c);
  puVar5 = *(undefined4 **)(param_1 + 0xb4);
  if (puVar5 != (undefined4 *)0x0) {
    piVar7 = (int *)*puVar5;
    if (piVar7 != (int *)0x0) {
      if (*piVar7 != 0) {
        FUN_0c528688();
      }
      if (piVar7[1] != 0) {
        FUN_0c528688();
      }
      if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(piVar7[6],piVar7[4] & 0xfffffffe);
      }
      FUN_0c9c1eac(piVar7,0x28);
    }
    piVar7 = (int *)puVar5[1];
    if (piVar7 != (int *)0x0) {
      if (*piVar7 != 0) {
        FUN_0c528688();
      }
      if (piVar7[1] != 0) {
        FUN_0c528688();
      }
      if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(piVar7[6],piVar7[4] & 0xfffffffe);
      }
      FUN_0c9c1eac(piVar7,0x28);
    }
    if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
      FUN_0c9c1eac(puVar5[6],puVar5[4] & 0xfffffffe);
    }
    FUN_0c9c1eac(puVar5,0x28);
  }
  iVar1 = *(int *)(param_1 + 0xa0);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0xa4) = iVar1;
    FUN_0c9c1eac(iVar1,*(int *)(param_1 + 0xa8) - iVar1);
  }
  FUN_0c52f78c(param_1 + 0x8c);
  FUN_0c52f78c(param_1 + 0x80);
  FUN_0c9c1e9c(param_1,0xc0);
  return;
}


