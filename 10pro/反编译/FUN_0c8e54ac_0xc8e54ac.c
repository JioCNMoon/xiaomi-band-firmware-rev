// FUN_0c8e54ac @ 0xc8e54ac  (thumb)

void FUN_0c8e54ac(uint param_1,int *param_2,int *param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  uint *unaff_r5;
  int *piVar11;
  uint *unaff_r6;
  undefined1 *unaff_r7;
  uint uVar12;
  uint unaff_r8;
  uint in_r12;
  char cVar13;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  
  do {
    *param_2 = *param_3;
    *param_3 = **(int **)(*unaff_r6 + param_4 * 4);
    **(int **)(*unaff_r6 + param_4 * 4) = (int)param_3;
    param_4 = param_1;
    param_3 = param_2;
LAB_0c8e54c4:
    do {
      param_2 = param_3;
      param_1 = param_4;
      param_3 = (int *)*param_2;
      if (param_3 == (int *)0x0) {
        uVar12 = unaff_r6[1];
        uVar4 = *unaff_r6;
        if ((uVar12 - 1 & uVar12) == 0) {
          unaff_r8 = unaff_r8 & uVar12 - 1;
LAB_0c8e35a0:
          *(uint *)(unaff_r7 + 0x24) = unaff_r8 * 4;
          puVar9 = *(uint **)(uVar4 + unaff_r8 * 4);
          if (puVar9 == (uint *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
          uVar6 = *puVar9;
          *unaff_r5 = uVar6;
          *puVar9 = (uint)unaff_r5;
        }
        else {
          if (unaff_r8 < uVar12) goto LAB_0c8e35a0;
          iVar8 = (unaff_r8 - uVar12 * (unaff_r8 / uVar12)) * 4;
          *(int *)(unaff_r7 + 0x24) = iVar8;
          puVar9 = *(uint **)(uVar4 + iVar8);
          if (puVar9 != (uint *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
          *unaff_r5 = unaff_r6[2];
          uVar6 = *(uint *)(unaff_r7 + 0x24);
          unaff_r6[2] = (uint)unaff_r5;
          *(undefined4 *)(uVar4 + uVar6) = 0x2013d430;
          if (*unaff_r5 != 0) {
            uVar4 = *(uint *)(*unaff_r5 + 4);
            if ((uVar12 & uVar12 - 1) == 0) {
              uVar4 = uVar4 & uVar12 - 1;
            }
            else if (uVar12 <= uVar4) {
              uVar4 = uVar4 - uVar12 * (uVar4 / uVar12);
            }
            uVar6 = *unaff_r6;
            *(uint **)(uVar6 + uVar4 * 4) = unaff_r5;
          }
        }
        unaff_r6[3] = unaff_r6[3] + 1;
        if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
        }
        uVar4 = uRam2013d424;
        piVar2 = piRam2013d420;
        piVar7 = (int *)(uRam2013d41c & 0xff);
        if (-1 < (int)piVar7 << 0x1f) {
          puVar9 = *(uint **)(unaff_r7 + 0xc);
          *puVar9 = uRam2013d41c;
          puVar9[1] = (uint)piVar2;
          puVar9[2] = uVar4;
LAB_0c8e2e9c:
          uVar6 = FUN_0c8cb898();
          FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
          if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe)
            ;
          }
          uVar4 = uRam2013d424;
          piVar2 = piRam2013d420;
          piVar7 = (int *)(uRam2013d41c & 0xff);
          if ((int)piVar7 << 0x1f < 0) {
            if (piRam2013d420 < (int *)0xb) {
              unaff_r7[0x1a4] = (char)((int)piRam2013d420 << 1);
              puVar5 = unaff_r7 + 0x1a5;
            }
            else {
              cVar13 = (int)piRam2013d420 + 0x11 < 0;
              if ((int *)0xffffffef < piRam2013d420) goto LAB_0c8e57c2;
              piVar7 = piRam2013d420 + 4;
              puVar5 = (undefined1 *)FUN_0c689664((uint)piVar7 & 0xfffffff0);
              *(uint *)(unaff_r7 + 0x1a4) = (uint)piVar7 & 0xfffffff0 | 1;
              *(int **)(unaff_r7 + 0x1a8) = piVar2;
              *(undefined1 **)(unaff_r7 + 0x1ac) = puVar5;
            }
            func_0x0ca00680(puVar5,uVar4,(int)piVar2 + 1);
          }
          else {
            puVar9 = *(uint **)(unaff_r7 + 0xc);
            *puVar9 = uRam2013d41c;
            puVar9[1] = (uint)piVar2;
            puVar9[2] = uVar4;
          }
          uVar3 = FUN_0c8cb898();
          FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar3);
          if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe)
            ;
          }
          uVar4 = uRam2013d424;
          piVar2 = piRam2013d420;
          piVar7 = (int *)(uRam2013d41c & 0xff);
          uVar6 = (int)piVar7 << 0x1f;
          if (-1 < (int)uVar6) {
            puVar9 = *(uint **)(unaff_r7 + 0xc);
            *puVar9 = uRam2013d41c;
            puVar9[1] = (uint)piVar2;
            puVar9[2] = uVar4;
            goto LAB_0c8e2ef0;
          }
          if (piRam2013d420 < (int *)0xb) {
            unaff_r7[0x1a4] = (char)((int)piRam2013d420 << 1);
            puVar5 = unaff_r7 + 0x1a5;
          }
          else {
            cVar13 = (int)piRam2013d420 + 0x11 < 0;
            if ((int *)0xffffffef < piRam2013d420) goto LAB_0c8e57c2;
            piVar7 = piRam2013d420 + 4;
            puVar5 = (undefined1 *)FUN_0c689664((uint)piVar7 & 0xfffffff0);
            *(uint *)(unaff_r7 + 0x1a4) = (uint)piVar7 & 0xfffffff0 | 1;
            *(int **)(unaff_r7 + 0x1a8) = piVar2;
            *(undefined1 **)(unaff_r7 + 0x1ac) = puVar5;
          }
          func_0x0ca00680(puVar5,uVar4,(int)piVar2 + 1);
LAB_0c8e2ef0:
          uVar3 = FUN_0c8cb8ac();
          FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar3);
          if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe)
            ;
            return;
          }
          return;
        }
        if (piRam2013d420 < (int *)0xb) {
          unaff_r7[0x1a4] = (char)((int)piRam2013d420 << 1);
          puVar5 = unaff_r7 + 0x1a5;
LAB_0c8e525a:
          func_0x0ca00680(puVar5,uVar4,(int)piVar2 + 1);
          goto LAB_0c8e2e9c;
        }
        cVar13 = (int)piRam2013d420 + 0x11 < 0;
        if (piRam2013d420 < (int *)0xfffffff0) {
          piVar7 = piRam2013d420 + 4;
          puVar5 = (undefined1 *)FUN_0c689664((uint)piVar7 & 0xfffffff0);
          *(uint *)(unaff_r7 + 0x1a4) = (uint)piVar7 & 0xfffffff0 | 1;
          *(int **)(unaff_r7 + 0x1a8) = piVar2;
          *(undefined1 **)(unaff_r7 + 0x1ac) = puVar5;
          goto LAB_0c8e525a;
        }
