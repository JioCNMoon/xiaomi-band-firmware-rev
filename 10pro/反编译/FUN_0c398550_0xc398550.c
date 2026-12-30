// FUN_0c398550 @ 0xc398550  (thumb)

void FUN_0c398550(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r1;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint auStack_28 [4];
  
  if ((param_2 == 0x2cdc3088) && (*param_4 == '\0')) {
    if ((int)((uint)(byte)param_4[4] << 0x1e) < 0) {
      *(undefined4 *)(param_1 + 0x2e4) = 0;
      **(undefined8 **)(param_1 + 0x10) = 5000;
      hr_mode_state(param_1,*(undefined4 *)(param_1 + 0x10));
      FUN_0c130d20(6,0x2cb770fc,0x2cb767a4,5000);
      return;
    }
    FUN_0c130d20(6,0x2cb77114,0x2cb767a4);
    FUN_0c398140(param_1,param_4);
    return;
  }
  if (param_2 != 0x2cd464bc) {
    if (param_2 != 0x2cd464b4) {
      return;
    }
    *(undefined4 *)(param_1 + 0x2e0) = 0;
    *(undefined4 *)(param_1 + 0x2e4) = 0;
    Read_Local_Supported_Commands(param_1,0x2cb7717c);
    return;
  }
  if (param_4[8] != '\x02') {
    if (param_4[8] != '\x04') {
      return;
    }
    *(undefined4 *)(param_1 + 0x2e0) = 0;
    auStack_28[0] = 0;
    auStack_28[1] = 0;
    auStack_28[2] = 0;
    auStack_28[3] = 0;
    FUN_0c141fe0(1,auStack_28);
    FUN_0c12c100((int)((ulonglong)auStack_28[0] * 1000000000) + auStack_28[2],extraout_r1,
                 (int)((ulonglong)auStack_28[0] * 1000000000 >> 0x20));
    iVar2 = FUN_0c12c0e0();
    piVar4 = *(int **)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x2e4) = 0;
    *piVar4 = iVar2 % 10800000;
    piVar4[1] = iVar2 % 10800000 >> 0x1f;
    hr_mode_state(param_1,*(undefined4 *)(param_1 + 0x10));
    FUN_0c130d20(6,0x2cb77160,0x2cb767a4);
    return;
  }
  puVar11 = *(uint **)(param_1 + 0x5c);
  if (puVar11 == *(uint **)(param_1 + 0x60)) {
    *(undefined1 *)(param_1 + 0x68) = 0;
  }
  else {
    bVar7 = *(char *)(param_1 + 0x68) + 1;
    *(byte *)(param_1 + 0x68) = bVar7;
    puVar10 = *(uint **)(param_1 + 0x60);
    if (1 < bVar7) {
      do {
        while (puVar1 = puVar10 + -3, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
          FUN_0c688864(puVar10[-1],*puVar1 & 0xfffffffe);
          puVar10 = puVar1;
          if (puVar11 == puVar1) goto LAB_0c398666;
        }
        puVar10 = puVar1;
      } while (puVar11 != puVar1);
LAB_0c398666:
      *(uint **)(param_1 + 0x60) = puVar11;
      *(undefined1 *)(param_1 + 0x68) = 0;
    }
  }
  auStack_28[0] = 0;
  auStack_28[1] = 0;
  auStack_28[2] = 0;
  auStack_28[3] = 0;
  FUN_0c141fe0(0,auStack_28);
  uVar8 = auStack_28[0];
  iVar2 = FUN_0c36f560();
  if (iVar2 < 0) {
    iVar2 = iVar2 + 3;
  }
  uVar8 = (iVar2 >> 2) * 0xe10 + uVar8;
  uVar6 = (uVar8 / 0x15180) * 0x15180;
  uVar8 = uVar8 % 0x15180;
  uVar9 = (uint)((int)((ulonglong)uVar8 * 0x91a2b3c5 >> 0x20) << 5) >> 0x10;
  if (uVar6 < *(uint *)(param_1 + 0x2f0) + 0x15180) {
    uVar3 = uVar9 - 8 & 0xffff;
    if (uVar6 < *(uint *)(param_1 + 0x2f0)) {
      uVar5 = 0;
      *(undefined4 *)(param_1 + 0x2ec) = 0;
      *(uint *)(param_1 + 0x2f0) = uVar6;
      if (uVar3 < 4) {
        uVar5 = 2;
        goto LAB_0c3986ec;
      }
      if (3 < uVar9 - 0xe) {
        return;
      }
      goto LAB_0c3986e8;
    }
    if (3 < uVar3) goto LAB_0c3986d6;
    uVar5 = *(uint *)(param_1 + 0x2ec);
    if ((int)(uVar5 << 0x1e) < 0) {
      return;
    }
  }
  else {
    uVar5 = 0;
    *(undefined4 *)(param_1 + 0x2ec) = 0;
    *(uint *)(param_1 + 0x2f0) = uVar6;
    if (3 < uVar9 - 8) {
LAB_0c3986d6:
      if (3 < uVar9 - 0xe) {
        return;
      }
      uVar5 = *(uint *)(param_1 + 0x2ec);
      if ((int)(uVar5 << 0x1d) < 0) {
        return;
      }
LAB_0c3986e8:
      uVar5 = uVar5 | 4;
      goto LAB_0c3986ec;
    }
  }
  uVar5 = uVar5 | 2;
LAB_0c3986ec:
  *(uint *)(param_1 + 0x2ec) = uVar5;
  *(undefined4 *)(param_1 + 0x2e0) = 0;
  iVar2 = FUN_0c12c0e0();
  piVar4 = *(int **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x2e4) = 0;
  *piVar4 = iVar2 % 3600000;
  piVar4[1] = iVar2 % 3600000 >> 0x1f;
  hr_mode_state(param_1,*(undefined4 *)(param_1 + 0x10));
  FUN_0c130d20(6,0x2cb77124,0x2cb767a4,*(undefined4 *)(param_1 + 0x2f0),
               *(undefined4 *)(param_1 + 0x2ec));
  FUN_0c130d20(6,0x2cb77144,0x2cb767a4,uVar8 / 0xe10);
  return;
}


