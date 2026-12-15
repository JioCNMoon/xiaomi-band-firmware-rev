// bt_sal_spp_server_start @ 0xc26d8b1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
bt_sal_spp_server_start(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 *puVar10;
  uint uVar11;
  int extraout_r3;
  undefined4 uVar12;
  byte *pbVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  
  cVar1 = *(char *)((int)param_4 + 5);
  if (cVar1 == '\x03') {
    pbVar13 = (byte *)param_4[2];
    iVar8 = func_0x0c5975d8(pbVar13);
    if (((iVar8 != 0) && (*pbVar13 - 0x30 < 10)) ||
       (iVar3 = func_0x0c210f7c(*(undefined4 *)(param_1 + 0x10),pbVar13,iVar8), iVar3 == 0)) {
      uVar15 = func_0x0c2310e4(param_1,pbVar13,iVar8);
      if (((int)((ulonglong)uVar15 >> 0x20) == 6) ||
         (iVar3 = func_0x0c213f98(*(undefined4 *)(param_1 + 0x10),(int)uVar15), iVar3 == 0)) {
        return 0x600000000;
      }
    }
    uVar15 = func_0x0c231374(param_1,iVar3,1);
    if (0xd3 < iVar3) {
      func_0x0c212368(*(undefined4 *)(param_1 + 0x10),iVar3);
    }
    return uVar15;
  }
  if (cVar1 == '\b') {
    uVar15 = func_0x0c23c92c(param_1,1,*(undefined4 *)(*(int *)(param_1 + 0x28) + 8),
                             *(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc),1);
    uVar19 = (undefined4)((ulonglong)uVar15 >> 0x20);
    func_0x0c26d0d8(param_1,uVar19,(int)uVar15,uVar19,param_4[2],param_4[3]);
    return uVar15;
  }
  if (cVar1 == '\0') {
    uVar15 = func_0x0c242cc0(param_1,param_4[3],*param_4,*(undefined1 *)(param_4 + 2),
                             *(undefined1 *)((int)param_4 + 9),(int)*(short *)((int)param_4 + 6),
                             *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
    return uVar15;
  }
  puVar4 = (undefined4 *)func_0x0ca47fd4();
  puVar10 = puVar4 + 4;
  uVar15 = (*(code *)*puVar4)(puVar10,0xf8);
  uVar19 = (undefined4)((ulonglong)uVar15 >> 0x20);
  if ((int)uVar15 != 0) {
    puVar5 = (undefined4 *)func_0x0c596e18((int)uVar15,0,0xf8);
    *(undefined1 *)(puVar5 + 1) = 5;
    *puVar5 = 1;
    iVar8 = puVar4[0x14];
    *(undefined4 **)(iVar8 + 4) = puVar5 + 2;
    puVar5[2] = iVar8;
    puVar5[3] = puVar4 + 0x14;
    puVar4[0x14] = puVar5 + 2;
    iVar8 = (*(code *)*puVar4)(puVar10,puVar4[0x10] << 3);
    puVar5[10] = iVar8;
    if (iVar8 != 0) {
      puVar5[4] = puVar4;
      iVar8 = puVar4[0x12];
      *(undefined4 **)(iVar8 + 4) = puVar5 + 5;
      puVar5[5] = iVar8;
      puVar5[6] = puVar4 + 0x12;
      puVar4[0x12] = puVar5 + 5;
      if (0 < (int)puVar4[0x10]) {
        iVar8 = 0;
        do {
          puVar10 = (undefined4 *)(puVar5[10] + iVar8 * 8);
          *puVar10 = 0;
          puVar10[1] = 2;
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)puVar4[0x10]);
      }
      puVar5[0x10] = 0;
      puVar5[0x11] = 2;
      puVar5[0x12] = 0;
      puVar5[0x13] = 2;
      puVar5[0x14] = 0;
      puVar5[0x15] = 2;
      iVar8 = puVar5[10];
      puVar5[0x38] = puVar5 + 0x38;
      puVar5[0x39] = puVar5 + 0x38;
      uVar15 = func_0x0c23c92c(puVar5);
      *(undefined8 *)(iVar8 + 8) = uVar15;
      uVar16 = func_0x0c242cc0(puVar5,_DAT_0c26dc8c,_DAT_0c26dc88,0,0,0,
                               *(undefined4 *)(puVar5[10] + 8),*(undefined4 *)(puVar5[10] + 0xc));
      *(ulonglong *)(puVar5 + 0xc) = uVar16;
      iVar8 = puVar5[10];
      if (0xfffffff4ffffffff < uVar16) {
        *(int *)uVar16 = *(int *)uVar16 + 1;
      }
      *(ulonglong *)(iVar8 + 0x68) = uVar16;
      iVar8 = puVar5[10];
      uVar17 = func_0x0c23c92c(puVar5,1,*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0xc),1);
      uVar2 = uRam0c26dc80;
      uVar15 = uRam0c26dc78;
      *(undefined8 *)(iVar8 + 0x18) = uVar17;
      uVar19 = 3;
      func_0x0c26d0d8(puVar5,3,*(undefined4 *)(puVar5[10] + 0x18),*(undefined4 *)(puVar5[10] + 0x1c)
                      ,_DAT_0c26dc90,3);
      puVar14 = (undefined8 *)(puVar5 + 0x14);
      puVar4 = _DAT_0c26dc98;
LAB_0c26daba:
      do {
        uVar17 = func_0x0c23c92c(puVar5,1,*(undefined4 *)(puVar5[10] + 0x18),
                                 *(undefined4 *)(puVar5[10] + 0x1c),1);
        uVar9 = (undefined4)((ulonglong)uVar17 >> 0x20);
        uVar6 = (undefined4)uVar17;
        puVar4 = puVar4 + 1;
        pbVar13 = (byte *)*puVar4;
        piVar7 = (int *)func_0x0c5975d8(pbVar13);
        if (((piVar7 == (int *)0x0) || (9 < *pbVar13 - 0x30)) &&
           (iVar8 = func_0x0c210f7c(puVar5[4],pbVar13,piVar7), iVar8 != 0)) {
LAB_0c26db0e:
          uVar18 = func_0x0c231374(puVar5,iVar8,1);
          pbVar13 = (byte *)((ulonglong)uVar18 >> 0x20);
          if (0xd3 < iVar8) goto LAB_0c26dc20;
          goto LAB_0c26db24;
        }
        uVar18 = func_0x0c2310e4(puVar5,pbVar13,piVar7);
        iVar3 = (int)((ulonglong)uVar18 >> 0x20);
        if (iVar3 != 6) {
          uVar18 = func_0x0c213f98(puVar5[4],(int)uVar18);
          iVar3 = (int)((ulonglong)uVar18 >> 0x20);
          iVar8 = (int)uVar18;
          if (iVar8 != 0) goto LAB_0c26db0e;
        }
        func_0x0c224d80(puVar5,iVar3,uVar6,uVar9,0x38,uVar19,uVar2,uVar15,uVar15,0x2703);
        iVar8 = puVar5[4];
        uVar11 = *(uint *)(iVar8 + 0x2c);
        while (uVar11 < 0x32) {
          uVar18 = CONCAT44(pbVar13,piVar7);
          func_0x0ca3dfe4(_DAT_0c26dc94,0xc81,0);
          iVar8 = extraout_r3;
LAB_0c26dc20:
          pbVar13 = (byte *)((ulonglong)uVar18 >> 0x20);
          uVar12 = (undefined4)uVar18;
          piVar7 = *(int **)(*(int *)(puVar5[4] + 0x38) + iVar8 * 4);
          uVar18 = CONCAT44(piVar7,uVar12);
          iVar8 = *piVar7;
          *piVar7 = iVar8 + -1;
          if (iVar8 + -1 < 1) {
            func_0x0c210220();
            uVar18 = CONCAT44(extraout_r1_02,uVar12);
          }
LAB_0c26db24:
          piVar7 = (int *)uVar18;
          func_0x0c224d80(puVar5,(int)((ulonglong)uVar18 >> 0x20),uVar6,uVar9,0x38,uVar19,piVar7,
                          pbVar13,uVar15,uVar15,0x2703);
          if (((byte *)0xfffffff4 < pbVar13) &&
             (iVar8 = *piVar7, *piVar7 = iVar8 + -1, iVar8 + -1 < 1)) {
            func_0x0c2149a4(puVar5[4],extraout_r1,piVar7,pbVar13);
          }
          iVar8 = puVar5[4];
          uVar11 = *(uint *)(iVar8 + 0x2c);
        }
        piVar7 = *(int **)(*(int *)(iVar8 + 0x38) + 0xc4);
        *piVar7 = *piVar7 + 1;
        func_0x0c224d80(puVar5,0x2703,uVar6,uVar9,0x35,uVar19,piVar7,0xfffffff9,uVar15,uVar15,0x2703
                       );
        iVar8 = *piVar7;
        *piVar7 = iVar8 + -1;
        if (0 < iVar8 + -1) {
          puVar14 = puVar14 + 1;
          *puVar14 = uVar17;
          if ((undefined8 *)(puVar5 + 0x24) == puVar14) break;
          goto LAB_0c26daba;
        }
        func_0x0c2149a4(puVar5[4],extraout_r1_00,piVar7,0xfffffff9);
        puVar14 = puVar14 + 1;
        *puVar14 = uVar17;
      } while ((undefined8 *)(puVar5 + 0x24) != puVar14);
      iVar8 = puVar5[10];
      uVar15 = func_0x0c23c92c(puVar5,2,*(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 0xc),2);
      *(undefined8 *)(iVar8 + 0x10) = uVar15;
      uVar19 = *(undefined4 *)(puVar5[10] + 0x10);
      if (*(int *)(puVar5[10] + 0x14) != -1) {
        uVar19 = 0;
      }
      uVar19 = func_0x0c23c7b4(puVar5,uVar19,1);
      puVar5[9] = uVar19;
      func_0x0c23a55c(puVar5,puVar5 + 9,0,0x32,10);
      uVar19 = extraout_r1_01;
      goto LAB_0c26dbde;
    }
    (*(code *)puVar4[1])(puVar10,puVar5);
    uVar19 = extraout_r1_03;
  }
  puVar5 = (undefined4 *)0x0;
LAB_0c26dbde:
  return CONCAT44(uVar19,puVar5);
}