LAB_0c8e57c2:
        piVar11 = piRam2013d420;
        heapcheck();
        iVar1 = iRam0000001f;
        piVar10 = piRam0000001b;
        uVar4 = uRam00000017;
        iVar8 = iRam00000013;
        piVar2 = (int *)0x2013d41c;
        if (cVar13 != '\0') goto LAB_0c8e5854;
        piStack_c = piVar11;
        uStack_10 = 0x2013d41c;
        unaff_r7 = auStack_28;
        puVar5 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar8;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        piStack_1c = piRam0000001b;
        piRam0000001b = (int *)0x0;
        iStack_18 = iVar1;
        if (iVar1 != 0) {
          uVar12 = piVar10[1];
          if ((uVar4 & uVar4 - 1) == 0) {
            uVar12 = uVar12 & uVar4 - 1;
          }
          else if (uVar4 <= uVar12) {
            uVar12 = uVar12 - uVar4 * (uVar12 / uVar4);
          }
          *(int ***)(iVar8 + uVar12 * 4) = &piStack_1c;
          if (iRam0000001f != 0) {
            uVar4 = piRam0000001b[1];
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar4 = uVar4 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar4) {
              uVar4 = uVar4 - uRam00000017 * (uVar4 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar4 * 4) = 0x1b;
          }
        }
        if (piVar10 == (int *)0x0) goto LAB_0c8e5870;
        piVar7 = piVar10 + 2;
        piVar11 = (int *)*piVar10;
        puVar5 = auStack_28;
        if ((int)((uint)*(byte *)(piVar10 + 5) << 0x1f) < 0) goto LAB_0c8e5858;
        goto LAB_0c8e5840;
      }
      param_4 = in_r12 & param_3[1];
    } while (param_4 == param_1);
  } while (*(int *)(*unaff_r6 + param_4 * 4) != 0);
  *(int **)(*unaff_r6 + param_4 * 4) = param_2;
  goto LAB_0c8e54c4;
LAB_0c8e5840:
  FUN_0c688864(piVar10,0x24);
  piVar2 = piVar11;
  puVar5 = unaff_r7;
  do {
    if (piVar2 == (int *)0x0) {
LAB_0c8e5870:
      iVar8 = *(int *)(puVar5 + 4);
      *(undefined4 *)(puVar5 + 4) = 0;
      if (iVar8 != 0) {
        FUN_0c688864(iVar8,*(int *)(puVar5 + 8) << 2);
      }
      return;
    }
    piVar7 = piVar2 + 2;
    piVar11 = (int *)*piVar2;
    uVar6 = (uint)*(byte *)(piVar2 + 5);
    unaff_r7 = puVar5;
LAB_0c8e5854:
    piVar10 = piVar2;
    puVar5 = unaff_r7;
    if (-1 < (int)(uVar6 << 0x1f)) goto LAB_0c8e5840;
LAB_0c8e5858:
    FUN_0c688864(piVar7[5],piVar7[3] & 0xfffffffe);
    FUN_0c688864(piVar10,0x24);
    piVar2 = piVar11;
  } while( true );
}


