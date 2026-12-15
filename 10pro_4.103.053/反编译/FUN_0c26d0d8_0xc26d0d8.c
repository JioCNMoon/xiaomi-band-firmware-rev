// FUN_0c26d0d8 @ 0xc26d0d8  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 *
FUN_0c26d0d8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 *param_5,int param_6)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  byte *pbVar15;
  int iVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  undefined4 uVar20;
  undefined4 uStack_7c;
  undefined1 auStack_70 [68];
  
  puVar3 = param_1;
  if (0 < param_6) {
    iVar16 = 0;
    if (param_4 == -1) {
      do {
        uVar17 = FUN_0c2330ec(param_1,*param_5);
        uVar12 = (uint)((ulonglong)uVar17 >> 0x20);
        iVar4 = (int)uVar17;
        switch(*(undefined1 *)((int)param_5 + 5)) {
        case 0:
        case 3:
        case 8:
          puVar3 = (undefined4 *)FUN_0c23a85c(param_1,uVar12,param_3,0xffffffff);
          break;
        case 1:
        case 2:
          if (param_5[2] == 0) {
            if (param_5[3] != 0) {
              uVar18 = 0x300000000;
              goto code_r0x0c26d324;
            }
            puVar3 = (undefined4 *)FUN_0c224d80(param_1,uVar12,param_3,0xffffffff);
          }
          else {
            FUN_0ca46938(auStack_70,0x40,0x2cbe4040,*param_5);
            uVar18 = FUN_0c242cc0(param_1,param_5[2],auStack_70,0);
            if (param_5[3] == 0) {
              puVar3 = (undefined4 *)FUN_0c224d80(param_1,0,param_3,0xffffffff);
              if (uVar18 < 0xfffffff500000000) break;
              uVar17 = 0x300000000;
code_r0x0c26d74c:
              uStack_7c = (undefined4)(uVar18 >> 0x20);
              piVar7 = (int *)uVar18;
              iVar2 = *piVar7;
              *piVar7 = iVar2 + -1;
              if (iVar2 + -1 < 1) {
                puVar3 = (undefined4 *)
                         FUN_0c2149a4(param_1[4],(int)((ulonglong)uVar17 >> 0x20),piVar7,uStack_7c);
              }
            }
            else {
code_r0x0c26d324:
              FUN_0ca46938(auStack_70,0x40,0x2cbe4038,*param_5);
              uVar17 = FUN_0c242cc0(param_1,param_5[3],auStack_70,1);
              puVar3 = (undefined4 *)
                       FUN_0c224d80(param_1,(int)((ulonglong)uVar17 >> 0x20),param_3,0xffffffff);
              if (0xfffffff4ffffffff < uVar18) goto code_r0x0c26d74c;
            }
            uVar12 = (uint)((ulonglong)uVar17 >> 0x20);
            piVar7 = (int *)uVar17;
            if ((0xfffffff3 < uVar12 && uVar12 + 0xc != 0) &&
               (iVar2 = *piVar7, *piVar7 = iVar2 + -1, iVar2 + -1 < 1)) {
              puVar3 = (undefined4 *)FUN_0c2149a4(param_1[4],uVar12 + 0xc,piVar7,uVar12);
            }
          }
          break;
        case 4:
          goto code_r0x0c26d3ec;
        case 5:
          uVar12 = param_5[3];
          if (uVar12 != (int)param_5[2] >> 0x1f) {
            uVar17 = FUN_0ca9d3b0();
            uVar8 = (uint)((ulonglong)uVar17 >> 0x20);
            iVar2 = (int)uVar17;
            uVar9 = uVar8 & 0x7fffffff;
            uVar12 = (0x7ff00000 - uVar9) - (uint)(iVar2 != 0);
            if (uVar9 < 0x7ff00000 || 0x7ff00000 - uVar9 < (uint)(iVar2 == 0)) {
              uVar18 = CONCAT44(uVar8 + 0x8007fff4,iVar2);
              goto code_r0x0c26d5de;
            }
          }
          goto code_r0x0c26d3ec;
        case 6:
          uVar12 = param_5[3];
          if ((uVar12 & 0x7fffffff) < 0x7ff00000 ||
              0x7ff00000 - (uVar12 & 0x7fffffff) < (uint)(param_5[2] == 0)) {
            uVar18 = CONCAT44(uVar12 + 0x8007fff4,param_5[2]);
            goto code_r0x0c26d5de;
          }
code_r0x0c26d3ec:
          puVar3 = (undefined4 *)FUN_0c224d80(param_1,uVar12,param_3,0xffffffff);
          break;
        case 7:
          uVar18 = 0x300000000;
code_r0x0c26d5de:
          uVar12 = (uint)(uVar18 >> 0x20);
          puVar3 = (undefined4 *)FUN_0c224d80(param_1,uVar12,param_3,0xffffffff);
          iVar2 = uVar12 + 0xc;
          if ((0xfffffff3 < uVar12 && iVar2 != 0) &&
             (iVar13 = *(int *)uVar18 + -1, *(int *)uVar18 = iVar13, iVar13 < 1)) {
code_r0x0c26d618:
            puVar3 = (undefined4 *)FUN_0c2149a4(param_1[4],iVar2,(int)uVar18,(int)(uVar18 >> 0x20));
          }
          break;
        case 9:
          iVar2 = FUN_0c2330ec(param_1,param_5[2]);
          iVar13 = param_5[3];
          if (iVar13 == 0) {
            uVar18 = FUN_0c223e3c(param_1);
          }
          else if (iVar13 == 1) {
            uVar18 = FUN_0c223e3c(param_1);
          }
          else {
            if (iVar13 != -1) goto LAB_0c26d89e;
            uVar18 = FUN_0c223e3c(param_1,param_3,param_3);
          }
          if (0xd3 < iVar2) {
            FUN_0c212368(param_1[4],iVar2);
          }
          if ((iVar4 != 199) && (iVar4 != 0xd0)) goto code_r0x0c26d5de;
          uVar17 = FUN_0c224d80(param_1,(int)(uVar18 >> 0x20),param_3,0xffffffff);
          iVar2 = (int)((ulonglong)uVar17 >> 0x20);
          puVar3 = (undefined4 *)uVar17;
          if ((0xfffffff4ffffffff < uVar18) &&
             (iVar13 = *(int *)uVar18 + -1, *(int *)uVar18 = iVar13, iVar13 < 1))
          goto code_r0x0c26d618;
          goto code_r0x0c26d2b0;
        default:
          goto LAB_0c26d89e;
        }
        if (0xd3 < iVar4) {
          puVar3 = (undefined4 *)param_1[4];
          piVar7 = *(int **)(puVar3[0xe] + iVar4 * 4);
          iVar4 = *piVar7 + -1;
          *piVar7 = iVar4;
          if (iVar4 < 1) {
            puVar3 = (undefined4 *)FUN_0c210220();
          }
        }
code_r0x0c26d2b0:
        iVar16 = iVar16 + 1;
        param_5 = param_5 + 4;
      } while (param_6 != iVar16);
    }
    else {
      do {
        uVar17 = FUN_0c2330ec(param_1,*param_5);
        uVar12 = (uint)((ulonglong)uVar17 >> 0x20);
        puVar11 = (undefined4 *)uVar17;
        puVar3 = puVar11;
        switch(*(undefined1 *)((int)param_5 + 5)) {
        case 0:
          if ((puVar11 != (undefined4 *)0xc7) && (puVar11 != (undefined4 *)0xd0))
          goto joined_r0x0c26d154;
          goto code_r0x0c26d158;
        case 1:
        case 2:
          if (param_5[2] == 0) {
            if (param_5[3] != 0) {
              uVar18 = 0x300000000;
              goto code_r0x0c26d202;
            }
            puVar3 = (undefined4 *)FUN_0c224d80(param_1,uVar12,param_3,param_4);
          }
          else {
            FUN_0ca46938(auStack_70,0x40,0x2cbe4040,*param_5);
            uVar18 = FUN_0c242cc0(param_1,param_5[2],auStack_70,0);
            if (param_5[3] == 0) {
              puVar3 = (undefined4 *)FUN_0c224d80(param_1,0,param_3,param_4);
              if (uVar18 < 0xfffffff500000000) break;
              uVar17 = 0x300000000;
code_r0x0c26d6f6:
              uStack_7c = (undefined4)(uVar18 >> 0x20);
              piVar7 = (int *)uVar18;
              iVar4 = *piVar7;
              *piVar7 = iVar4 + -1;
              if (iVar4 + -1 < 1) {
                puVar3 = (undefined4 *)
                         FUN_0c2149a4(param_1[4],(int)((ulonglong)uVar17 >> 0x20),piVar7,uStack_7c);
              }
            }
            else {
code_r0x0c26d202:
              FUN_0ca46938(auStack_70,0x40,0x2cbe4038,*param_5);
              uVar17 = FUN_0c242cc0(param_1,param_5[3],auStack_70,1);
              puVar3 = (undefined4 *)
                       FUN_0c224d80(param_1,(int)((ulonglong)uVar17 >> 0x20),param_3,param_4);
              if (0xfffffff4ffffffff < uVar18) goto code_r0x0c26d6f6;
            }
            uVar12 = (uint)((ulonglong)uVar17 >> 0x20);
            piVar7 = (int *)uVar17;
            if ((0xfffffff3 < uVar12 && uVar12 + 0xc != 0) &&
               (iVar4 = *piVar7, *piVar7 = iVar4 + -1, iVar4 + -1 < 1)) {
              puVar3 = (undefined4 *)FUN_0c2149a4(param_1[4],uVar12 + 0xc,piVar7,uVar12);
            }
          }
          break;
        case 3:
        case 8:
          break;
        case 4:
          goto code_r0x0c26d134;
        case 5:
          uVar12 = param_5[3];
          if (uVar12 != (int)param_5[2] >> 0x1f) {
            uVar17 = FUN_0ca9d3b0();
            uVar8 = (uint)((ulonglong)uVar17 >> 0x20);
            iVar4 = (int)uVar17;
            uVar9 = uVar8 & 0x7fffffff;
            uVar12 = (0x7ff00000 - uVar9) - (uint)(iVar4 != 0);
            if (uVar9 < 0x7ff00000 || 0x7ff00000 - uVar9 < (uint)(iVar4 == 0)) {
              uVar18 = CONCAT44(uVar8 + 0x8007fff4,iVar4);
              goto code_r0x0c26d4da;
            }
          }
          goto code_r0x0c26d134;
        case 6:
          uVar12 = param_5[3];
          if ((uVar12 & 0x7fffffff) < 0x7ff00000 ||
              0x7ff00000 - (uVar12 & 0x7fffffff) < (uint)(param_5[2] == 0)) {
            uVar18 = CONCAT44(uVar12 + 0x8007fff4,param_5[2]);
            goto code_r0x0c26d4da;
          }
code_r0x0c26d134:
          puVar3 = (undefined4 *)FUN_0c224d80(param_1,uVar12,param_3,param_4);
          break;
        case 7:
          uVar18 = 0x300000000;
code_r0x0c26d4da:
          uVar12 = (uint)(uVar18 >> 0x20);
          puVar3 = (undefined4 *)FUN_0c224d80(param_1,uVar12,param_3,param_4);
          iVar4 = uVar12 + 0xc;
          if ((0xfffffff3 < uVar12 && iVar4 != 0) &&
             (iVar2 = *(int *)uVar18 + -1, *(int *)uVar18 = iVar2, iVar2 < 1))
          goto code_r0x0c26d512;
          break;
        case 9:
          iVar4 = FUN_0c2330ec(param_1,param_5[2]);
          iVar2 = param_5[3];
          if (iVar2 == 0) {
            uVar18 = FUN_0c223e3c(param_1);
          }
          else if (iVar2 == 1) {
            uVar18 = FUN_0c223e3c(param_1);
          }
          else {
            if (iVar2 != -1) goto LAB_0c26d89e;
            uVar18 = FUN_0c223e3c(param_1,param_4,param_3,param_4);
          }
          if (0xd3 < iVar4) {
            FUN_0c212368(param_1[4],iVar4);
          }
          if ((puVar11 != (undefined4 *)0xc7) && (puVar11 != (undefined4 *)0xd0))
          goto code_r0x0c26d4da;
          uVar17 = FUN_0c224d80(param_1,(int)(uVar18 >> 0x20),param_3,param_4);
          iVar4 = (int)((ulonglong)uVar17 >> 0x20);
          puVar3 = (undefined4 *)uVar17;
          if ((uVar18 < 0xfffffff500000000) ||
             (iVar2 = *(int *)uVar18 + -1, *(int *)uVar18 = iVar2, 0 < iVar2))
          goto code_r0x0c26d158;
code_r0x0c26d512:
          puVar3 = (undefined4 *)FUN_0c2149a4(param_1[4],iVar4,(int)uVar18,(int)(uVar18 >> 0x20));
          break;
        default:
          goto LAB_0c26d89e;
        }
joined_r0x0c26d154:
        if (0xd3 < (int)puVar11) {
          puVar3 = (undefined4 *)param_1[4];
          piVar7 = *(int **)(puVar3[0xe] + (int)puVar11 * 4);
          iVar4 = *piVar7 + -1;
          *piVar7 = iVar4;
          if (iVar4 < 1) {
            puVar3 = (undefined4 *)FUN_0c210220();
          }
        }
code_r0x0c26d158:
        iVar16 = iVar16 + 1;
        param_5 = param_5 + 4;
      } while (param_6 != iVar16);
    }
  }
  return puVar3;
