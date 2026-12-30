// FUN_0c69df38 @ 0xc69df38  (thumb)

void FUN_0c69df38(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar7;
  char *unaff_r4;
  uint *unaff_r6;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  char *pcVar11;
  char in_ZR;
  bool bVar12;
  float fVar13;
  undefined8 uVar14;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  uint *puVar6;
  
  if (in_ZR == '\0') {
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
    if (*(int *)(param_1 + 0x20) == 0 && *(int *)(param_1 + 0x24) == 0) {
      uVar7 = param_2[3];
      *(undefined4 *)(param_1 + 0x20) = param_2[2];
      *(undefined4 *)(param_1 + 0x24) = uVar7;
      uVar7 = param_2[1];
      *(undefined4 *)(unaff_r4 + 0x28) = *param_2;
      *(undefined4 *)(unaff_r4 + 0x2c) = uVar7;
      iVar8 = (int)cRam2cd5489a;
      FUN_0c36f218(2,0x2ccd0686,0x2ccd0993,iVar8);
      FUN_0c36f218(2,0x2ccd0686,0x2ccd09a3,iVar8);
    }
    uVar2 = *unaff_r6;
    uVar4 = unaff_r6[1];
    *(uint *)(unaff_r4 + 0x18) = uVar2;
    *(uint *)(unaff_r4 + 0x1c) = uVar4;
    uVar14 = FUN_0c67e6cc(uVar2 - *(uint *)(unaff_r4 + 0x28),
                          (uVar4 - *(int *)(unaff_r4 + 0x2c)) -
                          (uint)(uVar2 < *(uint *)(unaff_r4 + 0x28)));
    uVar7 = (undefined4)((ulonglong)uVar14 >> 0x20);
    *(int *)(unaff_r4 + 0x30) = (int)uVar14;
    if (*unaff_r4 == '\0') {
      FUN_0c696074(unaff_r6[7],unaff_r6[8],unaff_r6[9],unaff_r6[4],unaff_r6[5],unaff_r6[6],
                   *(undefined4 *)(unaff_r4 + 0x2938),uVar7,unaff_r6[2],unaff_r6[3]);
      puVar9 = (undefined4 *)(*(int *)(unaff_r4 + 0x2938) + 0x2c);
    }
    else {
      puVar9 = (undefined4 *)
               FUN_0c69f374(unaff_r6[7],unaff_r6[8],unaff_r6[9],unaff_r6[4],unaff_r6[5],unaff_r6[6],
                            unaff_r6[10],unaff_r6[0xb],*(undefined4 *)(unaff_r4 + 0x2938),uVar7,
                            unaff_r6[2],unaff_r6[3]);
    }
    uVar7 = puVar9[3];
    in_stack_00000030 = uVar7;
    in_stack_00000024 = *puVar9;
    in_stack_00000028 = puVar9[1];
    in_stack_0000002c = puVar9[2];
    if (199 < *(int *)(unaff_r4 + 0x50)) {
      iVar8 = *(int *)(unaff_r4 + 0x50) + -1;
      *(int *)(unaff_r4 + 0x50) = iVar8;
      iVar8 = iVar8 * 4;
      pcVar11 = unaff_r4 + 0x54;
      do {
        bthci_receive(pcVar11,pcVar11 + 4,iVar8);
        bthci_receive(pcVar11 + 0x960,pcVar11 + 0x964,iVar8);
        bthci_receive(pcVar11 + 0x12c0,pcVar11 + 0x12c4,iVar8);
        bthci_receive(pcVar11 + 0x1c20,pcVar11 + 0x1c24,iVar8);
        pcVar11 = pcVar11 + 800;
      } while (unaff_r4 + 0x9b4 != pcVar11);
      bthci_receive(unaff_r4 + 0x25d4,unaff_r4 + 0x25d8,iVar8);
    }
    iVar8 = *(int *)(unaff_r4 + 0x50);
    pcVar11 = unaff_r4 + iVar8 * 4;
    puVar3 = &stack0x00000024;
    puVar5 = unaff_r6 + 4;
    do {
      puVar6 = puVar5 + 1;
      *(uint *)(pcVar11 + 0x54) = *puVar5;
      *(uint *)(pcVar11 + 0x9b4) = puVar5[3];
      *(uint *)(pcVar11 + 0x1314) = puVar5[6];
      *(undefined4 *)(pcVar11 + 0x1c74) = *puVar3;
      pcVar11 = pcVar11 + 800;
      puVar3 = puVar3 + 1;
      puVar5 = puVar6;
    } while (unaff_r6 + 7 != puVar6);
    *(undefined4 *)(unaff_r4 + (iVar8 + 0x974) * 4 + 4) = uVar7;
    *(int *)(unaff_r4 + 0x50) = iVar8 + 1;
    if (*(int *)(unaff_r4 + 0x4c) == (*(int *)(unaff_r4 + 0x4c) / 0x19) * 0x19) {
      FUN_0c69fbf8(*(undefined4 *)(unaff_r4 + 0x28f8),unaff_r4 + 0x54,unaff_r4 + 0x9b4,200);
      iVar8 = FUN_0c695b4c(&stack0x00000034,5);
      if (0 < iVar8) {
        *(short *)(unaff_r4 + iVar8 * 2 + 0x2912) = *(short *)(unaff_r4 + iVar8 * 2 + 0x2912) + 1;
        *(short *)(unaff_r4 + iVar8 * 2 + 0x291c) = *(short *)(unaff_r4 + iVar8 * 2 + 0x291c) + 1;
      }
    }
    iVar8 = *(int *)(unaff_r4 + 0x2a24);
    iVar8 = FUN_0c69c1b8(*puVar9,puVar9[3],unaff_r6[8],*(undefined4 *)(unaff_r4 + 0x2a28),
                         *(undefined4 *)(iVar8 + 0x68),*(undefined4 *)(iVar8 + 0x6c),
                         *(undefined4 *)(*(int *)(iVar8 + 0x90) + 8));
    *(int *)(unaff_r4 + 0x2930) = iVar8;
    uVar2 = (uint)(byte)unaff_r4[4];
    bVar12 = uVar2 == 1;
    if (bVar12) {
      uVar2 = *(int *)(unaff_r4 + 0x2934) + iVar8;
    }
    if (bVar12) {
      *(uint *)(unaff_r4 + 0x2930) = uVar2;
    }
    uVar2 = FUN_0c69f03c(unaff_r6[8],unaff_r6[9],*puVar9,puVar9[1],puVar9[2],puVar9[3],
                         *(undefined4 *)(unaff_r4 + 0x2a24),*(undefined4 *)(unaff_r4 + 0x2930));
    iVar10 = *(int *)(unaff_r4 + 0x2930);
    iVar8 = *(int *)(unaff_r4 + 0x2948);
    if (iVar8 < iVar10) {
      uVar1 = FUN_0c69c608(unaff_r4 + 0x291c);
      FUN_0c69c4a4();
      fVar13 = (float)FUN_0c69f9a4(uVar1,iVar10 - iVar8,unaff_r4[6]);
      *(float *)(unaff_r4 + 0x2980) = *(float *)(unaff_r4 + 0x2980) + fVar13;
      *(undefined4 *)(unaff_r4 + 0x2948) = *(undefined4 *)(unaff_r4 + 0x2930);
      bthci_send(unaff_r4 + 0x291c,0,10);
    }
    if (unaff_r4[4] == '\x01') {
      uVar4 = unaff_r6[3];
      *(uint *)(unaff_r4 + 0x29f8) = unaff_r6[2];
      *(uint *)(unaff_r4 + 0x29fc) = uVar4;
      FUN_0c69d250();
      *(float *)(unaff_r4 + 0x2980) = (float)(longlong)(int)(*(float *)(unaff_r4 + 0x29ec) + 0.5);
      FUN_0c69dd24();
    }
    if (unaff_r4[4] == '\0') {
      if ((*(int *)(unaff_r4 + 0x4c) == (*(int *)(unaff_r4 + 0x4c) / 0x19) * 0x19) &&
         (*(char *)(*(int *)(unaff_r4 + 0x2a24) + 0x10) == '\0')) {
        *(float *)(unaff_r4 + 0x34) = *(float *)(unaff_r4 + 0x34) + 1.0;
      }
      if (((*(short *)(*(int *)(unaff_r4 + 0x2a24) + 8) == 8) && (uVar2 == 1)) &&
         (*(short *)(unaff_r4 + 0x296c) == 0)) {
        *(short *)(unaff_r4 + 0x296c) = (short)uVar2;
        *(short *)(unaff_r4 + 0x2958) = *(short *)(unaff_r4 + 0x2958) + 1;
        *(float *)(unaff_r4 + 0x2960) = (float)(byte)unaff_r4[5] + *(float *)(unaff_r4 + 0x2960);
        *(undefined4 *)(unaff_r4 + 0x2964) = *(undefined4 *)(unaff_r4 + 0x2944);
        *(undefined4 *)(unaff_r4 + 0x2968) = *(undefined4 *)(unaff_r4 + 0x2940);
        (**(code **)(unaff_r4 + 0x40))(0,unaff_r4 + 0x2958,*(undefined4 *)(unaff_r4 + 0x44));
        FUN_0c36f218(2,0x2ccd0686,0x2ccd09b4,(int)cRam2cd5489a);
      }
      if ((*(ushort *)(unaff_r4 + 0x292c) < uVar2) && (uVar2 != 1)) {
        FUN_0c36f218(2,0x2ccd0686,0x2ccd09c7,(int)cRam2cd5489a);
        unaff_r4[0x2a20] = '\0';
        *(short *)(unaff_r4 + 0x292c) = (short)uVar2;
        FUN_0c69cce8();
        unaff_r4[0x34] = '\0';
        unaff_r4[0x35] = '\0';
        unaff_r4[0x36] = '\0';
        unaff_r4[0x37] = '\0';
      }
      if ((unaff_r4[0x2a20] != '\0') &&
         (iVar8 = FUN_0c69eb74(*(undefined4 *)(unaff_r4 + 0x2a24),*(undefined4 *)(unaff_r4 + 0x2930)
                              ), iVar8 != 0)) {
        unaff_r4[0x2a20] = '\0';
        (**(code **)(unaff_r4 + 0x40))(0,unaff_r4 + 0x2958,*(undefined4 *)(unaff_r4 + 0x44));
        if (*(short *)(*(int *)(unaff_r4 + 0x2950) + 2) != 0) {
          FUN_0c36f218(2,0x2ccd0686,0x2ccd09e1,(int)cRam2cd5489a);
        }
      }
    }
  }
  return;
}


