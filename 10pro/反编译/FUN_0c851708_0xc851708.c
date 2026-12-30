// FUN_0c851708 @ 0xc851708  (thumb)

void FUN_0c851708(int param_1)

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
  
  FUN_0c85475c(1,0x2cca4c0c,0x2cca4bfc,0x200);
  iVar1 = FUN_0c21b98c(*(undefined4 *)(param_1 + 0x24));
  if (iVar1 == 0) {
    FUN_0c21b874(*(undefined4 *)(param_1 + 0x24),&UNK_0c910801);
  }
  iVar1 = FUN_0c21b98c(*(undefined4 *)(param_1 + 0x20));
  if (iVar1 == 0) {
    FUN_0c21b874(*(undefined4 *)(param_1 + 0x20),&UNK_0c91093d);
  }
  iVar1 = FUN_0c21b98c(*(undefined4 *)(param_1 + 0x1c));
  if (iVar1 == 0) {
    FUN_0c21b874(*(undefined4 *)(param_1 + 0x1c),&UNK_0c910949);
  }
  iVar1 = FUN_0c21bd2c(param_1 + 0x28);
  if (iVar1 != 0) {
    FUN_0c21b874(param_1 + 0x28,0);
  }
  FUN_0c85a7b8(0);
  if (*(int *)(param_1 + 0xb0) != 0) {
    FUN_0c257470();
    FUN_0c21b874(param_1 + 0xb8,0);
  }
  if (*(char *)(param_1 + 0xaa) != '\0') {
    iVar1 = 200;
    while (iVar2 = FUN_0c21e860(*(undefined4 *)(param_1 + 0x18)), iVar2 != 0) {
      FUN_0c135d0c(20000);
      FUN_0c21b9a4(*(undefined4 *)(param_1 + 0x18),2);
      iVar1 = iVar1 + -1;
      if (iVar1 == 0) {
        iVar1 = aKz(0x2cb2535c,0x2cb2cb7c);
        if (iVar1 == 0) goto LAB_0c85195c;
        do {
          FUN_0c21e674(*(undefined4 *)(param_1 + 0x18),iVar1);
          iVar2 = FUN_0c12bc8c(2);
          if (iVar1 != iVar2) {
            FUN_0c12aea0(iVar1);
          }
          param_1 = 0x2cca4c80;
          FUN_0c85475c(3,0x2cc960e0,0x2cca4bfc,0x23c,0x2cca4c80,0x2cca4c54,0x2cb343d8,0x2cca4c30);
          FUN_0c124180(0x2cca4208,0x23c,0);
LAB_0c85195c:
          iVar1 = FUN_0c12bc8c(2);
        } while( true );
      }
    }
    aod_alarm_cb(*(undefined4 *)(param_1 + 0x18));
  }
  iVar1 = *(int *)(param_1 + 0x16c);
  if (iVar1 != 0) {
    FUN_0c7fcea4(iVar1);
    FUN_0c688864(iVar1,0x90);
  }
  if (*(int *)(param_1 + 0x170) != 0) {
    FUN_0c688864(*(int *)(param_1 + 0x170),0x1c);
  }
  FUN_0c7d64e8(*(undefined4 *)(param_1 + 0x10));
  FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x14),extraout_r1,*(undefined4 *)(param_1 + 0x158),
               *(undefined4 *)(param_1 + 0x15c));
  puVar6 = *(undefined4 **)(param_1 + 0x164);
  uVar3 = extraout_r1_00;
  puVar5 = *(undefined4 **)(param_1 + 0x160);
  if (*(undefined4 **)(param_1 + 0x160) != puVar6) {
    do {
      puVar4 = puVar5 + 2;
      FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x14),uVar3,*puVar5,puVar5[1]);
      uVar3 = extraout_r1_01;
      puVar5 = puVar4;
    } while (puVar6 != puVar4);
    *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)(param_1 + 0x160);
  }
  FUN_0c7f79b0(param_1);
  data_system_register_src(*(undefined4 *)(param_1 + 0x14));
  data_weather_update_src_cache(*(undefined4 *)(param_1 + 0x10));
  FUN_0c858180(param_1 + 0x140);
  FUN_0c858180(param_1 + 0x14c);
  puVar5 = *(undefined4 **)(param_1 + 0x178);
  if (puVar5 != (undefined4 *)0x0) {
    piVar7 = (int *)*puVar5;
    if (piVar7 != (int *)0x0) {
      if (*piVar7 != 0) {
        FUN_0c8509e8();
      }
      if (piVar7[1] != 0) {
        FUN_0c8509e8();
      }
      if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar7[6],piVar7[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar7,0x28);
    }
    piVar7 = (int *)puVar5[1];
    if (piVar7 != (int *)0x0) {
      if (*piVar7 != 0) {
        FUN_0c8509e8();
      }
      if (piVar7[1] != 0) {
        FUN_0c8509e8();
      }
      if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar7[6],piVar7[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar7,0x28);
    }
    if ((int)((uint)*(byte *)(puVar5 + 4) << 0x1f) < 0) {
      FUN_0c688864(puVar5[6],puVar5[4] & 0xfffffffe);
    }
    FUN_0c688864(puVar5,0x28);
  }
  iVar1 = *(int *)(param_1 + 0x160);
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x164) = iVar1;
    FUN_0c688864(iVar1,*(int *)(param_1 + 0x168) - iVar1);
  }
  FUN_0c858180(param_1 + 0x14c);
  FUN_0c858180(param_1 + 0x140);
  FUN_0c688864(param_1,0x180);
  return;
}


