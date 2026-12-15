// FUN_0caace04 @ 0xcaace04  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

uint FUN_0caace04(undefined4 param_1,uint param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  code *extraout_r1;
  undefined1 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int unaff_r4;
  undefined4 *unaff_r6;
  int *piVar13;
  int iVar14;
  uint uVar15;
  undefined4 uStack_34;
  int iStack_30;
  short sStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined1 *puStack_1c;
  int iStack_18;
  
  uVar5 = FUN_0caaf2b4(0x2cd062ec);
  if (3 < uVar5) {
    FUN_0c1e805c(0x2cd066b0,param_1);
  }
  iVar6 = FUN_0caac6f8(param_1);
  if (iVar6 == 0) {
    iVar6 = FUN_0caaf2b4(0x2cd062ec);
    if (iVar6 == 0) {
      return 0;
    }
    uVar3 = 0x2cd066dc;
    goto code_r0x0c1e805c;
  }
  piVar13 = *(int **)(iVar6 + 8);
  if (piVar13 == (int *)0x0) {
    iVar6 = FUN_0caaf2b4(0x2cd062ec);
    if (iVar6 == 0) {
      return 0;
    }
    uVar3 = 0x2cd06700;
    goto code_r0x0c1e805c;
  }
  if (-1 < (int)param_2) {
    if (param_2 == 0) {
      uVar5 = FUN_0caaf2b4(0x2cd062ec);
      if (2 < uVar5) {
        FUN_0c1e805c(0x2cd06744);
      }
      iVar10 = *(int *)(iVar6 + 0x2c);
      if (iVar10 == 0) goto LAB_0caacf8e;
      param_2 = 0;
      *(undefined4 *)(iVar10 + 0xc) = 0;
      iVar14 = iVar10 + 0x10 + *(int *)(iVar10 + 4);
      iVar10 = *(int *)(iVar6 + 0x28);
      uVar5 = *(uint *)(iVar10 + 0x20);
    }
    else {
      iVar10 = *(int *)(iVar6 + 0x2c);
      if (iVar10 == 0) {
LAB_0caacf8e:
        iVar10 = FUN_0caaf2b4(0x2cd062ec);
        if (iVar10 != 0) {
          FUN_0c1e805c(0x2cd06794);
        }
        FUN_0caac9b8(iVar6,0xffffffff);
        if (piVar13[6] == 0) goto FUN_0caacba4;
        uVar5 = FUN_0caaf2b4(0x2cd062ec);
        if (3 < uVar5) {
          for (iVar6 = *(int *)(piVar13[5] + 4); piVar13[5] != iVar6; iVar6 = *(int *)(iVar6 + 4)) {
          }
          goto LAB_0caacf50;
        }
        goto LAB_0caacf58;
      }
      *(uint *)(iVar10 + 8) = *(int *)(iVar10 + 8) + param_2;
      iVar14 = iVar10 + 0x10 + *(int *)(iVar10 + 4);
      *(uint *)(*(int *)(iVar6 + 0x2c) + 0xc) = param_2;
      iVar10 = *(int *)(iVar6 + 0x28);
      uVar5 = *(uint *)(iVar10 + 0x20);
      if (uVar5 < param_2) {
        iVar11 = 0;
        goto LAB_0caace56;
      }
    }
    iVar11 = uVar5 - param_2;
LAB_0caace56:
    *(int *)(iVar10 + 0x20) = iVar11;
    uStack_34 = FUN_0caae814(iVar14,*(undefined4 *)(*(int *)(iVar6 + 0x2c) + 8),
                             *(undefined4 *)(iVar6 + 0x1c));
    *(uint *)(iVar6 + 0x1c) = uStack_34;
    if ((*(short *)(iVar6 + 0xe) == *(short *)(iVar6 + 0xc)) && (*(char *)(iVar6 + 0x24) == '\0')) {
      uStack_34 = ~uStack_34;
      func_0x0cbbb388(*(int *)(*(int *)(iVar6 + 0x2c) + 8) + iVar14,&uStack_34,4);
      *(int *)(*(int *)(iVar6 + 0x2c) + 8) = *(int *)(*(int *)(iVar6 + 0x2c) + 8) + 4;
    }
    uStack_28 = 0;
    uStack_24 = 0;
    uVar5 = (uint)*(byte *)(*(int *)(iVar6 + 0x28) + 8);
    if (uVar5 < 7) {
      uVar7 = *(undefined1 *)(uVar5 + 0x2ce46108);
    }
    else {
      uVar7 = 2;
    }
    uStack_34 = (uint)CONCAT11(2,uVar7);
    iVar10 = *(int *)(iVar6 + 0x2c);
    iStack_30 = iVar10 + 0x10;
    puStack_20 = (undefined4 *)&UNK_0caad4bd;
    sStack_2c = (short)*(undefined4 *)(iVar10 + 4) + (short)*(undefined4 *)(iVar10 + 8);
    puStack_1c = (undefined1 *)iVar6;
    uVar5 = FUN_0cab207c(*piVar13);
    return uVar5;
  }
  iVar10 = FUN_0caaf2b4(0x2cd062ec);
  if (iVar10 != 0) {
    FUN_0c1e805c(0x2cd06724,param_2);
  }
  FUN_0caac9b8(iVar6,0xffffffff);
  if (piVar13[6] == 0) {
FUN_0caacba4:
    if (piVar13 != (int *)0x0) {
      iStack_18 = unaff_r4;
      FUN_0c1e80b8(piVar13[1]);
      piVar12 = (int *)((int *)piVar13[5])[1];
      if ((int *)piVar13[5] != piVar12) {
        iVar6 = *piVar12;
        *(int *)piVar12[1] = iVar6;
        *(int *)(iVar6 + 4) = piVar12[1];
        *piVar12 = 0;
        piVar12[1] = 0;
        FUN_0c1e80ec(piVar13[1]);
        switch((char)piVar12[2]) {
        case '\0':
        case '\x01':
        case '\x06':
          uVar5 = 0xffc;
          uVar8 = 0x3b2;
          break;
        case '\x02':
        case '\x03':
        case '\x04':
        case '\x05':
        case '\a':
        case '\b':
        case '\t':
        case '\n':
        case '\v':
        case '\f':
          uVar5 = 0xffa;
          uVar8 = 0x3b0;
          break;
        default:
          uVar5 = 0x1000;
          uVar8 = 0x3b6;
        }
        if ((*piVar13 != 0) && (*(char *)(*piVar13 + 0x12) != '\0')) {
          uVar5 = uVar8;
        }
        uVar8 = piVar12[7] + piVar12[4] + 4 + piVar12[6];
        uVar15 = uVar8 / uVar5;
        if (uVar8 != uVar5 * uVar15) {
          uVar15 = uVar15 + 1;
        }
        puVar2 = (undefined4 *)FUN_0c914f04(1,0x30);
        if (puVar2 != (undefined4 *)0x0) {
          puVar4 = puVar2;
          if (puVar2 != puRam2013af74) {
LAB_0caacc36:
            *(undefined2 *)((int)puVar4 + 0xe) = 1;
            *(undefined2 *)(puVar4 + 4) = 1;
            puVar4[5] = 0;
            puVar4[7] = 0xffffffff;
            puVar4[2] = piVar13;
            puVar4[10] = piVar12;
            *(short *)(puVar4 + 3) = (short)uVar15;
            puRam2013af74 = puVar4;
            uVar3 = FUN_0c1e8138();
            puVar4[8] = uVar3;
            uVar5 = FUN_0caaf2b4(0x2cd062ec);
            if (3 < uVar5) {
              puStack_20 = puVar4;
              FUN_0c1e805c(0x2cd065dc,0x2ce46190,piVar12[7],uVar15);
            }
            if (puVar4[10] != 0) {
              FUN_0caac914();
            }
            uVar3 = FUN_0caac59c();
            *puVar4 = 0xffffffff;
            puVar4[1] = uVar3;
            FUN_0caac5c0(puVar4);
            piVar13[6] = (int)puVar4;
            *(undefined1 *)((int)piVar13 + 0x11) = 0;
            if (piVar13[3] != 0) {
              FUN_0c1e73e0(piVar13[3],30000,piVar13);
            }
            puStack_20 = (undefined4 *)&UNK_0caad2ad;
            uVar5 = FUN_0c1e816c((char)piVar12[2],piVar12[3],piVar12[4],puVar4[1]);
            return uVar5;
          }
          puVar4 = (undefined4 *)FUN_0c914f04(1,0x30);
          FUN_0c914ef4(puVar2);
          if (puVar4 != (undefined4 *)0x0) goto LAB_0caacc36;
        }
        iVar6 = FUN_0caaf2b4(0x2cd062ec);
        if (iVar6 != 0) {
          FUN_0c1e805c(0x2cd065b0,0x2ce46190);
        }
        FUN_0c1e80b8(piVar13[1]);
        iVar10 = piVar13[5];
        iVar6 = *(int *)(iVar10 + 4);
        *piVar12 = iVar10;
        piVar12[1] = iVar6;
        **(undefined4 **)(iVar10 + 4) = piVar12;
        *(int **)(iVar10 + 4) = piVar12;
        puVar2 = (undefined4 *)piVar13[1];
        if (puVar2 == (undefined4 *)0x0) {
          iStack_18 = 0x2cbf0ffc;
          uVar5 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4);
          return uVar5;
        }
        if (puVar2 == (undefined4 *)0x0) {
          uVar1 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
          *(undefined2 *)(iStack_18 + 2) = uVar1;
          puStack_1c = (undefined1 *)unaff_r6[1];
          iStack_18 = unaff_r6[2];
          if (extraout_r1 == (code *)0x0) {
            return 0x16;
          }
          if (cRam0000000b == '\0') {
            puStack_20 = (undefined4 *)iVar10;
            FUN_0ca4584c(0xf,extraout_r1,*unaff_r6);
            if (cRam0000000b == '\0') {
              (*extraout_r1)();
              cRam0000000b = '\x01';
            }
            FUN_0ca458a8(0xf);
          }
          return 0;
        }
        if ((puVar2[2] & 0x7fffffff) == 0x7fffffff) {
          return 1;
        }
        uVar5 = puVar2[2] & 0x7fffffff;
        if (uVar5 == 0x7fffffff) {
          uVar5 = 0xffffffff;
        }
        if (*(uint *)(iRam200b8060 + 0x34) != uVar5) {
          return 1;
        }
        if (puVar2 == (undefined4 *)0x0) {
          puVar4 = puVar2;
          puVar2 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
          puVar4[0x12] = *puVar2;
        }
        else {
          if ((1 < (uint)puVar2[6]) || (-1 < (int)((uint)*(byte *)(puVar2 + 1) << 0x1f)))
          goto LAB_0ca456b8;
          puVar4 = *(undefined4 **)(iRam200b8060 + 0x74);
          puVar9 = (undefined4 *)puVar4[0x12];
          if (puVar9 == (undefined4 *)0x0) {
LAB_0ca456a6:
            puVar4 = (undefined4 *)0x0;
            puVar2 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
          }
          else {
            if (puVar9 == puVar2) goto LAB_0ca456ce;
            do {
              puVar4 = puVar9;
              puVar9 = (undefined4 *)*puVar4;
              if (puVar9 == (undefined4 *)0x0) goto LAB_0ca456a6;
            } while (puVar2 != puVar9);
          }
          *puVar4 = *puVar2;
        }
        *puVar2 = 0;
LAB_0ca456b8:
        iVar6 = FUN_0ca42720(puVar2 + 2);
        return -iVar6;
      }
      FUN_0c1e80ec(piVar13[1]);
      FUN_0cab4460(*(undefined2 *)(*piVar13 + 0xe),0x2cd063c8);
    }
    uVar5 = FUN_0caaf2b4(0x2cd062ec);
    if (uVar5 < 4) {
      return uVar5;
    }
    uVar3 = 0x2cd0657c;
    goto code_r0x0c1e805c;
  }
  uVar5 = FUN_0caaf2b4(0x2cd062ec);
  if (3 < uVar5) {
    for (iVar6 = *(int *)(piVar13[5] + 4); piVar13[5] != iVar6; iVar6 = *(int *)(iVar6 + 4)) {
    }
LAB_0caacf50:
    FUN_0c1e805c(0x2cd06674,0x2ce46190);
  }
