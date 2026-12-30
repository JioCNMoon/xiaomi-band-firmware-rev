// FUN_0c3803bc @ 0xc3803bc  (thumb)

void FUN_0c3803bc(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *unaff_r4;
  int unaff_r5;
  int iVar4;
  uint *unaff_r6;
  uint uVar5;
  uint *unaff_r7;
  
  while (FUN_0c688864(unaff_r4[2],*unaff_r4 & 0xfffffffe), unaff_r6 != unaff_r4) {
    while (unaff_r4 = unaff_r4 + -3, -1 < (int)((uint)(byte)*unaff_r4 << 0x1f)) {
      if (unaff_r6 == unaff_r4) goto LAB_0c38032e;
    }
  }
LAB_0c38032e:
  *(uint **)(unaff_r5 + 0x324) = unaff_r6;
  puVar1 = (uint *)(**(code **)(**(int **)(unaff_r5 + 0x20) + 0x28))
                             (*(int **)(unaff_r5 + 0x20),unaff_r5 + 800);
  if (*(int *)(unaff_r5 + 0x428) != 0) {
    Set_External_Frame_Configuration();
    iVar4 = *(int *)(unaff_r5 + 0x428);
    if (iVar4 != 0) {
      Set_MWS_Channel_Parameters(iVar4);
      FUN_0c688864(iVar4,0xdc);
    }
    *(undefined4 *)(unaff_r5 + 0x428) = 0;
    FUN_0c130d20(6,0x2cb74bc8,0x2cb71b50,0x2cb7480c);
  }
  iVar4 = FUN_0c390da8(*(undefined4 *)(unaff_r5 + 0x20));
  *(int *)(unaff_r5 + 0x428) = iVar4;
  if (iVar4 != 0) {
    FUN_0c130d20(6,0x2cb74be4,0x2cb71b50,0x2cb7480c);
    iVar4 = FUN_0c393f28(*(undefined4 *)(unaff_r5 + 0x428),&UNK_0c43f199);
    if (iVar4 == 1) {
      FUN_0c130d20(6,0x2cb74c14,0x2cb71b50,0x2cb7480c);
      iVar4 = *(int *)(unaff_r5 + 0x428);
      if (iVar4 != 0) {
        Set_MWS_Channel_Parameters(iVar4);
        FUN_0c688864(iVar4,0xdc);
      }
      *(undefined4 *)(unaff_r5 + 0x428) = 0;
    }
  }
  hr_mode_state();
  if (*(char *)(unaff_r5 + 0x5d) != '\0') {
    func_0x0c4c8980(unaff_r7 + 4,0,0x50);
    *(undefined1 *)(unaff_r7 + 6) = 6;
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
    *unaff_r7 = 0;
    unaff_r7[3] = 0;
    FUN_0c141fe0();
    uVar5 = *unaff_r7;
    uVar2 = unaff_r7[1];
    iVar4 = uVar2 + ((((uVar2 << 5 | uVar5 >> 0x1b) - uVar2) - (uint)(uVar5 * 0x20 < uVar5)) * 0x200
                    | uVar5 * 0x1f >> 0x17) + (uint)CARRY4(uVar5 * 0x3e00,uVar5);
    uVar3 = (int)unaff_r7[2] / 1000;
    unaff_r7[4] = uVar5 * 1000000 + uVar3;
    unaff_r7[5] = uVar2 + (((iVar4 * 0x40 | uVar5 * 0x3e01 >> 0x1a) - iVar4) -
                          (uint)(uVar5 * 0xf8040 < uVar5 * 0x3e01)) +
                          (uint)CARRY4(uVar5 * 999999,uVar5) +
                  ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar5 * 1000000,uVar3);
    uVar3 = puVar1[1];
    uVar2 = puVar1[2];
    uVar5 = puVar1[3];
    unaff_r7[7] = *puVar1;
    unaff_r7[8] = uVar3;
    unaff_r7[9] = uVar2;
    unaff_r7[10] = uVar5;
    uVar3 = puVar1[5];
    uVar2 = puVar1[6];
    uVar5 = puVar1[7];
    unaff_r7[0xb] = puVar1[4];
    unaff_r7[0xc] = uVar3;
    unaff_r7[0xd] = uVar2;
    unaff_r7[0xe] = uVar5;
    uVar3 = puVar1[9];
    uVar2 = puVar1[10];
    uVar5 = puVar1[0xb];
    unaff_r7[0xf] = puVar1[8];
    unaff_r7[0x10] = uVar3;
    unaff_r7[0x11] = uVar2;
    unaff_r7[0x12] = uVar5;
    uVar3 = puVar1[0xd];
    uVar2 = puVar1[0xe];
    uVar5 = puVar1[0xf];
    unaff_r7[0x13] = puVar1[0xc];
    unaff_r7[0x14] = uVar3;
    unaff_r7[0x15] = uVar2;
    unaff_r7[0x16] = uVar5;
    FUN_0c2297a0(*(undefined4 *)(unaff_r5 + 0x24),unaff_r7 + 4,uRam2cd464f8);
    FUN_0c130d20(6,0x2cb74c3c,0x2cb71b50,0x2cb7480c);
    FUN_0c37ffbc();
    return;
  }
  FUN_0c37ffbc();
  return;
}


