// FUN_0c38030c @ 0xc38030c  (thumb)

void FUN_0c38030c(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uStack_80;
  int iStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  puVar5 = *(uint **)(param_1 + 800);
  puVar3 = *(uint **)(param_1 + 0x324);
  while (puVar4 = puVar3, puVar3 != puVar5) {
    while (puVar3 = puVar4 + -3, -1 < (int)((uint)(byte)*puVar3 << 0x1f)) {
      puVar4 = puVar3;
      if (puVar5 == puVar3) goto LAB_0c38032e;
    }
    FUN_0c688864(puVar4[-1],*puVar3 & 0xfffffffe);
  }
LAB_0c38032e:
  *(uint **)(param_1 + 0x324) = puVar5;
  puVar2 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x20) + 0x28))(*(int **)(param_1 + 0x20),param_1 + 800)
  ;
  if (*(int *)(param_1 + 0x428) != 0) {
    Set_External_Frame_Configuration();
    iVar6 = *(int *)(param_1 + 0x428);
    if (iVar6 != 0) {
      Set_MWS_Channel_Parameters(iVar6);
      FUN_0c688864(iVar6,0xdc);
    }
    *(undefined4 *)(param_1 + 0x428) = 0;
    FUN_0c130d20(6,0x2cb74bc8,0x2cb71b50,0x2cb7480c);
  }
  iVar6 = FUN_0c390da8(*(undefined4 *)(param_1 + 0x20),param_1,*(undefined1 *)(param_1 + 0x5e));
  *(int *)(param_1 + 0x428) = iVar6;
  if (iVar6 != 0) {
    FUN_0c130d20(6,0x2cb74be4,0x2cb71b50,0x2cb7480c);
    iVar6 = FUN_0c393f28(*(undefined4 *)(param_1 + 0x428),&UNK_0c43f199,param_1);
    if (iVar6 == 1) {
      FUN_0c130d20(6,0x2cb74c14,0x2cb71b50,0x2cb7480c);
      iVar6 = *(int *)(param_1 + 0x428);
      if (iVar6 != 0) {
        Set_MWS_Channel_Parameters(iVar6);
        FUN_0c688864(iVar6,0xdc);
      }
      *(undefined4 *)(param_1 + 0x428) = 0;
    }
  }
  hr_mode_state(param_1,*(undefined4 *)(param_1 + 0x32c));
  if (*(char *)(param_1 + 0x5d) == '\0') {
    FUN_0c37ffbc(param_1);
    return;
  }
  func_0x0c4c8980(&iStack_70,0,0x50);
  uStack_68 = 6;
  iStack_7c = 0;
  iStack_78 = 0;
  uStack_80 = 0;
  uStack_74 = 0;
  FUN_0c141fe0(0,&uStack_80);
  iVar6 = iStack_7c +
          ((((iStack_7c << 5 | uStack_80 >> 0x1b) - iStack_7c) -
           (uint)(uStack_80 * 0x20 < uStack_80)) * 0x200 | uStack_80 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_80 * 0x3e00,uStack_80);
  uVar1 = iStack_78 / 1000;
  iStack_70 = uStack_80 * 1000000 + uVar1;
  iStack_6c = iStack_7c +
              (((iVar6 * 0x40 | uStack_80 * 0x3e01 >> 0x1a) - iVar6) -
              (uint)(uStack_80 * 0xf8040 < uStack_80 * 0x3e01)) +
              (uint)CARRY4(uStack_80 * 999999,uStack_80) +
              ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_80 * 1000000,uVar1);
  uStack_64 = *puVar2;
  uStack_60 = puVar2[1];
  uStack_5c = puVar2[2];
  uStack_58 = puVar2[3];
  uStack_54 = puVar2[4];
  uStack_50 = puVar2[5];
  uStack_4c = puVar2[6];
  uStack_48 = puVar2[7];
  uStack_44 = puVar2[8];
  uStack_40 = puVar2[9];
  uStack_3c = puVar2[10];
  uStack_38 = puVar2[0xb];
  uStack_34 = puVar2[0xc];
  uStack_30 = puVar2[0xd];
  uStack_2c = puVar2[0xe];
  uStack_28 = puVar2[0xf];
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x24),&iStack_70,uRam2cd464f8);
  FUN_0c130d20(6,0x2cb74c3c,0x2cb71b50,0x2cb7480c);
  FUN_0c37ffbc(param_1);
  return;
}


