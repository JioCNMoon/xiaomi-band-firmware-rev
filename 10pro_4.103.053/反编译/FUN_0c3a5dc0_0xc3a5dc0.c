// FUN_0c3a5dc0 @ 0xc3a5dc0  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c3a5dc0(undefined4 param_1,undefined1 *param_2,int *param_3,uint *param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 extraout_r1_00;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int *piVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  uint *puVar11;
  uint uVar12;
  float *pfVar13;
  longlong *plVar14;
  ushort *puVar15;
  short *psVar16;
  char *pcVar17;
  int iVar18;
  byte *pbVar19;
  float fVar20;
  undefined8 uVar21;
  longlong lVar22;
  longlong lVar23;
  longlong lVar24;
  int iStack_48;
  int iStack_3c;
  int *piStack_38;
  uint uStack_34;
  
  if (((uint)param_2 & 3) == 0) {
    switch(*param_2) {
    case 6:
      piVar8 = (int *)*param_3;
      *param_3 = (int)(piVar8 + 2);
      iVar5 = *piVar8;
      if (iVar5 == 0) {
        piVar8 = (int *)*param_4;
        uVar12 = param_4[1];
        if (0xfffffff4 < uVar12) {
          FUN_0c271450(param_1,param_2,piVar8,uVar12);
          iVar5 = *piVar8;
          *piVar8 = iVar5 + -1;
          if (iVar5 + -1 < 1) {
            FUN_0c217620(param_1,extraout_r1_01,piVar8,uVar12);
          }
        }
        *param_4 = 0;
        param_4[1] = 2;
        FUN_0c3a53e0(2,0x2cc0bae4,0x2cc0ba3c,0x1c4);
        return 1;
      }
      puVar10 = *(undefined4 **)(param_2 + 8);
      iVar3 = FUN_0c39fb98(puVar10);
      uVar21 = FUN_0c23efc4(param_1);
      *(undefined8 *)param_4 = uVar21;
      if ((int)((ulonglong)uVar21 >> 0x20) != 2) {
        if (iVar3 < 1) {
          return 1;
        }
        iVar2 = 0;
        do {
          iStack_3c = puVar10[2] + iVar5;
          uVar21 = FUN_0c3a568c(param_1,puVar10[1],&iStack_3c,&piStack_38);
          if ((int)uVar21 == 0) {
            if (0xfffffff4 < uStack_34) {
              FUN_0c271450(param_1,(int)((ulonglong)uVar21 >> 0x20),piStack_38,uStack_34);
              iVar5 = *piStack_38;
              *piStack_38 = iVar5 + -1;
              if (iVar5 + -1 < 1) {
                FUN_0c217620(param_1,extraout_r1_06,piStack_38,uStack_34);
              }
            }
            FUN_0c3a540c(3,0x2cc0bb34,0x2cc0ba3c,0x1d6,*puVar10);
            return 0;
          }
          iVar18 = iVar2 + 1;
          FUN_0c3b6b74(param_1,param_4,*puVar10,iVar2,CONCAT44(uStack_34,piStack_38));
          puVar10 = puVar10 + 4;
          iVar2 = iVar18;
        } while (iVar3 != iVar18);
        return 1;
      }
      FUN_0c3a540c(3,0x2cc0bb08,0x2cc0ba3c,0x1cc);
      return 0;
    default:
      FUN_0c3a540c(3,0x2cc0beb4,0x2cc0ba3c,0x230);
      return 0;
    case 9:
      uVar21 = FUN_0c3a5dc0(param_1,*(undefined4 *)(param_2 + 8),param_3,param_4);
      if ((int)uVar21 != 0) {
        return 1;
      }
      piVar8 = (int *)*param_4;
      uVar12 = param_4[1];
      if (0xfffffff4 < uVar12) {
        FUN_0c271450(param_1,(int)((ulonglong)uVar21 >> 0x20),piVar8,uVar12);
        iVar5 = *piVar8;
        *piVar8 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c217620(param_1,extraout_r1_05,piVar8,uVar12);
        }
      }
      FUN_0c3a540c(3,0x2cc0bb68,0x2cc0ba3c,0x1e3);
      return 0;
    case 0xd:
      uVar21 = FUN_0c3a5dc0(param_1,0x19,param_3,param_4);
      if ((int)uVar21 != 0) {
        return 1;
      }
      piVar8 = (int *)*param_4;
      uVar12 = param_4[1];
      if (0xfffffff4 < uVar12) {
        FUN_0c271450(param_1,(int)((ulonglong)uVar21 >> 0x20),piVar8,uVar12);
        iVar5 = *piVar8;
        *piVar8 = iVar5 + -1;
        if (iVar5 + -1 < 1) {
          FUN_0c217620(param_1,extraout_r1_04,piVar8,uVar12);
        }
      }
      FUN_0c3a540c(3,0x2cc0bba0,0x2cc0ba3c,0x1eb);
      return 0;
    case 0x12:
      puVar10 = (undefined4 *)*param_3;
      *param_3 = (int)(puVar10 + 2);
      piVar8 = (int *)*puVar10;
      if (piVar8 == (int *)0x0) {
        FUN_0c3a53e0(2,0x2cc0bbd8,0x2cc0ba3c,0x1f2);
        *param_4 = 0;
        param_4[1] = 2;
        return 1;
      }
      pbVar19 = *(byte **)(param_2 + 8);
      pbVar9 = pbVar19;
      if (((((uint)pbVar19 & 3) == 0) && (pbVar9 = (byte *)(uint)*pbVar19, pbVar9 == (byte *)0x9))
         && (pbVar9 = *(byte **)(pbVar19 + 8), ((uint)pbVar9 & 3) == 0)) {
        pbVar9 = (byte *)(uint)*pbVar9;
      }
      if (((uint)pbVar9 & 2) == 0) {
        iStack_48 = FUN_0c39fbb8(pbVar19);
      }
      else {
        iStack_48 = 4;
      }
      uVar21 = FUN_0c247540(param_1);
      *(undefined8 *)param_4 = uVar21;
      if ((int)((ulonglong)uVar21 >> 0x20) == 2) {
        FUN_0c3a540c(3,0x2cc0bc00,0x2cc0ba3c,0x1fa);
        return 0;
      }
      if (*piVar8 < 1) {
        return 1;
      }
      iVar3 = 0;
      iVar5 = 0;
      while( true ) {
        iStack_3c = piVar8[2] + iVar5;
        iVar2 = FUN_0c3a568c(param_1,pbVar19,&iStack_3c,&piStack_38);
        if (iVar2 == 0) break;
        FUN_0c3b6794(param_1,param_4,iVar3);
        iVar3 = iVar3 + 1;
        iVar5 = iVar5 + iStack_48;
        if (*piVar8 <= iVar3) {
          return 1;
        }
      }
      FUN_0c3a540c(3,0x2cc0bc28,0x2cc0ba3c,0x203);
      uVar4 = extraout_r1;
      if (0xfffffff4 < uStack_34) {
        FUN_0c271450(param_1,extraout_r1,piStack_38,uStack_34);
        iVar5 = *piStack_38;
        *piStack_38 = iVar5 + -1;
        uVar4 = extraout_r1_02;
        if (iVar5 + -1 < 1) {
          FUN_0c217620(param_1,extraout_r1_02,piStack_38,uStack_34);
          uVar4 = extraout_r1_03;
        }
      }
      piVar8 = (int *)*param_4;
      uVar12 = param_4[1];
      if (uVar12 < 0xfffffff5) {
        return 0;
      }
      FUN_0c271450(param_1,uVar4,piVar8,uVar12);
      iVar5 = *piVar8;
      *piVar8 = iVar5 + -1;
      if (0 < iVar5 + -1) {
        return 0;
      }
      FUN_0c217620(param_1,extraout_r1_00,piVar8,uVar12);
      return 0;
    case 0x17:
      FUN_0c3a540c(3,0x2cc0bc64,0x2cc0ba3c,0x20c);
      return 0;
    case 0x1b:
      if (*(int *)(param_2 + 8) == 0) {
        FUN_0c3a540c(3,0x2cc0a8e4,0x2cc0ba3c,0x211,0x2cc0bd9c,0x2cc0bee0,0x2cd054b0,0x2cc0bca4);
      }
      puVar10 = (undefined4 *)*param_3;
      *param_3 = (int)(puVar10 + 2);
      piVar8 = (int *)*puVar10;
      if (piVar8 != (int *)0x0) {
        if ((int)((uint)*(byte *)((int)piVar8 + 0x13) << 0x1a) < 0) {
          if (-1 < (int)((uint)*(byte *)((int)piVar8 + 0x13) << 0x19)) {
            iVar5 = FUN_0c3a3aa8(piVar8[7],*(undefined4 *)(param_2 + 8));
            piVar8[7] = iVar5;
            (**(code **)(*piVar8 + 0x5c))(piVar8);
          }
          uVar21 = FUN_0c3b6864(param_1,piVar8);
          *(undefined8 *)param_4 = uVar21;
          return 1;
        }
        FUN_0c3a540c(3,0x2cc0be10,0x2cc0ba3c,0x219);
        return 0;
      }
      FUN_0c3a540c(3,0x2cc0bde4,0x2cc0ba3c,0x214);
      break;
    case 0x1e:
      puVar10 = (undefined4 *)*param_3;
      *param_3 = (int)(puVar10 + 2);
      piVar8 = (int *)*puVar10;
      if (*(int *)(param_2 + 8) != *piVar8) {
        FUN_0c3a540c(3,0x2cc0a8e4,0x2cc0ba3c,0x227,0x2cc0be6c,0x2cc0bee0,0x2cd054b0,0x2cc0be3c);
      }
      uVar21 = FUN_0c23efc4(param_1);
      *(undefined8 *)param_4 = uVar21;
      FUN_0c3a8088(param_1,param_4,piVar8);
      return 1;
    }