LAB_0c26d89e:
  puVar3 = (undefined4 *)FUN_0ca47fd4();
  cVar1 = *(char *)((int)puVar3 + 5);
  if (cVar1 == '\x03') {
    pbVar15 = (byte *)puVar3[2];
    iVar16 = func_0x0c5975d8(pbVar15);
    if (((iVar16 != 0) && (*pbVar15 - 0x30 < 10)) ||
       (iVar4 = FUN_0c210f7c(puVar3[4],pbVar15,iVar16), iVar4 == 0)) {
      uVar17 = FUN_0c2310e4(puVar3,pbVar15,iVar16);
      if (((int)((ulonglong)uVar17 >> 0x20) == 6) ||
         (iVar4 = FUN_0c213f98(puVar3[4],(int)uVar17), iVar4 == 0)) {
        return (undefined4 *)0x0;
      }
    }
    puVar11 = (undefined4 *)FUN_0c231374(puVar3,iVar4,1);
    if (0xd3 < iVar4) {
      FUN_0c212368(puVar3[4],iVar4);
    }
    return puVar11;
  }
  if (cVar1 == '\b') {
    uVar17 = FUN_0c23c92c(puVar3,1,*(undefined4 *)(puVar3[10] + 8),*(undefined4 *)(puVar3[10] + 0xc)
                          ,1);
    uVar20 = (undefined4)((ulonglong)uVar17 >> 0x20);
    FUN_0c26d0d8(puVar3,uVar20,(undefined4 *)uVar17,uVar20,puVar3[2],puVar3[3]);
    return (undefined4 *)uVar17;
  }
  if (cVar1 == '\0') {
    puVar3 = (undefined4 *)
             FUN_0c242cc0(puVar3,puVar3[3],*puVar3,*(undefined1 *)(puVar3 + 2),
                          *(undefined1 *)((int)puVar3 + 9),(int)*(short *)((int)puVar3 + 6),
                          puVar3[0xc],puVar3[0xd]);
    return puVar3;
  }
  puVar3 = (undefined4 *)FUN_0ca47fd4();
  puVar11 = puVar3 + 4;
  iVar16 = (*(code *)*puVar3)(puVar11,0xf8);
  if (iVar16 != 0) {
    puVar5 = (undefined4 *)func_0x0c596e18(iVar16,0,0xf8);
    *(undefined1 *)(puVar5 + 1) = 5;
    *puVar5 = 1;
    iVar16 = puVar3[0x14];
    *(undefined4 **)(iVar16 + 4) = puVar5 + 2;
    puVar5[2] = iVar16;
    puVar5[3] = puVar3 + 0x14;
    puVar3[0x14] = puVar5 + 2;
    iVar16 = (*(code *)*puVar3)(puVar11,puVar3[0x10] << 3);
    puVar5[10] = iVar16;
    if (iVar16 != 0) {
      puVar5[4] = puVar3;
      iVar16 = puVar3[0x12];
      *(undefined4 **)(iVar16 + 4) = puVar5 + 5;
      puVar5[5] = iVar16;
      puVar5[6] = puVar3 + 0x12;
      puVar3[0x12] = puVar5 + 5;
      if (0 < (int)puVar3[0x10]) {
        iVar16 = 0;
        do {
          puVar11 = (undefined4 *)(puVar5[10] + iVar16 * 8);
          *puVar11 = 0;
          puVar11[1] = 2;
          iVar16 = iVar16 + 1;
        } while (iVar16 < (int)puVar3[0x10]);
      }
      puVar5[0x10] = 0;
      puVar5[0x11] = 2;
      puVar5[0x12] = 0;
      puVar5[0x13] = 2;
      puVar5[0x14] = 0;
      puVar5[0x15] = 2;
      iVar16 = puVar5[10];
      puVar5[0x38] = puVar5 + 0x38;
      puVar5[0x39] = puVar5 + 0x38;
      uVar17 = FUN_0c23c92c(puVar5);
      *(undefined8 *)(iVar16 + 8) = uVar17;
      uVar18 = FUN_0c242cc0(puVar5,&UNK_0c20f955,0x2ccef414,0,0,0,*(undefined4 *)(puVar5[10] + 8),
                            *(undefined4 *)(puVar5[10] + 0xc));
      *(ulonglong *)(puVar5 + 0xc) = uVar18;
      iVar16 = puVar5[10];
      if (0xfffffff4ffffffff < uVar18) {
        *(int *)uVar18 = *(int *)uVar18 + 1;
      }
      *(ulonglong *)(iVar16 + 0x68) = uVar18;
      iVar16 = puVar5[10];
      uVar17 = FUN_0c23c92c(puVar5,1,*(undefined4 *)(iVar16 + 8),*(undefined4 *)(iVar16 + 0xc),1);
      *(undefined8 *)(iVar16 + 0x18) = uVar17;
      uVar20 = 3;
      FUN_0c26d0d8(puVar5,3,*(undefined4 *)(puVar5[10] + 0x18),*(undefined4 *)(puVar5[10] + 0x1c),
                   0x2cd89d40,3);
      puVar3 = (undefined4 *)0x2cd8875c;
      puVar11 = puVar5 + 0x14;
      while( true ) {
        uVar17 = FUN_0c23c92c(puVar5,1,*(undefined4 *)(puVar5[10] + 0x18),
                              *(undefined4 *)(puVar5[10] + 0x1c),1);
        uVar10 = (undefined4)((ulonglong)uVar17 >> 0x20);
        uVar6 = (undefined4)uVar17;
        puVar3 = puVar3 + 1;
        pbVar15 = (byte *)*puVar3;
        piVar7 = (int *)func_0x0c5975d8(pbVar15);
        if (((piVar7 == (int *)0x0) || (9 < *pbVar15 - 0x30)) &&
           (iVar16 = FUN_0c210f7c(puVar5[4],pbVar15,piVar7), iVar16 != 0)) break;
        uVar19 = FUN_0c2310e4(puVar5,pbVar15,piVar7);
        iVar4 = (int)((ulonglong)uVar19 >> 0x20);
        if (iVar4 != 6) {
          uVar19 = FUN_0c213f98(puVar5[4],(int)uVar19);
          iVar4 = (int)((ulonglong)uVar19 >> 0x20);
          iVar16 = (int)uVar19;
          if (iVar16 != 0) break;
        }
        FUN_0c224d80(puVar5,iVar4,uVar6,uVar10,0x38,uVar20,0x600000000,0x300000000,0x300000000,
                     0x2703);
        iVar16 = puVar5[4];
        uVar12 = *(uint *)(iVar16 + 0x2c);
        while (uVar19 = CONCAT44(pbVar15,piVar7), uVar12 < 0x32) {
          FUN_0ca3dfe4(0x2cbe1774,0xc81,0);
LAB_0c26dc20:
          pbVar15 = (byte *)((ulonglong)uVar19 >> 0x20);
          uVar14 = (undefined4)uVar19;
          piVar7 = *(int **)(*(int *)(puVar5[4] + 0x38) + iVar16 * 4);
          uVar19 = CONCAT44(piVar7,uVar14);
          iVar16 = *piVar7;
          *piVar7 = iVar16 + -1;
          if (iVar16 + -1 < 1) {
            FUN_0c210220();
            uVar19 = CONCAT44(extraout_r1_01,uVar14);
          }
LAB_0c26db24:
          piVar7 = (int *)uVar19;
          FUN_0c224d80(puVar5,(int)((ulonglong)uVar19 >> 0x20),uVar6,uVar10,0x38,uVar20,piVar7,
                       pbVar15,0x300000000,0x300000000,0x2703);
          if (((byte *)0xfffffff4 < pbVar15) &&
             (iVar16 = *piVar7, *piVar7 = iVar16 + -1, iVar16 + -1 < 1)) {
            FUN_0c2149a4(puVar5[4],extraout_r1,piVar7,pbVar15);
          }
          iVar16 = puVar5[4];
          uVar12 = *(uint *)(iVar16 + 0x2c);
        }
        piVar7 = *(int **)(*(int *)(iVar16 + 0x38) + 0xc4);
        *piVar7 = *piVar7 + 1;
        FUN_0c224d80(puVar5,0x2703,uVar6,uVar10,0x35,uVar20,piVar7,0xfffffff9,0x300000000,
                     0x300000000,0x2703);
        iVar16 = *piVar7;
        *piVar7 = iVar16 + -1;
        if (iVar16 + -1 < 1) {
          FUN_0c2149a4(puVar5[4],extraout_r1_00,piVar7,0xfffffff9);
          *(undefined8 *)(puVar11 + 2) = uVar17;
        }
        else {
          *(undefined8 *)(puVar11 + 2) = uVar17;
        }
        puVar11 = puVar11 + 2;
        if (puVar5 + 0x24 == puVar11) {
          iVar16 = puVar5[10];
          uVar17 = FUN_0c23c92c(puVar5,2,*(undefined4 *)(iVar16 + 8),*(undefined4 *)(iVar16 + 0xc),2
                               );
          *(undefined8 *)(iVar16 + 0x10) = uVar17;
          uVar20 = *(undefined4 *)(puVar5[10] + 0x10);
          if (*(int *)(puVar5[10] + 0x14) != -1) {
            uVar20 = 0;
          }
          uVar20 = FUN_0c23c7b4(puVar5,uVar20,1);
          puVar5[9] = uVar20;
          FUN_0c23a55c(puVar5,puVar5 + 9,0,0x32,10);
          return puVar5;
        }
      }
      uVar19 = FUN_0c231374(puVar5,iVar16,1);
      pbVar15 = (byte *)((ulonglong)uVar19 >> 0x20);
      if (0xd3 < iVar16) goto LAB_0c26dc20;
      goto LAB_0c26db24;
    }
    (*(code *)puVar3[1])(puVar11,puVar5);
  }
  return (undefined4 *)0x0;
}


