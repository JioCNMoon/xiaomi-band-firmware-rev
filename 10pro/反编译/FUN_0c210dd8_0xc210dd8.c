// FUN_0c210dd8 @ 0xc210dd8  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c210dd8(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar6;
  undefined4 extraout_r1_01;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  
  puVar7 = param_1 + 4;
  iVar1 = (*(code *)*param_1)(puVar7,0xf8);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)func_0x0c4c8980(iVar1,0,0xf8);
    *(undefined1 *)(puVar2 + 1) = 5;
    *puVar2 = 1;
    iVar1 = param_1[0x14];
    *(undefined4 **)(iVar1 + 4) = puVar2 + 2;
    puVar2[2] = iVar1;
    puVar2[3] = param_1 + 0x14;
    param_1[0x14] = puVar2 + 2;
    iVar1 = (*(code *)*param_1)(puVar7,param_1[0x10] << 3);
    puVar2[10] = iVar1;
    if (iVar1 != 0) {
      puVar2[4] = param_1;
      iVar1 = param_1[0x12];
      *(undefined4 **)(iVar1 + 4) = puVar2 + 5;
      puVar2[5] = iVar1;
      puVar2[6] = param_1 + 0x12;
      param_1[0x12] = puVar2 + 5;
      if (0 < (int)param_1[0x10]) {
        iVar1 = 0;
        do {
          puVar7 = (undefined4 *)(puVar2[10] + iVar1 * 8);
          *puVar7 = 0;
          puVar7[1] = 2;
          iVar1 = iVar1 + 1;
        } while (iVar1 < (int)param_1[0x10]);
      }
      puVar2[0x10] = 0;
      puVar2[0x11] = 2;
      puVar2[0x12] = 0;
      puVar2[0x13] = 2;
      puVar2[0x14] = 0;
      puVar2[0x15] = 2;
      iVar1 = puVar2[10];
      puVar2[0x38] = puVar2 + 0x38;
      puVar2[0x39] = puVar2 + 0x38;
      uVar12 = FUN_0c1e167c(puVar2);
      *(undefined8 *)(iVar1 + 8) = uVar12;
      uVar13 = FUN_0c1e81f0(puVar2,&UNK_0c273231,0x2cb31d9c,0,0,0,*(undefined4 *)(puVar2[10] + 8),
                            *(undefined4 *)(puVar2[10] + 0xc));
      *(ulonglong *)(puVar2 + 0xc) = uVar13;
      iVar1 = puVar2[10];
      if (0xfffffff4ffffffff < uVar13) {
        *(int *)uVar13 = *(int *)uVar13 + 1;
      }
      *(ulonglong *)(iVar1 + 0x68) = uVar13;
      iVar1 = puVar2[10];
      uVar12 = FUN_0c1e167c(puVar2,1,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),1);
      *(undefined8 *)(iVar1 + 0x18) = uVar12;
      uVar15 = 3;
      FUN_0c210518(puVar2,3,*(undefined4 *)(puVar2[10] + 0x18),*(undefined4 *)(puVar2[10] + 0x1c),
                   0x2cce8d88,3);
      puVar7 = (undefined4 *)0x2cce77a4;
      puVar11 = puVar2 + 0x14;
      while( true ) {
        uVar12 = FUN_0c1e167c(puVar2,1,*(undefined4 *)(puVar2[10] + 0x18),
                              *(undefined4 *)(puVar2[10] + 0x1c),1);
        uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
        uVar3 = (undefined4)uVar12;
        puVar7 = puVar7 + 1;
        pbVar10 = (byte *)*puVar7;
        piVar4 = (int *)func_0x0c4c85b0(pbVar10);
        if (((piVar4 == (int *)0x0) || (9 < *pbVar10 - 0x30)) &&
           (iVar1 = FUN_0c1b48dc(puVar2[4],pbVar10,piVar4), iVar1 != 0)) break;
        uVar14 = FUN_0c1d4b50(puVar2,pbVar10,piVar4);
        iVar6 = (int)((ulonglong)uVar14 >> 0x20);
        if (iVar6 != 6) {
          uVar14 = FUN_0c1b5f30(puVar2[4],(int)uVar14);
          iVar6 = (int)((ulonglong)uVar14 >> 0x20);
          iVar1 = (int)uVar14;
          if (iVar1 != 0) break;
        }
        FUN_0c1c86a8(puVar2,iVar6,uVar3,uVar5,0x38,uVar15,0x600000000,0x300000000,0x300000000,0x2703
                    );
        iVar1 = puVar2[4];
        uVar8 = *(uint *)(iVar1 + 0x2c);
        while (uVar8 < 0x32) {
          uVar14 = CONCAT44(pbVar10,piVar4);
          FUN_0c124180(0x2cb3a3ec,0xca6,0);
LAB_0c211060:
          pbVar10 = (byte *)((ulonglong)uVar14 >> 0x20);
          uVar9 = (undefined4)uVar14;
          piVar4 = *(int **)(*(int *)(puVar2[4] + 0x38) + iVar1 * 4);
          uVar14 = CONCAT44(piVar4,uVar9);
          iVar1 = *piVar4;
          *piVar4 = iVar1 + -1;
          if (iVar1 + -1 < 1) {
            FUN_0c1b3ab0();
            uVar14 = CONCAT44(extraout_r1_01,uVar9);
          }
LAB_0c210f64:
          piVar4 = (int *)uVar14;
          FUN_0c1c86a8(puVar2,(int)((ulonglong)uVar14 >> 0x20),uVar3,uVar5,0x38,uVar15,piVar4,
                       pbVar10,0x300000000,0x300000000,0x2703);
          if (((byte *)0xfffffff4 < pbVar10) &&
             (iVar1 = *piVar4, *piVar4 = iVar1 + -1, iVar1 + -1 < 1)) {
            FUN_0c1b81e0(puVar2[4],extraout_r1,piVar4,pbVar10);
          }
          iVar1 = puVar2[4];
          uVar8 = *(uint *)(iVar1 + 0x2c);
        }
        piVar4 = *(int **)(*(int *)(iVar1 + 0x38) + 0xc4);
        *piVar4 = *piVar4 + 1;
        FUN_0c1c86a8(puVar2,0x2703,uVar3,uVar5,0x35,uVar15,piVar4,0xfffffff9,0x300000000,0x300000000
                     ,0x2703);
        iVar1 = *piVar4;
        *piVar4 = iVar1 + -1;
        if (iVar1 + -1 < 1) {
          FUN_0c1b81e0(puVar2[4],extraout_r1_00,piVar4,0xfffffff9);
          *(undefined8 *)(puVar11 + 2) = uVar12;
        }
        else {
          *(undefined8 *)(puVar11 + 2) = uVar12;
        }
        puVar11 = puVar11 + 2;
        if (puVar2 + 0x24 == puVar11) {
          iVar1 = puVar2[10];
          uVar12 = FUN_0c1e167c(puVar2,2,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),2);
          *(undefined8 *)(iVar1 + 0x10) = uVar12;
          uVar15 = *(undefined4 *)(puVar2[10] + 0x10);
          if (*(int *)(puVar2[10] + 0x14) != -1) {
            uVar15 = 0;
          }
          uVar15 = FUN_0c1e1500(puVar2,uVar15,1);
          puVar2[9] = uVar15;
          FUN_0c1de818(puVar2,puVar2 + 9,0,0x32,10);
          return puVar2;
        }
      }
      uVar14 = FUN_0c1d4e28(puVar2,iVar1,1);
      pbVar10 = (byte *)((ulonglong)uVar14 >> 0x20);
      if (0xd3 < iVar1) goto LAB_0c211060;
      goto LAB_0c210f64;
    }
    (*(code *)param_1[1])(puVar7,puVar2);
  }
  return (undefined4 *)0x0;
}