code_r0x0c3a63c0:
    *param_4 = 0;
    param_4[1] = 2;
    return 1;
  }
  switch(param_2) {
  case (undefined1 *)0x1:
    FUN_0c3a540c(3,0x2cc0a998,0x2cc0ba3c,0x16b);
    return 0;
  default:
    FUN_0c3a540c(3,0x2cc0babc,0x2cc0ba3c,0x1b8);
    return 0;
  case (undefined1 *)0x5:
  case (undefined1 *)0x19:
    puVar11 = (uint *)*param_3;
    *param_3 = (int)(puVar11 + 2);
    *param_4 = *puVar11;
    param_4[1] = 0;
    break;
  case (undefined1 *)0x9:
    pcVar17 = (char *)*param_3;
    *param_3 = (int)(pcVar17 + 8);
    *param_4 = (int)*pcVar17;
    param_4[1] = 0;
    break;
  case (undefined1 *)0xd:
    uVar12 = 0;
    goto code_r0x0c3a619c;
  case (undefined1 *)0x11:
    psVar16 = (short *)*param_3;
    *param_3 = (int)(psVar16 + 4);
    *param_4 = (int)*psVar16;
    param_4[1] = 0;
    break;
  case (undefined1 *)0x15:
    puVar15 = (ushort *)*param_3;
    *param_3 = (int)(puVar15 + 4);
    *param_4 = (uint)*puVar15;
    param_4[1] = 0;
    break;
  case (undefined1 *)0x1d:
    puVar11 = (uint *)*param_3;
    *param_3 = (int)(puVar11 + 2);
    uVar12 = *puVar11;
    if (-1 < (int)uVar12) goto code_r0x0c3a6372;
    uVar21 = FUN_0ca9d318();
code_r0x0c3a6310:
    uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
    uVar12 = (uint)uVar21;
    uVar7 = uVar6 & 0x7fffffff;
    if (uVar7 < 0x7ff00000 || 0x7ff00000 - uVar7 < (uint)(uVar12 == 0)) {
      uVar6 = uVar6 + 0x8007fff4;
    }
    else {
      uVar12 = 0;
      uVar6 = 0xfffffff4;
    }
    goto code_r0x0c3a632a;
  case (undefined1 *)0x21:
    puVar11 = (uint *)*param_3;
    *param_3 = (int)(puVar11 + 2);
    uVar12 = *puVar11;
    if (puVar11[1] != (int)uVar12 >> 0x1f) {
      uVar21 = FUN_0ca9d3b0();
      goto code_r0x0c3a6310;
    }
code_r0x0c3a6372:
    uVar6 = 0;
code_r0x0c3a632a:
    *param_4 = uVar12;
    param_4[1] = uVar6;
    break;
  case (undefined1 *)0x25:
    puVar10 = (undefined4 *)*param_3;
    *param_3 = (int)(puVar10 + 2);
    uVar21 = FUN_0c25c844(param_1,param_2,*puVar10,puVar10[1]);
    *(undefined8 *)param_4 = uVar21;
    break;
  case (undefined1 *)0x29:
    pfVar13 = (float *)*param_3;
    *param_3 = (int)(pfVar13 + 2);
    fVar20 = *pfVar13;
    lVar22 = FUN_0ca9d35c(fVar20);
    uVar12 = (uint)fVar20;
    lVar23 = FUN_0ca9d338(uVar12);
    if (lVar22 == lVar23) {
code_r0x0c3a63ae:
      uVar6 = 0;
    }
    else {
      uVar12 = (uint)((ulonglong)lVar22 >> 0x20) & 0x7fffffff;
      if (uVar12 < 0x7ff00000 || 0x7ff00000 - uVar12 < (uint)((int)lVar22 == 0))
      goto code_r0x0c3a6268;
code_r0x0c3a62c0:
      uVar12 = 0;
      uVar6 = 0xfffffff4;
    }
    goto code_r0x0c3a626e;
  case (undefined1 *)0x2d:
    plVar14 = (longlong *)*param_3;
    *param_3 = (int)(plVar14 + 1);
    lVar23 = *plVar14;
    uVar6 = *(uint *)((int)plVar14 + 4);
    lVar22 = *plVar14;
    uVar12 = FUN_0ca9d96c();
    lVar24 = FUN_0ca9d338();
    if (lVar24 == lVar22) goto code_r0x0c3a63ae;
    uVar6 = uVar6 & 0x7fffffff;
    if (0x7fefffff < uVar6 && (uint)((int)lVar23 == 0) <= 0x7ff00000 - uVar6) goto code_r0x0c3a62c0;
code_r0x0c3a6268:
    uVar12 = (uint)lVar22;
    uVar6 = (int)((ulonglong)lVar22 >> 0x20) + 0x8007fff4;
code_r0x0c3a626e:
    *param_4 = uVar12;
    param_4[1] = uVar6;
    break;
  case (undefined1 *)0x31:
    uVar12 = 1;
code_r0x0c3a619c:
    pbVar9 = (byte *)*param_3;
    *param_3 = (int)(pbVar9 + 8);
    *param_4 = (uint)*pbVar9;
    param_4[1] = uVar12;
    break;
  case (undefined1 *)0x36:
    piVar8 = (int *)*param_3;
    *param_3 = (int)(piVar8 + 2);
    iVar5 = *piVar8;
    if (iVar5 == 0) {
      iVar5 = 0x2ccef414;
    }
    uVar21 = FUN_0c231354(param_1,iVar5);
    *(undefined8 *)param_4 = uVar21;
    break;
  case (undefined1 *)0x3a:
    puVar10 = (undefined4 *)*param_3;
    *param_3 = (int)(puVar10 + 2);
    puVar11 = (uint *)*puVar10;
    if (puVar11 == (uint *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc3a642e);
      (*pcVar1)();
    }
    piVar8 = (int *)*puVar11;
    uVar12 = puVar11[1];
    *param_4 = (uint)piVar8;
    param_4[1] = uVar12;
    if (0xfffffff4 < uVar12) {
      FUN_0c271450(param_1,param_2,piVar8);
      *piVar8 = *piVar8 + 1;
    }
    break;
  case (undefined1 *)0x3e:
    piVar8 = (int *)*param_3;
    *param_3 = (int)(piVar8 + 2);
    iVar5 = *piVar8;
    if (iVar5 == 0) {
      FUN_0c3b664c(param_1,0,param_4);
    }
    else {
      iVar3 = FUN_0c3b664c(param_1,iVar5,param_4);
      if (iVar3 == 0) {
        FUN_0c3a53e0(2,0x2cc0ba54,0x2cc0ba3c,0x1a8,iVar5);
      }
    }
    break;
  case (undefined1 *)0x42:
    piVar8 = (int *)*param_3;
    *param_3 = (int)(piVar8 + 2);
    iVar5 = *piVar8;
    if (iVar5 != 0) {
      iVar5 = FUN_0c3b6174(param_1,iVar5,param_4);
      if (iVar5 != 0) {
        return 1;
      }
      FUN_0c3a53e0(2,0x2cc0ba8c,0x2cc0ba3c,0x1b2);
      return 0;
    }
    goto code_r0x0c3a63c0;
  }
  return 1;
}