LAB_0caacf58:
  iVar6 = *(int *)(piVar13[6] + 0x28);
  if (iVar6 == 0) {
    return 0;
  }
  uVar5 = FUN_0caaf2b4(0x2cd062ec);
  if (uVar5 < 5) {
    if (*(int *)(iVar6 + 0x10) == 0) goto LAB_0caac926;
LAB_0caac944:
    uVar3 = *(undefined4 *)(iVar6 + 0xc);
    uVar5 = FUN_0caaf2b4(0x2cd062ec);
    if (4 < uVar5) {
      FUN_0c1e8080(0x2cc3c42c,uVar3);
    }
    uVar5 = FUN_0caaf2b4(0x2cd062ec);
    if (uVar5 < 5) goto LAB_0caac926;
    FUN_0c1e805c(0x2cd063f0);
    if (*(int *)(iVar6 + 0x18) != 0) goto LAB_0caac966;
LAB_0caac92a:
    uVar5 = FUN_0caaf2b4(0x2cd062ec);
  }
  else {
    FUN_0c1e805c(0x2cd063d8,*(undefined1 *)(iVar6 + 8));
    if (*(int *)(iVar6 + 0x10) != 0) goto LAB_0caac944;
LAB_0caac926:
    if (*(int *)(iVar6 + 0x18) == 0) goto LAB_0caac92a;
LAB_0caac966:
    uVar3 = *(undefined4 *)(iVar6 + 0x14);
    uVar5 = FUN_0caaf2b4(0x2cd062ec);
    if (uVar5 < 5) goto LAB_0caac92a;
    FUN_0c1e8080(0x2cbefca4,uVar3);
    uVar5 = FUN_0caaf2b4(0x2cd062ec);
  }
  if (uVar5 < 5) {
    return uVar5;
  }
  uVar3 = 0x2cd06400;
code_r0x0c1e805c:
  puStack_1c = &stack0xfffffff4;
  uVar5 = FUN_0ca4ef74(6,uVar3);
  return uVar5;
}


