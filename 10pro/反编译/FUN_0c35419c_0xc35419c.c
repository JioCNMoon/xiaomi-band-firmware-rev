// FUN_0c35419c @ 0xc35419c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c35430c) overlaps instruction at (ram,0x0c35430a)
    */

void FUN_0c35419c(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined4 *unaff_r4;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  char cVar15;
  undefined1 auStack_48 [24];
  int iStack_30;
  
  iVar13 = 0;
  puVar11 = auStack_48;
  pbVar14 = (byte *)(param_1 + 0x1081);
  iStack_30 = *(int *)(param_1 + 0xf0) - *(int *)(param_1 + 0x100);
  iVar12 = param_1;
  do {
    *(byte **)(puVar11 + 0x1c) = pbVar14;
    pbVar14 = pbVar14 + 1;
    uVar2 = (uint)*pbVar14;
    cVar15 = SBORROW4(uVar2,0x28);
    if (uVar2 < 0x29) {
      if ((uVar2 != 0) && (*(char *)(iVar12 + 0x35) != '\0')) {
        uVar4 = *(uint *)(param_1 + 0xf8);
        uVar9 = *(uint *)(param_1 + 0xf0);
        iVar1 = *(int *)(param_1 + 0xfc);
        iVar10 = *(int *)(param_1 + 0xf4);
        *(uint *)(puVar11 + 0xc) = uVar4;
        *(int *)(puVar11 + 8) = iVar1;
        *(uint *)(puVar11 + 0x10) = uVar2;
        iVar1 = FUN_0c67e7f8(uVar9 - uVar4,(iVar10 - iVar1) - (uint)(uVar9 < uVar4),uVar2,0);
        unaff_r4 = (undefined4 *)(param_1 + iVar13);
        uVar2 = *(uint *)(puVar11 + 0x10);
        *(int *)(puVar11 + 0x14) = iVar1;
        uVar4 = iVar1 * (uVar2 - 1);
        *(int *)(puVar11 + 0x10) = iVar1;
        puVar5 = unaff_r4;
        do {
          puVar5[0x58] = uVar9 - uVar4;
          puVar5[0x59] = iVar10 - (uint)(uVar9 < uVar4);
          puVar5 = puVar5 + 6;
          uVar4 = uVar4 - iVar1;
        } while (puVar5 != unaff_r4 + (short)uVar2 * 6);
        uVar4 = *(uint *)(iVar12 + 0x28);
        uVar6 = *(uint *)(puVar11 + 0x14);
        if (uVar4 < uVar6) {
          uVar6 = uVar6 - uVar4;
        }
        else {
          uVar6 = uVar4 - uVar6;
        }
        if (uVar4 / 0x14 < uVar6) {
          *(int *)(puVar11 + 4) = param_1 + 0x1000;
          if (*(char *)(param_1 + 0x1088) == '\0') {
            uVar3 = *(undefined4 *)(puVar11 + 0xc);
            *(uint *)(puVar11 + 0xc) = uVar6;
            FUN_0c130d20(6,0x2cb6f254,uVar6,uVar6,uVar9,iVar10,uVar3,*(undefined4 *)(puVar11 + 8),
                         uVar2);
            uVar2 = (uint)*pbVar14;
            if ((*(uint *)(iVar12 + 0x28) >> 3 < *(uint *)(puVar11 + 0xc)) &&
               (*(char *)(*(int *)(puVar11 + 4) + 0x88) == '\0')) goto LAB_0c354312;
            goto LAB_0c35438c;
          }
        }
        else if (uVar4 >> 3 < uVar6) goto code_r0x0c354306;
        goto LAB_0c35428e;
      }
    }
    else {
      FUN_0c124180(0x2cb6f0e8,0x4e6,0);
      uVar2 = unaff_r4[5];
      puVar11 = (undefined1 *)unaff_r4[8];
      *(short *)(unaff_r4[6] + 0x14) = (short)*unaff_r4;
      unaff_r4 = (undefined4 *)&DAT_0c3543e4;
      if (cVar15 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0c354306:
      if (*(char *)(param_1 + 0x1088) == '\0') {
LAB_0c354312:
        uVar4 = *(uint *)(param_1 + 0x1090);
        if ((uVar4 == 0 && *(int *)(param_1 + 0x1094) == 0) ||
           ((uint)(*(uint *)(param_1 + 0xf0) - uVar4 < 0xd693a401) <=
            -((*(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0x1094)) -
             (uint)(*(uint *)(param_1 + 0xf0) < uVar4)))) {
          YUV_TILED_INPUT(0x393a6cfd,0x2cb6cac8,0x2b,(*(int *)(puVar11 + 0x1c) - param_1) + -0x1081,
                          0x2cb6f290);
          *(undefined4 *)(param_1 + 0x1090) = *(undefined4 *)(param_1 + 0xf0);
          *(undefined4 *)(param_1 + 0x1094) = *(undefined4 *)(param_1 + 0xf4);
          uVar2 = (uint)*pbVar14;
        }
LAB_0c35438c:
        if (uVar2 != 0) goto LAB_0c35428e;
        iVar1 = 0;
      }
      else {
LAB_0c35428e:
        iVar1 = uVar2 * 0x28;
        puVar7 = (undefined8 *)0x20108298;
        puVar5 = unaff_r4;
        do {
          unaff_r4 = puVar5 + 6;
          *(undefined4 *)(puVar7 + 1) = puVar5[0x5a];
          puVar8 = puVar7 + 5;
          *(undefined4 *)((int)puVar7 + 0xc) = puVar5[0x5b];
          *(undefined4 *)(puVar7 + 2) = puVar5[0x5a];
          *(undefined4 *)((int)puVar7 + 0x14) = puVar5[0x5b];
          *(undefined2 *)((int)puVar7 + 0x1c) = *(undefined2 *)(puVar5 + 0x5d);
          *(undefined2 *)((int)puVar7 + 0x1e) = *(undefined2 *)((int)puVar5 + 0x176);
          *(undefined2 *)(puVar7 + 4) = *(undefined2 *)(puVar5 + 0x5d);
          *(undefined2 *)((int)puVar7 + 0x22) = *(undefined2 *)((int)puVar5 + 0x176);
          *puVar7 = *(undefined8 *)(puVar5 + 0x58);
          *(undefined4 *)(puVar7 + 3) = puVar5[0x5c];
          puVar7 = puVar8;
          puVar5 = unaff_r4;
        } while ((undefined8 *)(uVar2 * 0x28 + 0x20108298) != puVar8);
      }
      (**(code **)(iVar12 + 0x10))(*(undefined4 *)(iVar12 + 0x1c),0x20108298,iVar1);
    }
    iVar13 = iVar13 + 0x3c0;
    iVar12 = iVar12 + 0x3c;
    if (iVar13 == 0xf00) {
      if (*(int *)(param_1 + 0x1064) + 30000U < *(uint *)(puVar11 + 0x18)) {
        *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_1 + 0xf0);
        *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_1 + 0xf4);
      }
      *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0xf0);
      *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0xf4);
      return;
    }
  } while( true );
}


