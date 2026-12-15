// FUN_0c3a6588 @ 0xc3a6588  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c3a6588(undefined4 param_1,undefined1 *param_2,int *param_3,uint *param_4)

{
  code *pcVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 extraout_r1_00;
  int iVar6;
  uint uVar7;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  longlong *plVar11;
  uint *puVar12;
  byte *pbVar13;
  char *pcVar14;
  ushort *puVar15;
  short *psVar16;
  uint uVar17;
  int *piVar18;
  int iVar19;
  byte *pbVar20;
  longlong lVar21;
  longlong lVar22;
  longlong lVar23;
  undefined8 uVar24;
  int iStack_48;
  int iStack_3c;
  int *piStack_38;
  uint uStack_34;
  
  if (((uint)param_2 & 3) == 0) {
    switch(*param_2) {
    case 6:
      piVar9 = (int *)*param_3;
      *param_3 = (int)(piVar9 + 1);
      iVar6 = *piVar9;
      if (iVar6 == 0) {
        piVar9 = (int *)*param_4;
        uVar8 = param_4[1];
        if (0xfffffff4 < uVar8) {
          FUN_0c271450(param_1,param_2,piVar9,uVar8);
          iVar6 = *piVar9;
          *piVar9 = iVar6 + -1;
          if (iVar6 + -1 < 1) {
            FUN_0c217620(param_1,extraout_r1_01,piVar9,uVar8);
          }
        }
        *param_4 = 0;
        param_4[1] = 2;
        FUN_0c3a53e0(2,0x2cc0bae4,0x2cc0ba3c,0x1c4);
        return 1;
      }
      puVar10 = *(undefined4 **)(param_2 + 8);
      iVar4 = FUN_0c39fb98(puVar10);
      uVar24 = FUN_0c23efc4(param_1);
      *(undefined8 *)param_4 = uVar24;
      if ((int)((ulonglong)uVar24 >> 0x20) != 2) {
        if (iVar4 < 1) {
          return 1;
        }
        iVar2 = 0;
        do {
          iStack_3c = puVar10[2] + iVar6;
          uVar24 = FUN_0c3a568c(param_1,puVar10[1],&iStack_3c,&piStack_38);
          if ((int)uVar24 == 0) {
            if (0xfffffff4 < uStack_34) {
              FUN_0c271450(param_1,(int)((ulonglong)uVar24 >> 0x20),piStack_38,uStack_34);
              iVar6 = *piStack_38;
              *piStack_38 = iVar6 + -1;
              if (iVar6 + -1 < 1) {
                FUN_0c217620(param_1,extraout_r1_06,piStack_38,uStack_34);
              }
            }
            FUN_0c3a540c(3,0x2cc0bb34,0x2cc0ba3c,0x1d6,*puVar10);
            return 0;
          }
          iVar19 = iVar2 + 1;
          FUN_0c3b6b74(param_1,param_4,*puVar10,iVar2,CONCAT44(uStack_34,piStack_38));
          puVar10 = puVar10 + 4;
          iVar2 = iVar19;
        } while (iVar4 != iVar19);
        return 1;
      }
      FUN_0c3a540c(3,0x2cc0bb08,0x2cc0ba3c,0x1cc);
      return 0;
    default:
      FUN_0c3a540c(3,0x2cc0beb4,0x2cc0ba3c,0x230);
      return 0;
    case 9:
      uVar24 = FUN_0c3a6588(param_1,*(undefined4 *)(param_2 + 8),param_3,param_4);
      if ((int)uVar24 != 0) {
        return 1;
      }
      piVar9 = (int *)*param_4;
      uVar8 = param_4[1];
      if (0xfffffff4 < uVar8) {
        FUN_0c271450(param_1,(int)((ulonglong)uVar24 >> 0x20),piVar9,uVar8);
        iVar6 = *piVar9;
        *piVar9 = iVar6 + -1;
        if (iVar6 + -1 < 1) {
          FUN_0c217620(param_1,extraout_r1_05,piVar9,uVar8);
        }
      }
      FUN_0c3a540c(3,0x2cc0bb68,0x2cc0ba3c,0x1e3);
      return 0;
    case 0xd:
      uVar24 = FUN_0c3a6588(param_1,0x19,param_3,param_4);
      if ((int)uVar24 != 0) {
        return 1;
      }
      piVar9 = (int *)*param_4;
      uVar8 = param_4[1];
      if (0xfffffff4 < uVar8) {
        FUN_0c271450(param_1,(int)((ulonglong)uVar24 >> 0x20),piVar9,uVar8);
        iVar6 = *piVar9;
        *piVar9 = iVar6 + -1;
        if (iVar6 + -1 < 1) {
          FUN_0c217620(param_1,extraout_r1_04,piVar9,uVar8);
        }
      }
      FUN_0c3a540c(3,0x2cc0bba0,0x2cc0ba3c,0x1eb);
      return 0;
    case 0x12:
      puVar10 = (undefined4 *)*param_3;
      *param_3 = (int)(puVar10 + 1);
      piVar9 = (int *)*puVar10;
      if (piVar9 == (int *)0x0) {
        FUN_0c3a53e0(2,0x2cc0bbd8,0x2cc0ba3c,0x1f2);
        *param_4 = 0;
        param_4[1] = 2;
        return 1;
      }
      pbVar20 = *(byte **)(param_2 + 8);
      pbVar13 = pbVar20;
      if (((((uint)pbVar20 & 3) == 0) && (pbVar13 = (byte *)(uint)*pbVar20, pbVar13 == (byte *)0x9))
         && (pbVar13 = *(byte **)(pbVar20 + 8), ((uint)pbVar13 & 3) == 0)) {
        pbVar13 = (byte *)(uint)*pbVar13;
      }
      if (((uint)pbVar13 & 2) == 0) {
        iStack_48 = FUN_0c39fbb8(pbVar20);
      }
      else {
        iStack_48 = 4;
      }
      uVar24 = FUN_0c247540(param_1);
      *(undefined8 *)param_4 = uVar24;
      if ((int)((ulonglong)uVar24 >> 0x20) == 2) {
        FUN_0c3a540c(3,0x2cc0bc00,0x2cc0ba3c,0x1fa);
        return 0;
      }
      if (*piVar9 < 1) {
        return 1;
      }
      iVar4 = 0;
      iVar6 = 0;
      while( true ) {
        iStack_3c = piVar9[2] + iVar6;
        iVar2 = FUN_0c3a568c(param_1,pbVar20,&iStack_3c,&piStack_38);
        if (iVar2 == 0) break;
        FUN_0c3b6794(param_1,param_4,iVar4);
        iVar4 = iVar4 + 1;
        iVar6 = iVar6 + iStack_48;
        if (*piVar9 <= iVar4) {
          return 1;
        }
      }
      FUN_0c3a540c(3,0x2cc0bc28,0x2cc0ba3c,0x203);
      uVar5 = extraout_r1;
      if (0xfffffff4 < uStack_34) {
        FUN_0c271450(param_1,extraout_r1,piStack_38,uStack_34);
        iVar6 = *piStack_38;
        *piStack_38 = iVar6 + -1;
        uVar5 = extraout_r1_02;
        if (iVar6 + -1 < 1) {
          FUN_0c217620(param_1,extraout_r1_02,piStack_38,uStack_34);
          uVar5 = extraout_r1_03;
        }
      }
      piVar9 = (int *)*param_4;
      uVar8 = param_4[1];
      if (uVar8 < 0xfffffff5) {
        return 0;
      }
      FUN_0c271450(param_1,uVar5,piVar9,uVar8);
      iVar6 = *piVar9;
      *piVar9 = iVar6 + -1;
      if (0 < iVar6 + -1) {
        return 0;
      }
      FUN_0c217620(param_1,extraout_r1_00,piVar9,uVar8);
      return 0;
    case 0x17:
      FUN_0c3a540c(3,0x2cc0bc64,0x2cc0ba3c,0x20c);
      return 0;
    case 0x1b:
      if (*(int *)(param_2 + 8) == 0) {
        FUN_0c3a540c(3,0x2cc0a8e4,0x2cc0ba3c,0x211,0x2cc0bd9c,0x2cc0bfb4,0x2cd054b0,0x2cc0bca4);
      }
      puVar10 = (undefined4 *)*param_3;
      *param_3 = (int)(puVar10 + 1);
      piVar9 = (int *)*puVar10;
      if (piVar9 != (int *)0x0) {
        if ((int)((uint)*(byte *)((int)piVar9 + 0x13) << 0x1a) < 0) {
          if (-1 < (int)((uint)*(byte *)((int)piVar9 + 0x13) << 0x19)) {
            iVar6 = FUN_0c3a3aa8(piVar9[7],*(undefined4 *)(param_2 + 8));
            piVar9[7] = iVar6;
            (**(code **)(*piVar9 + 0x5c))(piVar9);
          }
          uVar24 = FUN_0c3b6864(param_1,piVar9);
          *(undefined8 *)param_4 = uVar24;
          return 1;
        }
        FUN_0c3a540c(3,0x2cc0be10,0x2cc0ba3c,0x219);
        return 0;
      }
      FUN_0c3a540c(3,0x2cc0bde4,0x2cc0ba3c,0x214);
      break;
    case 0x1e:
      puVar10 = (undefined4 *)*param_3;
      *param_3 = (int)(puVar10 + 1);
      piVar9 = (int *)*puVar10;
      if (*(int *)(param_2 + 8) != *piVar9) {
        FUN_0c3a540c(3,0x2cc0a8e4,0x2cc0ba3c,0x227,0x2cc0be6c,0x2cc0bfb4,0x2cd054b0,0x2cc0be3c);
      }
      uVar24 = FUN_0c23efc4(param_1);
      *(undefined8 *)param_4 = uVar24;
      FUN_0c3a8088(param_1,param_4,piVar9);
      return 1;
    }
code_r0x0c3a6ba0:
    uVar8 = 0;
    uVar17 = 2;
code_r0x0c3a696a:
    *param_4 = uVar8;
    param_4[1] = uVar17;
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
    puVar12 = (uint *)*param_3;
    *param_3 = (int)(puVar12 + 1);
    *param_4 = *puVar12;
    param_4[1] = 0;
    break;
  case (undefined1 *)0x9:
    pcVar14 = (char *)*param_3;
    *param_3 = (int)(pcVar14 + 4);
    *param_4 = (int)*pcVar14;
    param_4[1] = 0;
    break;
  case (undefined1 *)0xd:
    pbVar13 = (byte *)*param_3;
    *param_3 = (int)(pbVar13 + 4);
    *param_4 = (uint)*pbVar13;
    param_4[1] = 0;
    break;
  case (undefined1 *)0x11:
    psVar16 = (short *)*param_3;
    *param_3 = (int)(psVar16 + 2);
    *param_4 = (int)*psVar16;
    param_4[1] = 0;
    break;
  case (undefined1 *)0x15:
    puVar15 = (ushort *)*param_3;
    *param_3 = (int)(puVar15 + 2);
    *param_4 = (uint)*puVar15;
    param_4[1] = 0;
    break;
  case (undefined1 *)0x1d:
    puVar12 = (uint *)*param_3;
    *param_3 = (int)(puVar12 + 1);
    uVar8 = *puVar12;
    if (-1 < (int)uVar8) goto code_r0x0c3a6b16;
    uVar24 = FUN_0ca9d318();
code_r0x0c3a6ae6:
    uVar17 = (uint)((ulonglong)uVar24 >> 0x20);
    uVar8 = (uint)uVar24;
    uVar7 = uVar17 & 0x7fffffff;
    if (uVar7 < 0x7ff00000 || 0x7ff00000 - uVar7 < (uint)(uVar8 == 0)) {
      uVar17 = uVar17 + 0x8007fff4;
    }
    else {
      uVar8 = 0;
      uVar17 = 0xfffffff4;
    }
    goto code_r0x0c3a6b00;
  case (undefined1 *)0x21:
    puVar12 = (uint *)(*param_3 + 7U & 0xfffffff8);
    *param_3 = (int)(puVar12 + 2);
    uVar8 = *puVar12;
    if (puVar12[1] != (int)uVar8 >> 0x1f) {
      uVar24 = FUN_0ca9d3b0();
      goto code_r0x0c3a6ae6;
    }
code_r0x0c3a6b16:
    uVar17 = 0;
code_r0x0c3a6b00:
    *param_4 = uVar8;
    param_4[1] = uVar17;
    break;
  case (undefined1 *)0x25:
    puVar10 = (undefined4 *)(*param_3 + 7U & 0xfffffff8);
    *param_3 = (int)(puVar10 + 2);
    uVar24 = FUN_0c25c844(param_1,param_2,*puVar10,puVar10[1]);
    *(undefined8 *)param_4 = uVar24;
    break;
  case (undefined1 *)0x29:
    puVar10 = (undefined4 *)(*param_3 + 7U & 0xfffffff8);
    *param_3 = (int)(puVar10 + 2);
    fVar3 = (float)FUN_0ca9d9fc(*puVar10,puVar10[1]);
    lVar21 = FUN_0ca9d35c();
    uVar8 = (uint)fVar3;
    lVar22 = FUN_0ca9d338(uVar8);
    if (lVar21 == lVar22) {
code_r0x0c3a6b8e:
      uVar17 = 0;
    }
    else {
      uVar8 = (uint)((ulonglong)lVar21 >> 0x20) & 0x7fffffff;
      if (uVar8 < 0x7ff00000 || 0x7ff00000 - uVar8 < (uint)((int)lVar21 == 0))
      goto code_r0x0c3a6a10;
code_r0x0c3a6a88:
      uVar8 = 0;
      uVar17 = 0xfffffff4;
    }
    goto code_r0x0c3a6a16;
  case (undefined1 *)0x2d:
    plVar11 = (longlong *)(*param_3 + 7U & 0xfffffff8);
    *param_3 = (int)(plVar11 + 1);
    lVar22 = *plVar11;
    uVar17 = *(uint *)((int)plVar11 + 4);
    lVar21 = *plVar11;
    uVar8 = FUN_0ca9d96c();
    lVar23 = FUN_0ca9d338();
    if (lVar23 == lVar21) goto code_r0x0c3a6b8e;
    uVar17 = uVar17 & 0x7fffffff;
    if (0x7fefffff < uVar17 && (uint)((int)lVar22 == 0) <= 0x7ff00000 - uVar17)
    goto code_r0x0c3a6a88;
code_r0x0c3a6a10:
    uVar8 = (uint)lVar21;
    uVar17 = (int)((ulonglong)lVar21 >> 0x20) + 0x8007fff4;
code_r0x0c3a6a16:
    *param_4 = uVar8;
    param_4[1] = uVar17;
    break;
  case (undefined1 *)0x31:
    piVar9 = (int *)*param_3;
    *param_3 = (int)(piVar9 + 1);
    if (*piVar9 == 0) {
      uVar8 = 0;
      uVar17 = 1;
    }
    else {
      uVar8 = 1;
      uVar17 = 1;
    }
    goto code_r0x0c3a696a;
  case (undefined1 *)0x36:
    piVar9 = (int *)*param_3;
    *param_3 = (int)(piVar9 + 1);
    iVar6 = *piVar9;
    if (iVar6 == 0) {
      iVar6 = 0x2ccef414;
    }
    uVar24 = FUN_0c231354(param_1,iVar6);
    *(undefined8 *)param_4 = uVar24;
    break;
  case (undefined1 *)0x3a:
    puVar10 = (undefined4 *)*param_3;
    *param_3 = (int)(puVar10 + 1);
    piVar9 = (int *)*puVar10;
    if (piVar9 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc3a6c16);
      (*pcVar1)();
    }
    piVar18 = (int *)*piVar9;
    uVar8 = piVar9[1];
    *param_4 = (uint)piVar18;
    param_4[1] = uVar8;
    if (0xfffffff4 < uVar8) {
      FUN_0c271450(param_1,param_2,piVar18);
      *piVar18 = *piVar18 + 1;
    }
    break;
  case (undefined1 *)0x3e:
    piVar9 = (int *)*param_3;
    *param_3 = (int)(piVar9 + 1);
    iVar6 = *piVar9;
    if (iVar6 == 0) {
      FUN_0c3b664c(param_1,0,param_4);
    }
    else {
      iVar4 = FUN_0c3b664c(param_1,iVar6,param_4);
      if (iVar4 == 0) {
        FUN_0c3a53e0(2,0x2cc0ba54,0x2cc0ba3c,0x1a8,iVar6);
      }
    }
    break;
  case (undefined1 *)0x42:
    piVar9 = (int *)*param_3;
    *param_3 = (int)(piVar9 + 1);
    iVar6 = *piVar9;
    if (iVar6 != 0) {
      iVar6 = FUN_0c3b6174(param_1,iVar6,param_4);
      if (iVar6 != 0) {
        return 1;
      }
      FUN_0c3a53e0(2,0x2cc0ba8c,0x2cc0ba3c,0x1b2);
      return 0;
    }
    goto code_r0x0c3a6ba0;
  }
  return 1;
}


