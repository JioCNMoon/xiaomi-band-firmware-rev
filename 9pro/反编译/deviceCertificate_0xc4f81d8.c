// deviceCertificate @ 0xc4f81d8  (thumb)

void deviceCertificate(undefined1 *param_1,undefined4 *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined *puVar8;
  uint unaff_r4;
  uint uVar9;
  uint unaff_r5;
  int iVar10;
  int iVar11;
  int unaff_r6;
  uint unaff_r7;
  int unaff_r9;
  int in_lr;
  bool bVar12;
  undefined1 uStack_38;
  int iStack_2c;
  
  puVar6 = param_2 + 0xe;
  iStack_2c = (int)param_2[0x2e] >> 2;
  uVar7 = (puVar6 + iStack_2c * 2)[1];
  puVar8 = (undefined *)(param_2[0x2e] & 3);
  bVar12 = (undefined *)0x2 < puVar8;
  puVar4 = &UNK_0c4f821c;
  uVar9 = unaff_r4;
  switch(puVar8) {
  case (undefined *)0x0:
    uVar9 = 0x73514d4b;
    param_2 = (undefined4 *)(in_lr + -0x4d2487e5);
    cVar1 = *(char *)(unaff_r6 + (int)param_2);
    unaff_r7 = (uint)cVar1;
    puRam73514d6f = param_2;
    *(char *)(unaff_r6 + (int)param_2) = cVar1;
    iVar10 = *(int *)(in_lr + -0x4d248771);
    *(char *)(unaff_r6 + 4) = (char)iVar10;
    unaff_r6 = 0x4a6f4e52;
    sRambdc09b9d = (short)cVar1;
    unaff_r5 = iVar10 + 0x4e;
    puVar8 = &UNK_0c578251;
  case (undefined *)0x1:
    unaff_r4 = uVar9 + 0x5a;
    *(char *)(unaff_r6 + 0x1d) = (char)puVar8;
    puVar4 = *(undefined **)(unaff_r6 + 4);
    *(char *)(unaff_r5 + 0x19) = (char)unaff_r7;
    uVar2 = unaff_r7 + 0x43;
    unaff_r6 = unaff_r6 + unaff_r9;
    *(short *)((unaff_r4 | 0x416a4d80) + (int)param_2) = (short)(uVar2 >> 8);
    puVar8 = puVar8 + (unaff_r4 | 0x416a4d80) + 1;
    unaff_r5 = uVar2 >> 0x10;
    *(short *)(uVar9 + 0x73514da5) = (short)puVar4;
    *(uint *)(uVar9 + 0x8e) = unaff_r5;
    *(char *)(unaff_r6 + 9) = (char)(uVar2 >> 0x10);
    unaff_r7 = uRam000000a9;
    *(uint *)(unaff_r5 + 0x24) = uRam000000a9;
  case (undefined *)0x2:
    param_1 = (undefined1 *)0x4e;
    puVar4[0x58597939] = (char)puVar4;
    *(char *)(unaff_r9 * unaff_r9 + 0x4e) = (char)(unaff_r9 * unaff_r9);
    bVar12 = 0x2c < unaff_r5 - 0x1e8;
    unaff_r5 = 0x424e4154;
    param_2 = (undefined4 *)0x47624842;
    uRam00000067 = (undefined1)unaff_r4;
  case (undefined *)0x3:
    uVar9 = (int)param_1 * unaff_r4;
    *(short *)(unaff_r6 + unaff_r5) = (short)param_2;
    puVar5 = param_1 + (int)(puVar4 + (CARRY4(unaff_r7,uVar9) ||
                                      CARRY4(unaff_r7 + uVar9,
                                             (uint)(CARRY4((uint)puVar8,(uint)param_1) ||
                                                   CARRY4((uint)(param_1 + (int)puVar8),(uint)bVar12
                                                         )))));
    iVar3 = *(int *)(unaff_r6 + uVar9);
    *(char *)(unaff_r5 + 1) = (char)iVar3;
    iVar11 = *(int *)(puVar5 + 0x14);
    iVar3 = iVar3 + -0x4e;
    *(undefined1 **)(param_1 + iVar3) = puVar5;
    uVar9 = *(uint *)(puVar5 + 0x24);
    *(char *)(unaff_r6 + 1) = (char)iVar3;
    cVar1 = (char)*(undefined4 *)(-iVar3 + 4) + -0x47;
    uVar2 = uVar9 + 0x77;
    iVar10 = (0xffffff88 < uVar9) + uVar2;
    puVar5[iVar11 + iVar10] = cVar1;
    puVar5[iVar10 + 0xd] = cVar1;
    iVar11 = *(int *)(puVar5 + iVar10 + 0x35785a51);
    *(int *)(puVar5 + iVar10 + 0x35785a51) = iVar11;
    *(undefined1 *)(uVar9 + 0x94) = 0x51;
    *(uint *)(uVar9 + 0xeb) = (uint)*(byte *)(*(char *)(iVar11 * 2) + 9);
                    /* WARNING: Could not recover jumptable at 0x0c578312. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(-iVar3 + uVar2 +
              (uint)(CARRY4((uint)puVar5,uVar2) ||
                    CARRY4((uint)(puVar5 + uVar2),(uint)(0xffffff88 < uVar9)))))();
    return;
  default:
    puVar6[iStack_2c * 2] = puVar6[iStack_2c * 2];
    (puVar6 + iStack_2c * 2)[1] = uVar7;
    iStack_2c = iStack_2c + 1;
    if (0x37 < (int)param_2[0x2e]) {
      for (; iStack_2c < 0x10; iStack_2c = iStack_2c + 1) {
        puVar6[iStack_2c * 2] = 0;
        (puVar6 + iStack_2c * 2)[1] = 0;
      }
      FUN_0c4e86a0(param_2,puVar6,0x40);
      iStack_2c = 0;
    }
    for (; iStack_2c < 0xe; iStack_2c = iStack_2c + 1) {
      puVar6[iStack_2c * 2] = 0;
      (puVar6 + iStack_2c * 2)[1] = 0;
    }
    param_2[0x2a] = param_2[0xc];
    param_2[0x2b] = param_2[0xd];
    param_2[0x2c] = param_2[10];
    param_2[0x2d] = param_2[0xb];
    FUN_0c4e86a0(param_2,puVar6,0x40);
    uVar7 = *param_2;
    *param_1 = (char)((uint)uVar7 >> 0x18);
    param_1[1] = (char)((uint)uVar7 >> 0x10);
    param_1[2] = (char)((uint)uVar7 >> 8);
    uStack_38 = (undefined1)uVar7;
    param_1[3] = uStack_38;
    uVar7 = param_2[2];
    param_1[4] = (char)((uint)uVar7 >> 0x18);
    param_1[5] = (char)((uint)uVar7 >> 0x10);
    param_1[6] = (char)((uint)uVar7 >> 8);
    uStack_38 = (undefined1)uVar7;
    param_1[7] = uStack_38;
    uVar7 = param_2[4];
    param_1[8] = (char)((uint)uVar7 >> 0x18);
    param_1[9] = (char)((uint)uVar7 >> 0x10);
    param_1[10] = (char)((uint)uVar7 >> 8);
    uStack_38 = (undefined1)uVar7;
    param_1[0xb] = uStack_38;
    uVar7 = param_2[6];
    param_1[0xc] = (char)((uint)uVar7 >> 0x18);
    param_1[0xd] = (char)((uint)uVar7 >> 0x10);
    param_1[0xe] = (char)((uint)uVar7 >> 8);
    uStack_38 = (undefined1)uVar7;
    param_1[0xf] = uStack_38;
    uVar7 = param_2[8];
    param_1[0x10] = (char)((uint)uVar7 >> 0x18);
    param_1[0x11] = (char)((uint)uVar7 >> 0x10);
    param_1[0x12] = (char)((uint)uVar7 >> 8);
    uStack_38 = (undefined1)uVar7;
    param_1[0x13] = uStack_38;
    param_2[0x2e] = 0;
    return;
  }
}


