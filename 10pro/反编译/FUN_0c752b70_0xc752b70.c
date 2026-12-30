// FUN_0c752b70 @ 0xc752b70  (thumb)

void FUN_0c752b70(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  
  puVar12 = puRam2013c134;
  if (pcRam2013c1b0 != (code *)0x0) {
    if (puRam2013c134 == (undefined4 *)0x0) {
      puVar10 = (undefined4 *)0x0;
      uVar11 = 0;
    }
    else {
      uVar11 = 0;
      puVar10 = puRam2013c134;
      do {
        piVar1 = puVar10 + 2;
        puVar10 = (undefined4 *)puVar10[-2];
        if (*piVar1 << 0x1f < 0) {
          uVar11 = uVar11 + 1 & 0xff;
        }
      } while (puVar10 != (undefined4 *)0x0);
      puVar10 = (undefined4 *)0x0;
      if (uVar11 != 0) {
        puVar10 = (undefined4 *)ctrl_data_init(uVar11 * 0x57);
        func_0x0c4c8980(puVar10,0,uVar11 * 0x57);
        puVar13 = puVar10;
        do {
          while (-1 < (int)(puVar12[2] << 0x1f)) {
LAB_0c752bd0:
            puVar12 = (undefined4 *)puVar12[-2];
            if (puVar12 == (undefined4 *)0x0) goto LAB_0c752ba0;
          }
          iVar3 = FUN_0c735d74(puVar12);
          if ((iVar3 == 0) || (*(int *)(iVar3 + 0x14) == 0)) {
            uVar11 = uVar11 - 1 & 0xff;
            goto LAB_0c752bd0;
          }
          FUN_0c735c58(iVar3,(int)puVar13 + 7);
          puVar7 = *(undefined4 **)(iVar3 + 0x14);
          puVar2 = (undefined4 *)((int)puVar13 + 0xf);
          puVar9 = puVar7;
          do {
            puVar8 = puVar9;
            puVar6 = puVar2;
            uVar14 = puVar8[1];
            uVar4 = puVar8[2];
            uVar5 = puVar8[3];
            puVar9 = puVar8 + 4;
            *puVar6 = *puVar8;
            puVar6[1] = uVar14;
            puVar6[2] = uVar4;
            puVar6[3] = uVar5;
            puVar2 = puVar6 + 4;
          } while (puVar9 != puVar7 + 0xc);
          uVar4 = puVar8[5];
          uVar5 = puVar8[6];
          puVar6[4] = *puVar9;
          puVar6[5] = uVar4;
          puVar6[6] = uVar5;
          *(undefined2 *)(puVar6 + 7) = *(undefined2 *)(puVar8 + 7);
          uVar4 = *puVar12;
          *(undefined4 *)((int)puVar13 + 0x51) = puVar12[1];
          *(undefined4 *)((int)puVar13 + 0x4d) = uVar4;
          *(undefined1 *)((int)puVar13 + 6) = *(undefined1 *)((int)puVar12 + 6);
          *puVar13 = *puVar12;
          *(undefined2 *)(puVar13 + 1) = *(undefined2 *)(puVar12 + 1);
          puVar12 = (undefined4 *)puVar12[-2];
          puVar13 = (undefined4 *)((int)puVar13 + 0x57);
        } while (puVar12 != (undefined4 *)0x0);
      }
    }
LAB_0c752ba0:
    (*pcRam2013c1b0)(puVar10,uVar11);
    status_init(puVar10);
  }
  return;
}


