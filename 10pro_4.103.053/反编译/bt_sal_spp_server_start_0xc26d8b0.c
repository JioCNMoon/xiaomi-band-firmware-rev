// bt_sal_spp_server_start @ 0xc26d8b0  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 *
bt_sal_spp_server_start(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  byte *pbVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  
  cVar1 = *(char *)((int)param_4 + 5);
  if (cVar1 == '\x03') {
    pbVar12 = (byte *)param_4[2];
    iVar4 = func_0x0c5975d8(pbVar12);
    if (((iVar4 != 0) && (*pbVar12 - 0x30 < 10)) ||
       (iVar3 = FUN_0c210f7c(*(undefined4 *)(param_1 + 0x10),pbVar12,iVar4), iVar3 == 0)) {
      uVar13 = FUN_0c2310e4(param_1,pbVar12,iVar4);
      if (((int)((ulonglong)uVar13 >> 0x20) == 6) ||
         (iVar3 = FUN_0c213f98(*(undefined4 *)(param_1 + 0x10),(int)uVar13), iVar3 == 0)) {
        return (undefined4 *)0x0;
      }
    }
    puVar2 = (undefined4 *)FUN_0c231374(param_1,iVar3,1);
    if (0xd3 < iVar3) {
      FUN_0c212368(*(undefined4 *)(param_1 + 0x10),iVar3);
    }
    return puVar2;
  }
  if (cVar1 == '\b') {
    uVar13 = FUN_0c23c92c(param_1,1,*(undefined4 *)(*(int *)(param_1 + 0x28) + 8),
                          *(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc),1);
    uVar16 = (undefined4)((ulonglong)uVar13 >> 0x20);
    FUN_0c26d0d8(param_1,uVar16,(undefined4 *)uVar13,uVar16,param_4[2],param_4[3]);
    return (undefined4 *)uVar13;
  }
  if (cVar1 == '\0') {
    puVar2 = (undefined4 *)
             FUN_0c242cc0(param_1,param_4[3],*param_4,*(undefined1 *)(param_4 + 2),
                          *(undefined1 *)((int)param_4 + 9),(int)*(short *)((int)param_4 + 6),
                          *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
    return puVar2;
  }
  puVar2 = (undefined4 *)FUN_0ca47fd4();
  puVar9 = puVar2 + 4;
  iVar4 = (*(code *)*puVar2)(puVar9,0xf8);
  if (iVar4 != 0) {
    puVar5 = (undefined4 *)func_0x0c596e18(iVar4,0,0xf8);
    *(undefined1 *)(puVar5 + 1) = 5;
    *puVar5 = 1;
    iVar4 = puVar2[0x14];
    *(undefined4 **)(iVar4 + 4) = puVar5 + 2;
    puVar5[2] = iVar4;
    puVar5[3] = puVar2 + 0x14;
    puVar2[0x14] = puVar5 + 2;
    iVar4 = (*(code *)*puVar2)(puVar9,puVar2[0x10] << 3);
    puVar5[10] = iVar4;
    if (iVar4 != 0) {
      puVar5[4] = puVar2;
      iVar4 = puVar2[0x12];
      *(undefined4 **)(iVar4 + 4) = puVar5 + 5;
      puVar5[5] = iVar4;
      puVar5[6] = puVar2 + 0x12;
      puVar2[0x12] = puVar5 + 5;
      if (0 < (int)puVar2[0x10]) {
        iVar4 = 0;
        do {
          puVar9 = (undefined4 *)(puVar5[10] + iVar4 * 8);
          *puVar9 = 0;
          puVar9[1] = 2;
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)puVar2[0x10]);
      }
      puVar5[0x10] = 0;
      puVar5[0x11] = 2;
      puVar5[0x12] = 0;
      puVar5[0x13] = 2;
      puVar5[0x14] = 0;
      puVar5[0x15] = 2;
      iVar4 = puVar5[10];
      puVar5[0x38] = puVar5 + 0x38;
      puVar5[0x39] = puVar5 + 0x38;
      uVar13 = FUN_0c23c92c(puVar5);
      *(undefined8 *)(iVar4 + 8) = uVar13;
      uVar14 = FUN_0c242cc0(puVar5,&UNK_0c20f955,0x2ccef414,0,0,0,*(undefined4 *)(puVar5[10] + 8),
                            *(undefined4 *)(puVar5[10] + 0xc));
      *(ulonglong *)(puVar5 + 0xc) = uVar14;
      iVar4 = puVar5[10];
      if (0xfffffff4ffffffff < uVar14) {
        *(int *)uVar14 = *(int *)uVar14 + 1;
      }
      *(ulonglong *)(iVar4 + 0x68) = uVar14;
      iVar4 = puVar5[10];
      uVar13 = FUN_0c23c92c(puVar5,1,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc),1);
      *(undefined8 *)(iVar4 + 0x18) = uVar13;
      uVar16 = 3;
      FUN_0c26d0d8(puVar5,3,*(undefined4 *)(puVar5[10] + 0x18),*(undefined4 *)(puVar5[10] + 0x1c),
                   0x2cd89d40,3);
      puVar2 = (undefined4 *)0x2cd8875c;
      puVar9 = puVar5 + 0x14;
      while( true ) {
        uVar13 = FUN_0c23c92c(puVar5,1,*(undefined4 *)(puVar5[10] + 0x18),
                              *(undefined4 *)(puVar5[10] + 0x1c),1);
        uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
        uVar6 = (undefined4)uVar13;
        puVar2 = puVar2 + 1;
        pbVar12 = (byte *)*puVar2;
        piVar7 = (int *)func_0x0c5975d8(pbVar12);
        if (((piVar7 == (int *)0x0) || (9 < *pbVar12 - 0x30)) &&
           (iVar4 = FUN_0c210f7c(puVar5[4],pbVar12,piVar7), iVar4 != 0)) break;
        uVar15 = FUN_0c2310e4(puVar5,pbVar12,piVar7);
        iVar3 = (int)((ulonglong)uVar15 >> 0x20);
        if (iVar3 != 6) {
          uVar15 = FUN_0c213f98(puVar5[4],(int)uVar15);
          iVar3 = (int)((ulonglong)uVar15 >> 0x20);
          iVar4 = (int)uVar15;
          if (iVar4 != 0) break;
        }
        FUN_0c224d80(puVar5,iVar3,uVar6,uVar8,0x38,uVar16,0x600000000,0x300000000,0x300000000,0x2703
                    );
        iVar4 = puVar5[4];
        uVar10 = *(uint *)(iVar4 + 0x2c);
        while (uVar10 < 0x32) {
          uVar15 = CONCAT44(pbVar12,piVar7);
          FUN_0ca3dfe4(0x2cbe1774,0xc81,0);
LAB_0c26dc20:
          pbVar12 = (byte *)((ulonglong)uVar15 >> 0x20);
          uVar11 = (undefined4)uVar15;
          piVar7 = *(int **)(*(int *)(puVar5[4] + 0x38) + iVar4 * 4);
          uVar15 = CONCAT44(piVar7,uVar11);
          iVar4 = *piVar7;
          *piVar7 = iVar4 + -1;
          if (iVar4 + -1 < 1) {
            FUN_0c210220();
            uVar15 = CONCAT44(extraout_r1_01,uVar11);
          }
LAB_0c26db24:
          piVar7 = (int *)uVar15;
          FUN_0c224d80(puVar5,(int)((ulonglong)uVar15 >> 0x20),uVar6,uVar8,0x38,uVar16,piVar7,
                       pbVar12,0x300000000,0x300000000,0x2703);
          if (((byte *)0xfffffff4 < pbVar12) &&
             (iVar4 = *piVar7, *piVar7 = iVar4 + -1, iVar4 + -1 < 1)) {
            FUN_0c2149a4(puVar5[4],extraout_r1,piVar7,pbVar12);
          }
          iVar4 = puVar5[4];
          uVar10 = *(uint *)(iVar4 + 0x2c);
        }
        piVar7 = *(int **)(*(int *)(iVar4 + 0x38) + 0xc4);
        *piVar7 = *piVar7 + 1;
        FUN_0c224d80(puVar5,0x2703,uVar6,uVar8,0x35,uVar16,piVar7,0xfffffff9,0x300000000,0x300000000
                     ,0x2703);
        iVar4 = *piVar7;
        *piVar7 = iVar4 + -1;
        if (iVar4 + -1 < 1) {
          FUN_0c2149a4(puVar5[4],extraout_r1_00,piVar7,0xfffffff9);
          *(undefined8 *)(puVar9 + 2) = uVar13;
        }
        else {
          *(undefined8 *)(puVar9 + 2) = uVar13;
        }
        puVar9 = puVar9 + 2;
        if (puVar5 + 0x24 == puVar9) {
          iVar4 = puVar5[10];
          uVar13 = FUN_0c23c92c(puVar5,2,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc),2);
          *(undefined8 *)(iVar4 + 0x10) = uVar13;
          uVar16 = *(undefined4 *)(puVar5[10] + 0x10);
          if (*(int *)(puVar5[10] + 0x14) != -1) {
            uVar16 = 0;
          }
          uVar16 = FUN_0c23c7b4(puVar5,uVar16,1);
          puVar5[9] = uVar16;
          FUN_0c23a55c(puVar5,puVar5 + 9,0,0x32,10);
          return puVar5;
        }
      }
      uVar15 = FUN_0c231374(puVar5,iVar4,1);
      pbVar12 = (byte *)((ulonglong)uVar15 >> 0x20);
      if (0xd3 < iVar4) goto LAB_0c26dc20;
      goto LAB_0c26db24;
    }
    (*(code *)puVar2[1])(puVar9,puVar5);
  }
  return (undefined4 *)0x0;
}


