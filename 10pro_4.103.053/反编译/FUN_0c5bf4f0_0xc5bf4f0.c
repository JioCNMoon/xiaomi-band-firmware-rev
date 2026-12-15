// FUN_0c5bf4f0 @ 0xc5bf4f0  (thumb)

uint * FUN_0c5bf4f0(uint *param_1,undefined4 param_2,undefined1 *param_3,undefined1 *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  undefined1 *puVar6;
  int extraout_r1_00;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 uVar12;
  uint uVar13;
  undefined1 *unaff_r8;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 auStack_858 [1028];
  uint *puStack_454;
  uint uStack_450;
  uint uStack_44c;
  int *piStack_448;
  undefined1 *puStack_444;
  undefined1 *puStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  int aiStack_430 [2];
  undefined1 auStack_428 [1028];
  
  uVar10 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar1 = FUN_0ca284b8(param_2,0x401);
  if (iVar1 < 0) {
    return param_1;
  }
  uStack_438 = 0;
  FUN_0ca27eb8();
  if (-1 < extraout_r1) {
    uVar13 = *param_1;
    puVar7 = (undefined1 *)(param_1[2] - uVar13);
    if (puVar7 < param_4) {
      if ((int)param_4 < 0) {
LAB_0c5bf67a:
        uVar18 = 0xc5bf67f;
        uVar19 = FUN_0ca47fd4();
        if ((int)uVar19 == 0) {
          return (uint *)0x0;
        }
        if ((puVar7 != (undefined1 *)0x0) && (param_3 != (undefined1 *)0x0)) {
          puStack_454 = param_1;
          uStack_450 = uVar10;
          uStack_44c = uVar13;
          piStack_448 = aiStack_430;
          puStack_444 = unaff_r8;
          puStack_440 = param_4;
          uStack_43c = uVar18;
          uVar20 = FUN_0ca284b8((int)uVar19,0x401);
          iVar1 = (int)uVar20;
          if (-1 < iVar1) {
            FUN_0ca27eb8(iVar1,(int)((ulonglong)uVar20 >> 0x20),(int)((ulonglong)uVar19 >> 0x20),0,0
                        );
            if ((extraout_r1_00 < 0) || (iVar2 = FUN_0ca284b8(puVar7,0x426,0x1a4), iVar2 < 0)) {
              FUN_0ca2661c(iVar1);
            }
            else {
              while( true ) {
                puVar14 = param_3;
                if ((undefined1 *)0x3ff < param_3) {
                  puVar14 = (undefined1 *)0x400;
                }
                iVar5 = FUN_0ca28e80(iVar1,auStack_858,puVar14);
                if ((iVar5 < 1) || (iVar4 = FUN_0ca2a76c(iVar2,auStack_858,iVar5), iVar4 != iVar5))
                break;
                param_3 = param_3 + -iVar4;
                if (param_3 == (undefined1 *)0x0) {
                  FUN_0ca2661c(iVar2);
                  FUN_0ca2661c(iVar1);
                  return (uint *)0x1;
                }
              }
              FUN_0ca2661c(iVar2);
              FUN_0ca2661c(iVar1);
              FUN_0ca2a488(puVar7);
            }
          }
        }
        return (uint *)0x0;
      }
      uVar10 = param_1[1];
      iVar2 = FUN_0c9c1e5c(param_4);
      puVar3 = (undefined1 *)*param_1;
      puVar6 = (undefined1 *)param_1[1];
      puVar17 = (undefined1 *)((uVar10 - uVar13) + iVar2);
      puVar14 = puVar17;
      puVar7 = puVar6;
      if (puVar6 != puVar3) {
        do {
          puVar7 = puVar7 + -1;
          puVar14[-1] = *puVar7;
          puVar14 = puVar14 + -1;
        } while (puVar7 != puVar3);
        puVar14 = puVar17 + ((int)puVar3 - (int)puVar6);
      }
      *param_1 = (uint)puVar14;
      param_1[1] = (uint)puVar17;
      uVar10 = param_1[2];
      param_1[2] = (uint)(param_4 + iVar2);
      if (puVar3 != (undefined1 *)0x0) {
        FUN_0c9c1eac(puVar3,uVar10 - (int)puVar3);
      }
    }
    else if (param_4 == (undefined1 *)0x0) goto LAB_0c5bf5fe;
    do {
      aiStack_430[0] = iVar1;
      puVar7 = param_4;
      if ((undefined1 *)0x3ff < param_4) {
        puVar7 = (undefined1 *)0x400;
      }
      iVar2 = FUN_0ca28e80(aiStack_430[0],auStack_428,puVar7);
      iVar1 = aiStack_430[0];
      if (iVar2 < 1) break;
      puVar7 = (undefined1 *)(iVar2 + 8);
      unaff_r8 = auStack_428;
      puVar14 = puVar7 + (int)aiStack_430;
      aiStack_430[1] = iVar2;
      do {
        while( true ) {
          param_3 = (undefined1 *)param_1[1];
          puVar6 = (undefined1 *)param_1[2];
          if (param_3 == puVar6) break;
          puVar7 = param_3 + 1;
          if (param_3 != (undefined1 *)0x0) {
            *param_3 = *unaff_r8;
          }
          param_1[1] = (uint)puVar7;
LAB_0c5bf57c:
          unaff_r8 = unaff_r8 + 1;
          if (unaff_r8 == puVar14) goto LAB_0c5bf5f2;
        }
        puVar3 = (undefined1 *)*param_1;
        uVar10 = (int)param_3 - (int)puVar3;
        uVar13 = uVar10 + 1;
        if ((int)uVar13 < 0) goto LAB_0c5bf67a;
        if (uVar10 < 0x3fffffff) {
          uVar8 = uVar10 * 2;
          if ((uVar10 * 2 < uVar13) || (uVar13 = uVar8, uVar8 != 0)) goto LAB_0c5bf662;
          puVar7 = (undefined1 *)0x0;
          puVar17 = (undefined1 *)0x0;
        }
        else {
          uVar13 = 0x7fffffff;
LAB_0c5bf662:
          puVar7 = (undefined1 *)FUN_0c9c1e5c(uVar13);
          puVar3 = (undefined1 *)*param_1;
          param_3 = (undefined1 *)param_1[1];
          puVar6 = (undefined1 *)param_1[2];
          puVar17 = puVar7 + uVar13;
        }
        uVar12 = (undefined1)uVar13;
        puVar16 = puVar7 + uVar10;
        if (puVar16 != (undefined1 *)0x0) {
          uVar12 = *unaff_r8;
        }
        puVar15 = puVar16 + 1;
        if (puVar16 != (undefined1 *)0x0) {
          puVar7[uVar10] = uVar12;
        }
        puVar9 = param_3;
        puVar11 = puVar16;
        if (puVar3 != param_3) {
          do {
            puVar7 = puVar9 + -1;
            puVar11[-1] = *puVar7;
            puVar9 = puVar7;
            puVar11 = puVar11 + -1;
          } while (puVar7 != puVar3);
          puVar16 = puVar16 + ((int)puVar3 - (int)param_3);
        }
        *param_1 = (uint)puVar16;
        param_1[1] = (uint)puVar15;
        param_1[2] = (uint)puVar17;
        if (puVar3 == (undefined1 *)0x0) goto LAB_0c5bf57c;
        unaff_r8 = unaff_r8 + 1;
        FUN_0c9c1eac(puVar3,(int)puVar6 - (int)puVar3);
      } while (unaff_r8 != puVar14);
LAB_0c5bf5f2:
      param_4 = param_4 + -aiStack_430[1];
      iVar1 = aiStack_430[0];
    } while (param_4 != (undefined1 *)0x0);
  }
LAB_0c5bf5fe:
  FUN_0ca2661c(iVar1);
  return param_1;
}


