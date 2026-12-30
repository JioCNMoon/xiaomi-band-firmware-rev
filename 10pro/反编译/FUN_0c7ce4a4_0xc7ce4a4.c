// FUN_0c7ce4a4 @ 0xc7ce4a4  (thumb)

undefined4 * FUN_0c7ce4a4(void)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  code *pcVar4;
  int extraout_r1;
  undefined4 extraout_r1_00;
  code *pcVar5;
  code *pcVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  code *pcVar10;
  undefined4 uVar11;
  bool bVar12;
  uint uVar13;
  uint uVar14;
  code *pcVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined4 *in_stack_00000000;
  code *pcStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int aiStack_6c [4];
  undefined4 uStack_5c;
  undefined1 auStack_58 [4];
  code *pcStack_54;
  uint uStack_50;
  code *pcStack_4c;
  
  if (in_stack_00000000 != (undefined4 *)0x0) {
    uVar20 = app_weather_get_local_icon();
    uVar1 = (undefined4)uVar20;
    uVar8 = *in_stack_00000000;
    uVar11 = in_stack_00000000[1];
    uStack_70 = 0;
    iVar2 = FUN_0c7a0f64(uVar1,(int)((ulonglong)uVar20 >> 0x20),uVar8,uVar11);
    if (iVar2 == 6) {
      iVar2 = ALA_Init(uVar1,&uStack_70,uVar8,uVar11);
      FUN_0c7ce430(1,0x2cc947c8,0x2cc94784,0x18);
      if (iVar2 != 0) {
        pcVar3 = (code *)FUN_0c689664(0x4000);
        pcStack_7c = pcVar3 + 0x4000;
        pcVar6 = pcVar3;
        do {
          if (pcVar6 != (code *)0x0) {
            *pcVar6 = (code)0x0;
          }
          pcVar6 = pcVar6 + 1;
        } while (pcVar6 != pcStack_7c);
        iVar16 = 0;
        func_0x0c4c8980(auStack_58,0);
        bVar12 = true;
        aiStack_6c[3] = iVar2;
        uStack_5c = uStack_70;
        pcVar15 = (code *)0x0;
        aiStack_6c[0] = iRam2cda391c;
        aiStack_6c[1] = uRam2cda3920;
        aiStack_6c[2] = uRam2cda3924;
        pcVar6 = pcStack_7c;
LAB_0c7ce53a:
        iVar2 = FUN_0c22fc38(aiStack_6c + 3,aiStack_6c[iVar16],0x2cb400c8);
        pcVar10 = pcVar6;
        if (iVar2 != 0) goto LAB_0c7ce54c;
        do {
          uVar13 = (int)pcVar6 - (int)pcVar3;
          uVar18 = uVar13 - (int)pcStack_4c;
          pcVar10 = pcVar6;
          if (uVar18 < 0x4000) {
            uVar17 = uVar13 + 0x4000;
            if (uVar13 < uVar17) {
              if ((uint)((int)pcStack_7c - (int)pcVar6) < 0x4000) {
                pcVar5 = pcStack_4c;
                if ((int)uVar17 < 0) goto LAB_0c7ce784;
                pcVar5 = (code *)0x3fffffff;
                uVar18 = (int)pcStack_7c - (int)pcVar3;
                if (uVar18 < 0x3fffffff) {
                  uVar14 = uVar18 * 2;
                  if (uVar18 * 2 < uVar17) {
                    uVar14 = uVar17;
                  }
                }
                else {
                  uVar14 = 0x7fffffff;
                }
                iVar2 = FUN_0c689664(uVar14);
                pcVar7 = (code *)(uVar13 + iVar2);
                pcVar10 = (code *)(uVar17 + iVar2);
                bVar19 = pcVar7 != pcVar10;
                if (bVar19) {
                  pcVar5 = pcVar7;
                }
                pcStack_7c = (code *)(uVar14 + iVar2);
                while (bVar19) {
                  if (pcVar5 != (code *)0x0) {
                    *pcVar5 = (code)0x0;
                  }
                  pcVar5 = pcVar5 + 1;
                  bVar19 = pcVar10 != pcVar5;
                }
                pcVar4 = pcVar7;
                pcVar5 = pcVar6;
                if (pcVar6 != pcVar3) {
                  do {
                    pcVar5 = pcVar5 + -1;
                    pcVar4[-1] = *pcVar5;
                    pcVar4 = pcVar4 + -1;
                  } while (pcVar3 != pcVar5);
                  pcVar7 = pcVar7 + ((int)pcVar3 - (int)pcVar6);
                }
                if (pcVar3 == (code *)0x0) {
                  uVar18 = 0x4000;
                  pcVar3 = pcVar7;
                }
                else {
                  FUN_0c688864(pcVar3,uVar18);
                  uVar18 = 0x4000;
                  pcVar3 = pcVar7;
                }
              }
              else {
                pcVar5 = pcVar6;
                if (pcVar6 == (code *)0x0) {
                  uRam00000001 = 0;
                  pcVar5 = (code *)0x2;
                }
                do {
                  pcVar10 = pcVar5 + 1;
                  *pcVar5 = (code)0x0;
                  pcVar5 = pcVar10;
                } while (pcVar10 != pcVar6 + 0x4000);
                uVar18 = 0x4000;
              }
            }
            else {
              uVar18 = 0x4000;
              pcVar10 = pcVar3 + uVar17;
            }
          }
          pcVar5 = pcStack_4c + (int)pcVar3;
          pcStack_54 = pcVar5;
          uStack_50 = uVar18;
          uVar18 = FUN_0c22fe20(aiStack_6c + 3,0);
          if (1 < uVar18) {
            FUN_0c2338c4();
            FUN_0c7ce430(3,0x2cc94820,0x2cc94800,0x5f);
            FUN_0c2315a4(aiStack_6c + 3);
            goto LAB_0c7ce5d6;
          }
          pcVar6 = pcVar10;
        } while (uVar18 != 1);
        if (!bVar12) {
LAB_0c7ce5d6:
          bVar12 = false;
          goto LAB_0c7ce54c;
        }
        pcVar6 = pcVar10 + -(int)pcVar3;
        if (pcStack_4c <= pcVar6) {
          if (pcStack_4c <= pcVar6) {
            pcVar6 = pcStack_4c;
          }
          goto LAB_0c7ce6cc;
        }
        pcVar7 = pcStack_4c + -(int)pcVar6;
        if (pcStack_7c + -(int)pcVar10 < pcVar7) {
          pcVar15 = pcStack_4c;
          if ((int)pcStack_4c < 0) {
LAB_0c7ce784:
            pcVar3 = (code *)heapcheck();
            (*pcVar3)();
            (*pcVar15)();
            (*pcVar5)(0x47707b04,extraout_r1 + -0x1c);
            puVar9 = (undefined4 *)FUN_0c130cf8(3,extraout_r1_00);
            return puVar9;
          }
          uVar18 = (int)pcStack_7c - (int)pcVar3;
          if (uVar18 < 0x3fffffff) {
            pcStack_7c = (code *)(uVar18 * 2);
            if (pcStack_7c < pcStack_4c) {
              pcStack_7c = pcStack_4c;
            }
          }
          else {
            pcStack_7c = (code *)0x7fffffff;
          }
          iVar2 = FUN_0c689664(pcStack_7c);
          pcVar5 = pcVar6 + iVar2;
          for (pcVar15 = pcVar5; pcVar15 != pcStack_4c + iVar2; pcVar15 = pcVar15 + 1) {
            if (pcVar15 != (code *)0x0) {
              *pcVar15 = (code)0x0;
            }
          }
          if (pcVar10 == pcVar3) {
            if (pcVar3 != (code *)0x0) goto LAB_0c7ce760;
          }
          else {
            pcVar5 = pcVar5 + ((int)pcVar3 - (int)pcVar10);
            func_0x0c4c8db0(pcVar5,pcVar3,pcVar6);
            pcVar7 = pcStack_4c + iVar2 + -(int)pcVar5;
LAB_0c7ce760:
            FUN_0c688864(pcVar3,uVar18);
          }
          pcStack_7c = pcStack_7c + iVar2;
          pcVar3 = pcVar5;
          pcVar6 = pcVar7;
          goto LAB_0c7ce6cc;
        }
        pcVar7 = pcVar10 + (int)pcVar7;
        if (pcVar10 != (code *)0x0) goto LAB_0c7ce6c2;
        if (pcVar7 != (code *)0x1) {
          pcVar10 = (code *)0x1;
LAB_0c7ce6c2:
          do {
            pcVar6 = pcVar10 + 1;
            *pcVar10 = (code)0x0;
            pcVar10 = pcVar6;
          } while (pcVar7 != pcVar6);
        }
        pcVar6 = pcVar7 + -(int)pcVar3;
LAB_0c7ce6cc:
        FUN_0c2315a4(aiStack_6c + 3);
        puVar9 = (undefined4 *)charger_chg_proc_plot(8,0x3a);
        ALA_SelectApplet(&uStack_78,uVar1,pcVar3,pcVar6);
        *puVar9 = uStack_78;
        puVar9[1] = uStack_74;
        goto joined_r0x0c7ce564;
      }
    }
    else {
      FUN_0c7ce430(3,0x2cc94790,0x2cc94784,0x14);
    }
  }
  return (undefined4 *)0x0;
LAB_0c7ce54c:
  iVar16 = iVar16 + 1;
  pcVar6 = pcVar10;
  if (iVar16 == 3) goto code_r0x0c7ce556;
  goto LAB_0c7ce53a;
code_r0x0c7ce556:
  FUN_0c7ce430(3,0x2cc94858,0x2cc94800,0x72);
  puVar9 = (undefined4 *)0x0;
joined_r0x0c7ce564:
  if (pcVar3 != (code *)0x0) {
    FUN_0c688864(pcVar3,(int)pcStack_7c - (int)pcVar3);
  }
  return puVar9;
}


