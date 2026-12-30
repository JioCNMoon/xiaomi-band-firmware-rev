// FUN_0c85ba88 @ 0xc85ba88  (thumb)

int * FUN_0c85ba88(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int extraout_r1;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  code *pcVar12;
  undefined4 unaff_r4;
  int *piVar13;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined8 uVar14;
  char *pcStack_34;
  int iStack_30;
  int iStack_2c;
  int *piStack_28;
  char **ppcStack_24;
  int *piStack_20;
  int iStack_14;
  
  piVar4 = (int *)FUN_0c7a0f64();
  if ((piVar4 == (int *)0x4) &&
     (piVar5 = (int *)BLE_PROFILE_DISABLED(), piVar4 = piVar5, piVar5 != (int *)0x0)) {
    *(undefined4 *)(unaff_r7 + 0xc) = unaff_r4;
    piVar13 = (int *)0x0;
    do {
      BLE_ENABLE_TIMEOUT(unaff_r7 + 0x10);
      piVar4 = (int *)FUN_0c7a0f64();
      if (piVar4 == (int *)0x3) {
        uVar6 = ALA_DeInit();
        uVar7 = func_0x0c4c85b0();
        if (uVar7 < 0xb) {
          *(char *)(unaff_r7 + 0x1c) = (char)(uVar7 << 1);
          iVar10 = unaff_r7 + 0x1d;
          if (uVar7 != 0) goto LAB_0c85bbc4;
        }
        else {
          uVar11 = uVar7 + 0x10 & 0xfffffff0;
          *(uint *)(unaff_r7 + 8) = uVar11;
          iVar10 = FUN_0c689664(uVar11);
          *(uint *)(unaff_r7 + 0x20) = uVar7;
          *(int *)(unaff_r7 + 0x24) = iVar10;
          *(uint *)(unaff_r7 + 0x1c) = *(uint *)(unaff_r7 + 8) | 1;
LAB_0c85bbc4:
          iVar10 = func_0x0c4c7d80(iVar10,uVar6,uVar7);
        }
        *(undefined1 *)(iVar10 + uVar7) = 0;
        FUN_0c7a10dc();
        bVar2 = *(byte *)(unaff_r7 + 0x1c);
        *(undefined4 *)(unaff_r7 + 0x28) = unaff_r5;
        if ((bVar2 & 1) == 0) {
          *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x1c);
          *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x20);
          *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x24);
        }
        else {
          uVar7 = *(uint *)(unaff_r7 + 0x20);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x24);
          if (uVar7 < 0xb) {
            *(char *)(unaff_r7 + 0x2c) = (char)(uVar7 << 1);
            iVar10 = unaff_r7 + 0x2d;
          }
          else {
            if (0xffffffef < uVar7) {
              heapcheck();
              iStack_14 = (int)*(char *)(iVar10 + extraout_r1);
              cVar1 = *(char *)(extraout_r1 + iStack_14);
              if ((piVar13 == (int *)0x0) || (piVar13[1] == 0)) {
                return (int *)0x0;
              }
              iVar10 = FUN_0c85b5b4((int)cVar1,*piVar13);
              if ((iVar10 == 0) || (4 < *(byte *)(iVar10 + 0x30))) {
                FUN_0c9089b4(2,0x2cca5724,0x2cca565c);
                return (int *)0x0;
              }
              pcStack_34 = (char *)FUN_0c689664(0x10);
              if (pcStack_34 != (char *)0x0) {
                pcStack_34[0] = '\0';
                pcStack_34[1] = '\0';
                pcStack_34[2] = '\0';
                pcStack_34[3] = '\0';
                pcStack_34[4] = '\0';
                pcStack_34[5] = '\0';
                pcStack_34[6] = '\0';
                pcStack_34[7] = '\0';
                pcStack_34[8] = '\0';
                pcStack_34[9] = '\0';
                pcStack_34[10] = '\0';
                pcStack_34[0xb] = '\0';
                pcStack_34[0xc] = '\0';
                pcStack_34[0xd] = '\0';
                pcStack_34[0xe] = '\0';
                pcStack_34[0xf] = '\0';
              }
              piVar4 = (int *)FUN_0c7a1f1c((int)cVar1,0x2cb99b74);
              ppcStack_24 = &pcStack_34;
              iStack_30 = 0x2cda9f2c;
              iStack_2c = iVar10;
              piStack_28 = piVar13;
              piStack_20 = &iStack_30;
              (**(code **)(*piVar4 + 0x58))(piVar4,&iStack_30);
              if (piStack_20 == &iStack_30) {
                pcVar12 = *(code **)(iStack_30 + 0x10);
                if (pcVar12 == (code *)&UNK_0c91aa09) goto LAB_0c85bcbe;
              }
              else {
                if (piStack_20 == (int *)0x0) goto LAB_0c85bcbe;
                pcVar12 = *(code **)(*piStack_20 + 0x14);
                if (pcVar12 == (code *)&UNK_0c91aa15) {
                  FUN_0c688864(piStack_20,0x10);
                  goto LAB_0c85bcbe;
                }
              }
              (*pcVar12)();
LAB_0c85bcbe:
              piVar4 = (int *)FUN_0c85a97c();
              iVar10 = charger_chg_proc_plot(0x14,0x36);
              if (*pcStack_34 == '\0') {
                uVar14 = FUN_0c67ddfc(*(undefined4 *)(pcStack_34 + 4));
                FUN_0c12a83c(iVar10,0x2cb79178,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
              }
              else if (*pcStack_34 == '\x01') {
                FUN_0c12a83c(iVar10,0x2cca5740,pcStack_34[6],pcStack_34[5],pcStack_34[4],pcStack_34[7]);
              }
              *piVar4 = iVar10;
              *(bool *)(piVar4 + 1) = pcStack_34[0xc] == '\0' || pcStack_34[0xc] == '\x05';
              FUN_0c688864(pcStack_34,0x10);
              return piVar4;
            }
            uVar11 = uVar7 + 0x10 & 0xfffffff0;
            *(undefined4 *)(unaff_r7 + 4) = uVar6;
            *(uint *)(unaff_r7 + 8) = uVar11;
            iVar10 = FUN_0c689664(uVar11);
            uVar6 = *(undefined4 *)(unaff_r7 + 4);
            *(uint *)(unaff_r7 + 0x2c) = *(uint *)(unaff_r7 + 8) | 1;
            *(uint *)(unaff_r7 + 0x30) = uVar7;
            *(int *)(unaff_r7 + 0x34) = iVar10;
          }
          func_0x0c4c7d80(iVar10,uVar6,uVar7 + 1);
        }
        puVar8 = (undefined4 *)FUN_0c689664(0x14);
        if (puVar8 == (undefined4 *)0x0) {
          bVar3 = *(byte *)(unaff_r7 + 0x2c);
          *(undefined4 *)(unaff_r7 + 0x48) = 0;
          FUN_0c85b344(*(undefined4 *)(unaff_r7 + 0xc),unaff_r7 + 0x38);
          piVar4 = *(int **)(unaff_r7 + 0x48);
          if (piVar4 != (int *)0x0) {
            piVar4 = (int *)(**(code **)(*piVar4 + 0x14))();
          }
          if ((bVar3 & 1) != 0) {
            piVar4 = (int *)FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),
                                         *(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
          }
        }
        else {
          *puVar8 = 0x2cda9f08;
          *(undefined4 **)(unaff_r7 + 0x48) = puVar8;
          puVar8[1] = *(undefined4 *)(unaff_r7 + 0x28);
          uVar6 = *(undefined4 *)(unaff_r7 + 0x30);
          uVar9 = *(undefined4 *)(unaff_r7 + 0x34);
          puVar8[2] = *(undefined4 *)(unaff_r7 + 0x2c);
          puVar8[3] = uVar6;
          puVar8[4] = uVar9;
          *(undefined4 *)(unaff_r7 + 0x2c) = 0;
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
          *(undefined4 *)(unaff_r7 + 0x34) = 0;
          FUN_0c85b344(*(undefined4 *)(unaff_r7 + 0xc),unaff_r7 + 0x38);
          piVar4 = *(int **)(unaff_r7 + 0x48);
          if (piVar4 != (int *)0x0) {
            piVar4 = (int *)(**(code **)(*piVar4 + 0x14))();
          }
        }
        if ((bVar2 & 1) != 0) {
          piVar4 = (int *)FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),
                                       *(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
        }
      }
      piVar13 = (int *)((int)piVar13 + 1);
    } while (piVar5 != piVar13);
  }
  return piVar4;
}


