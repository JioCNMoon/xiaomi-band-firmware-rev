// FUN_0c85bafc @ 0xc85bafc  (thumb)

int * FUN_0c85bafc(uint param_1,undefined4 param_2,undefined4 param_3,int param_4,
                  undefined4 *param_5)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int extraout_r1;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  code *pcVar11;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  uint unaff_r9;
  undefined4 *unaff_r11;
  bool bVar12;
  undefined8 uVar13;
  char *pcStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  char **ppcStack_24;
  int *piStack_20;
  int iStack_14;
  
code_r0x0c85bafc:
  bVar12 = param_1 != 0;
  param_1 = unaff_r9;
  if (bVar12) goto LAB_0c85bbc4;
  do {
    *(undefined1 *)(param_4 + param_1) = 0;
    FUN_0c7a10dc();
    bVar2 = *(byte *)(unaff_r7 + 0x1c);
    *(undefined4 *)(unaff_r7 + 0x28) = unaff_r5;
    if ((bVar2 & 1) == 0) {
      *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x20);
      *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x24);
    }
    else {
      uVar9 = *(uint *)(unaff_r7 + 0x20);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x24);
      if (uVar9 < 0xb) {
        *(char *)(unaff_r7 + 0x2c) = (char)(uVar9 << 1);
        iVar6 = unaff_r7 + 0x2d;
      }
      else {
        if (0xffffffef < uVar9) {
          heapcheck();
          iStack_14 = (int)*(char *)(param_4 + extraout_r1);
          cVar1 = *(char *)(extraout_r1 + iStack_14);
          if ((param_5 == (undefined4 *)0x0) || (param_5[1] == 0)) {
            return (int *)0x0;
          }
          iVar6 = FUN_0c85b5b4((int)cVar1,*param_5);
          if ((iVar6 == 0) || (4 < *(byte *)(iVar6 + 0x30))) {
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
          piVar5 = (int *)FUN_0c7a1f1c((int)cVar1,0x2cb99b74);
          ppcStack_24 = &pcStack_34;
          iStack_30 = 0x2cda9f2c;
          puStack_28 = param_5;
          iStack_2c = iVar6;
          piStack_20 = &iStack_30;
          (**(code **)(*piVar5 + 0x58))(piVar5,&iStack_30);
          if (piStack_20 == &iStack_30) {
            pcVar11 = *(code **)(iStack_30 + 0x10);
            if (pcVar11 == (code *)&UNK_0c91aa09) goto LAB_0c85bcbe;
          }
          else {
            if (piStack_20 == (int *)0x0) goto LAB_0c85bcbe;
            pcVar11 = *(code **)(*piStack_20 + 0x14);
            if (pcVar11 == (code *)&UNK_0c91aa15) {
              FUN_0c688864(piStack_20,0x10);
              goto LAB_0c85bcbe;
            }
          }
          (*pcVar11)();
LAB_0c85bcbe:
          piVar5 = (int *)FUN_0c85a97c();
          iVar6 = charger_chg_proc_plot(0x14,0x36);
          if (*pcStack_34 == '\0') {
            uVar13 = FUN_0c67ddfc(*(undefined4 *)(pcStack_34 + 4));
            FUN_0c12a83c(iVar6,0x2cb79178,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
          }
          else if (*pcStack_34 == '\x01') {
            FUN_0c12a83c(iVar6,0x2cca5740,pcStack_34[6],pcStack_34[5],pcStack_34[4],pcStack_34[7]);
          }
          *piVar5 = iVar6;
          *(bool *)(piVar5 + 1) = pcStack_34[0xc] == '\0' || pcStack_34[0xc] == '\x05';
          FUN_0c688864(pcStack_34,0x10);
          return piVar5;
        }
        uVar10 = uVar9 + 0x10 & 0xfffffff0;
        *(undefined4 *)(unaff_r7 + 4) = uVar7;
        *(uint *)(unaff_r7 + 8) = uVar10;
        iVar6 = FUN_0c689664(uVar10);
        uVar7 = *(undefined4 *)(unaff_r7 + 4);
        *(uint *)(unaff_r7 + 0x2c) = *(uint *)(unaff_r7 + 8) | 1;
        *(uint *)(unaff_r7 + 0x30) = uVar9;
        *(int *)(unaff_r7 + 0x34) = iVar6;
      }
      func_0x0c4c7d80(iVar6,uVar7,uVar9 + 1);
    }
    puVar4 = (undefined4 *)FUN_0c689664(0x14);
    if (puVar4 == (undefined4 *)0x0) {
      bVar3 = *(byte *)(unaff_r7 + 0x2c);
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      FUN_0c85b344(*(undefined4 *)(unaff_r7 + 0xc),unaff_r7 + 0x38);
      piVar5 = *(int **)(unaff_r7 + 0x48);
      if (piVar5 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar5 + 0x14))();
      }
      if ((bVar3 & 1) != 0) {
        piVar5 = (int *)FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),
                                     *(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
      }
    }
    else {
      *puVar4 = 0x2cda9f08;
      *(undefined4 **)(unaff_r7 + 0x48) = puVar4;
      puVar4[1] = *(undefined4 *)(unaff_r7 + 0x28);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar8 = *(undefined4 *)(unaff_r7 + 0x34);
      puVar4[2] = *(undefined4 *)(unaff_r7 + 0x2c);
      puVar4[3] = uVar7;
      puVar4[4] = uVar8;
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      FUN_0c85b344(*(undefined4 *)(unaff_r7 + 0xc),unaff_r7 + 0x38);
      piVar5 = *(int **)(unaff_r7 + 0x48);
      if (piVar5 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar5 + 0x14))();
      }
    }
    if ((bVar2 & 1) != 0) {
      piVar5 = (int *)FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),
                                   *(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
    }
    do {
      unaff_r4 = (undefined4 *)((int)unaff_r4 + 1);
      if (unaff_r11 == unaff_r4) {
        return piVar5;
      }
      BLE_ENABLE_TIMEOUT(unaff_r7 + 0x10);
      piVar5 = (int *)FUN_0c7a0f64();
    } while (piVar5 != (int *)0x3);
    unaff_r8 = ALA_DeInit();
    param_1 = func_0x0c4c85b0();
    param_5 = unaff_r4;
    if (param_1 < 0xb) break;
    uVar9 = param_1 + 0x10 & 0xfffffff0;
    *(uint *)(unaff_r7 + 8) = uVar9;
    param_4 = FUN_0c689664(uVar9);
    *(uint *)(unaff_r7 + 0x20) = param_1;
    *(int *)(unaff_r7 + 0x24) = param_4;
    *(uint *)(unaff_r7 + 0x1c) = *(uint *)(unaff_r7 + 8) | 1;
LAB_0c85bbc4:
    param_4 = func_0x0c4c7d80(param_4,unaff_r8,param_1);
  } while( true );
  *(char *)(unaff_r7 + 0x1c) = (char)(param_1 << 1);
  param_4 = unaff_r7 + 0x1d;
  unaff_r9 = param_1;
  goto code_r0x0c85bafc;
}


