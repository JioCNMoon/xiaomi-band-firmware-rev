// deviceCertificate @ 0xc4f81d8  (thumb)

void deviceCertificate(undefined1 *param_1,undefined4 *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint unaff_r4;
  uint uVar10;
  uint unaff_r5;
  int iVar11;
  int unaff_r6;
  uint unaff_r7;
  uint uVar12;
  int unaff_r9;
  int in_lr;
  bool bVar13;
  undefined1 uStack_38;
  int iStack_2c;
  
  uVar10 = uRam0c57838c;
  puVar7 = param_2 + 0xe;
  iStack_2c = (int)param_2[0x2e] >> 2;
  uVar8 = (puVar7 + iStack_2c * 2)[1];
  uVar9 = param_2[0x2e] & 3;
  bVar13 = 2 < uVar9;
  iVar5 = 0xc4f821c;
  uVar2 = unaff_r4;
  switch(uVar9) {
  case 0:
    param_2 = (undefined4 *)(in_lr + -0x4d2487e5);
    cVar1 = *(char *)(unaff_r6 + (int)param_2);
    unaff_r7 = (uint)cVar1;
    *(undefined4 **)(uRam0c57838c + 0x24) = param_2;
    *(char *)(unaff_r6 + (int)param_2) = cVar1;
    iVar5 = *(int *)(in_lr + -0x4d248771);
    *(char *)(unaff_r6 + 4) = (char)iVar5;
    unaff_r6 = iRam0c57842c;
    *(short *)(iRam0c57842c + uVar10) = (short)cVar1;
    unaff_r5 = iVar5 + 0x4e;
    uVar9 = 0xc578251;
    uVar2 = uVar10;
  case 1:
    iVar11 = iRam0c578384;
    unaff_r4 = uVar2 + 0x5a;
    *(char *)(unaff_r6 + 0x1d) = (char)uVar9;
    iVar5 = *(int *)(unaff_r6 + 4);
    *(char *)(unaff_r5 + 0x19) = (char)unaff_r7;
    uVar12 = unaff_r7 + 0x43;
    unaff_r6 = unaff_r6 + unaff_r9;
    uVar10 = iVar11 + 0x4fU | unaff_r4;
    *(short *)(uVar10 + (int)param_2) = (short)(uVar12 >> 8);
    uVar9 = uVar9 + uVar10 + 1;
    unaff_r5 = uVar12 >> 0x10;
    *(short *)(uRam0c57838c + unaff_r4) = (short)iVar5;
    *(uint *)(uVar2 + 0x8e) = unaff_r5;
    *(char *)(unaff_r6 + 9) = (char)(uVar12 >> 0x10);
    unaff_r7 = uRam000000a9;
    *(uint *)(unaff_r5 + 0x24) = uRam000000a9;
  case 2:
    param_1 = (undefined1 *)0x4e;
    *(char *)(iVar5 + iRam0c5783c4) = (char)iVar5;
    *(char *)(unaff_r9 * unaff_r9 + 0x4e) = (char)(unaff_r9 * unaff_r9);
    bVar13 = 0x2c < unaff_r5 - 0x1e8;
    uRam00000067 = (undefined1)unaff_r4;
    param_2 = puRam0c5783e4;
    unaff_r5 = uRam0c5782e4;
  case 3:
    uVar10 = (int)param_1 * unaff_r4;
    *(short *)(unaff_r6 + unaff_r5) = (short)param_2;
    puVar6 = param_1 + (uint)(CARRY4(unaff_r7,uVar10) ||
                             CARRY4(unaff_r7 + uVar10,
                                    (uint)(CARRY4(uVar9,(uint)param_1) ||
                                          CARRY4((uint)(param_1 + uVar9),(uint)bVar13)))) + iVar5;
    iVar3 = *(int *)(unaff_r6 + uVar10);
    *(char *)(unaff_r5 + 1) = (char)iVar3;
    iVar11 = *(int *)(puVar6 + 0x14);
    iVar3 = iVar3 + -0x4e;
    *(undefined1 **)(param_1 + iVar3) = puVar6;
    uVar10 = *(uint *)(puVar6 + 0x24);
    *(char *)(unaff_r6 + 1) = (char)iVar3;
    cVar1 = (char)*(undefined4 *)(-iVar3 + 4) + -0x47;
    uVar2 = uVar10 + 0x77;
    iVar5 = (0xffffff88 < uVar10) + uVar2;
    puVar6[iVar11 + iVar5] = cVar1;
    iVar11 = iRam0c578428;
    puVar6[iVar5 + 0xd] = cVar1;
    iVar4 = *(int *)(puVar6 + iVar11 + iVar5);
    *(int *)(puVar6 + iVar11 + iVar5) = iVar4;
    *(char *)(uVar10 + 0x94) = (char)iVar11;
    *(uint *)(uVar10 + 0xeb) = (uint)*(byte *)(*(char *)(iVar4 * 2) + 9);
                    /* WARNING: Could not recover jumptable at 0x0c578312. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(-iVar3 + uVar2 +
              (uint)(CARRY4((uint)puVar6,uVar2) ||
                    CARRY4((uint)(puVar6 + uVar2),(uint)(0xffffff88 < uVar10)))))();
    return;
  default:
    puVar7[iStack_2c * 2] = puVar7[iStack_2c * 2];
    (puVar7 + iStack_2c * 2)[1] = uVar8;
    iStack_2c = iStack_2c + 1;
    if (0x37 < (int)param_2[0x2e]) {
      for (; iStack_2c < 0x10; iStack_2c = iStack_2c + 1) {
        puVar7[iStack_2c * 2] = 0;
        (puVar7 + iStack_2c * 2)[1] = 0;
      }
      FUN_0c4e86a0(param_2,puVar7,0x40);
      iStack_2c = 0;
    }
    for (; iStack_2c < 0xe; iStack_2c = iStack_2c + 1) {
      puVar7[iStack_2c * 2] = 0;
      (puVar7 + iStack_2c * 2)[1] = 0;
    }
    param_2[0x2a] = param_2[0xc];
    param_2[0x2b] = param_2[0xd];
    param_2[0x2c] = param_2[10];
    param_2[0x2d] = param_2[0xb];
    FUN_0c4e86a0(param_2,puVar7,0x40);
    uVar8 = *param_2;
    *param_1 = (char)((uint)uVar8 >> 0x18);
    param_1[1] = (char)((uint)uVar8 >> 0x10);
    param_1[2] = (char)((uint)uVar8 >> 8);
    uStack_38 = (undefined1)uVar8;
    param_1[3] = uStack_38;
    uVar8 = param_2[2];
    param_1[4] = (char)((uint)uVar8 >> 0x18);
    param_1[5] = (char)((uint)uVar8 >> 0x10);
    param_1[6] = (char)((uint)uVar8 >> 8);
    uStack_38 = (undefined1)uVar8;
    param_1[7] = uStack_38;
    uVar8 = param_2[4];
    param_1[8] = (char)((uint)uVar8 >> 0x18);
    param_1[9] = (char)((uint)uVar8 >> 0x10);
    param_1[10] = (char)((uint)uVar8 >> 8);
    uStack_38 = (undefined1)uVar8;
    param_1[0xb] = uStack_38;
    uVar8 = param_2[6];
    param_1[0xc] = (char)((uint)uVar8 >> 0x18);
    param_1[0xd] = (char)((uint)uVar8 >> 0x10);
    param_1[0xe] = (char)((uint)uVar8 >> 8);
    uStack_38 = (undefined1)uVar8;
    param_1[0xf] = uStack_38;
    uVar8 = param_2[8];
    param_1[0x10] = (char)((uint)uVar8 >> 0x18);
    param_1[0x11] = (char)((uint)uVar8 >> 0x10);
    param_1[0x12] = (char)((uint)uVar8 >> 8);
    uStack_38 = (undefined1)uVar8;
    param_1[0x13] = uStack_38;
    param_2[0x2e] = 0;
    return;
  }
}


