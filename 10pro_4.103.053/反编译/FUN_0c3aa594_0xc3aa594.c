// FUN_0c3aa594 @ 0xc3aa594  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c3aa594(undefined4 param_1,undefined1 *param_2,undefined4 *param_3,uint *param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 extraout_r1;
  undefined4 uVar7;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  byte *pbVar8;
  uint *puVar9;
  uint uVar10;
  longlong *plVar11;
  undefined4 *puVar12;
  int *piVar13;
  int iVar14;
  byte *pbVar15;
  float fVar16;
  undefined8 uVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  int iStack_48;
  int iStack_3c;
  int *piStack_38;
  uint uStack_34;
  
  if (((uint)param_2 & 3) == 0) {
    switch(*param_2) {
    case 6:
      iVar3 = *(int *)*param_3;
      if (iVar3 == 0) {
        piVar13 = (int *)*param_4;
        uVar10 = param_4[1];
        if (0xfffffff4 < uVar10) {
          FUN_0c271450(param_1,param_2,piVar13,uVar10);
          iVar3 = *piVar13;
          *piVar13 = iVar3 + -1;
          if (iVar3 + -1 < 1) {
            FUN_0c217620(param_1,extraout_r1_01,piVar13,uVar10);
          }
        }
        *param_4 = 0;
        param_4[1] = 2;
        FUN_0c3a9a00(2,0x2cc0bae4,0x2cc0ba3c,0x1c4);
        return 1;
      }
      puVar12 = *(undefined4 **)(param_2 + 8);
      iVar4 = FUN_0c39fb98(puVar12);
      uVar17 = FUN_0c23efc4(param_1);
      *(undefined8 *)param_4 = uVar17;
      if ((int)((ulonglong)uVar17 >> 0x20) != 2) {
        if (iVar4 < 1) {
          return 1;
        }
        iVar2 = 0;
        do {
          iStack_3c = puVar12[2] + iVar3;
          uVar17 = FUN_0c3aa594(param_1,puVar12[1],&iStack_3c,&piStack_38);
          if ((int)uVar17 == 0) {
            if (0xfffffff4 < uStack_34) {
              FUN_0c271450(param_1,(int)((ulonglong)uVar17 >> 0x20),piStack_38,uStack_34);
              iVar3 = *piStack_38;
              *piStack_38 = iVar3 + -1;
              if (iVar3 + -1 < 1) {
                FUN_0c217620(param_1,extraout_r1_06,piStack_38,uStack_34);
              }
            }
            FUN_0c3a9ae0(3,0x2cc0bb34,0x2cc0ba3c,0x1d6,*puVar12);
            return 0;
          }
          iVar14 = iVar2 + 1;
          FUN_0c3b6b74(param_1,param_4,*puVar12,iVar2,CONCAT44(uStack_34,piStack_38));
          puVar12 = puVar12 + 4;
          iVar2 = iVar14;
        } while (iVar4 != iVar14);
        return 1;
      }
      FUN_0c3a9ae0(3,0x2cc0bb08,0x2cc0ba3c,0x1cc);
      return 0;
    default:
      FUN_0c3a9ae0(3,0x2cc0beb4,0x2cc0ba3c,0x230);
      return 0;
    case 9:
      uVar17 = FUN_0c3aa594(param_1,*(undefined4 *)(param_2 + 8),param_3,param_4);
      if ((int)uVar17 != 0) {
        return 1;
      }
      piVar13 = (int *)*param_4;
      uVar10 = param_4[1];
      if (0xfffffff4 < uVar10) {
        FUN_0c271450(param_1,(int)((ulonglong)uVar17 >> 0x20),piVar13,uVar10);
        iVar3 = *piVar13;
        *piVar13 = iVar3 + -1;
        if (iVar3 + -1 < 1) {
          FUN_0c217620(param_1,extraout_r1_04,piVar13,uVar10);
        }
      }
      FUN_0c3a9ae0(3,0x2cc0bb68,0x2cc0ba3c,0x1e3);
      return 0;
    case 0xd:
      uVar17 = FUN_0c3aa594(param_1,0x19,param_3,param_4);
      if ((int)uVar17 != 0) {
        return 1;
      }
      piVar13 = (int *)*param_4;
      uVar10 = param_4[1];
      if (0xfffffff4 < uVar10) {
        FUN_0c271450(param_1,(int)((ulonglong)uVar17 >> 0x20),piVar13,uVar10);
        iVar3 = *piVar13;
        *piVar13 = iVar3 + -1;
        if (iVar3 + -1 < 1) {
          FUN_0c217620(param_1,extraout_r1_05,piVar13,uVar10);
        }
      }
      FUN_0c3a9ae0(3,0x2cc0bba0,0x2cc0ba3c,0x1eb);
      return 0;
    case 0x12:
      goto code_r0x0c3aa762;
    case 0x17:
      FUN_0c3a9ae0(3,0x2cc0bc64,0x2cc0ba3c,0x20c);
      return 0;
    case 0x1b:
      if (*(int *)(param_2 + 8) == 0) {
        FUN_0c3a9ae0(3,0x2cc0a8e4,0x2cc0ba3c,0x211,0x2cc0bd9c,0x2cc0bcc8,0x2cd054b0,0x2cc0bca4);
      }
      piVar13 = *(int **)*param_3;
      if (piVar13 != (int *)0x0) {
        if ((int)((uint)*(byte *)((int)piVar13 + 0x13) << 0x1a) < 0) {
          if (-1 < (int)((uint)*(byte *)((int)piVar13 + 0x13) << 0x19)) {
            iVar3 = FUN_0c3a3aa8(piVar13[7],*(undefined4 *)(param_2 + 8));
            piVar13[7] = iVar3;
            (**(code **)(*piVar13 + 0x5c))(piVar13);
          }
          uVar17 = FUN_0c3b6864(param_1,piVar13);
          *(undefined8 *)param_4 = uVar17;
          return 1;
        }
        FUN_0c3a9ae0(3,0x2cc0be10,0x2cc0ba3c,0x219);
        return 0;
      }
      FUN_0c3a9ae0(3,0x2cc0bde4,0x2cc0ba3c,0x214);
      *param_4 = 0;
      param_4[1] = 2;
      return 1;
    case 0x1e:
      piVar13 = *(int **)*param_3;
      if (*(int *)(param_2 + 8) != *piVar13) {
        FUN_0c3a9ae0(3,0x2cc0a8e4,0x2cc0ba3c,0x227,0x2cc0be6c,0x2cc0bcc8,0x2cd054b0,0x2cc0be3c);
      }
      uVar17 = FUN_0c23efc4(param_1);
      *(undefined8 *)param_4 = uVar17;
      FUN_0c3a8088(param_1,param_4,piVar13);
      return 1;
    }
  }
  switch(param_2) {
  case (undefined1 *)0x1:
    FUN_0c3a9ae0(3,0x2cc0a998,0x2cc0ba3c,0x16b);
    return 0;
  default:
    FUN_0c3a9ae0(3,0x2cc0babc,0x2cc0ba3c,0x1b8);
    return 0;
  case (undefined1 *)0x5:
  case (undefined1 *)0x19:
    *param_4 = *(uint *)*param_3;
    param_4[1] = 0;
    break;
  case (undefined1 *)0x9:
    *param_4 = (int)*(char *)*param_3;
    param_4[1] = 0;
    break;
  case (undefined1 *)0xd:
    *param_4 = (uint)*(byte *)*param_3;
    param_4[1] = 0;
    break;
  case (undefined1 *)0x11:
    *param_4 = (int)*(short *)*param_3;
    param_4[1] = 0;
    break;
  case (undefined1 *)0x15:
    *param_4 = (uint)*(ushort *)*param_3;
    param_4[1] = 0;
    break;
  case (undefined1 *)0x1d:
    uVar10 = *(uint *)*param_3;
    if (-1 < (int)uVar10) goto code_r0x0c3aaa58;
    uVar17 = FUN_0ca9d318();
code_r0x0c3aaa08:
    uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
    uVar10 = (uint)uVar17;
    uVar6 = uVar5 & 0x7fffffff;
    if (uVar6 < 0x7ff00000 || 0x7ff00000 - uVar6 < (uint)(uVar10 == 0)) {
      uVar5 = uVar5 + 0x8007fff4;
    }
    else {
      uVar10 = 0;
      uVar5 = 0xfffffff4;
    }
    goto code_r0x0c3aaa22;
  case (undefined1 *)0x21:
    uVar10 = *(uint *)*param_3;
    if (((uint *)*param_3)[1] != (int)uVar10 >> 0x1f) {
      uVar17 = FUN_0ca9d3b0();
      goto code_r0x0c3aaa08;
    }
code_r0x0c3aaa58:
    uVar5 = 0;
code_r0x0c3aaa22:
    *param_4 = uVar10;
    param_4[1] = uVar5;
    break;
  case (undefined1 *)0x25:
    uVar17 = FUN_0c25c844(param_1,param_2,*(undefined4 *)*param_3,((undefined4 *)*param_3)[1]);
    *(undefined8 *)param_4 = uVar17;
    break;
  case (undefined1 *)0x29:
    fVar16 = *(float *)*param_3;
    lVar18 = FUN_0ca9d35c(fVar16);
    uVar10 = (uint)fVar16;
    lVar19 = FUN_0ca9d338(uVar10);
    if (lVar18 == lVar19) {
code_r0x0c3aaa8a:
      uVar5 = 0;
    }
    else {
      uVar10 = (uint)((ulonglong)lVar18 >> 0x20) & 0x7fffffff;
      if (uVar10 < 0x7ff00000 || 0x7ff00000 - uVar10 < (uint)((int)lVar18 == 0))
      goto code_r0x0c3aa954;
code_r0x0c3aa9c8:
      uVar10 = 0;
      uVar5 = 0xfffffff4;
    }
    goto code_r0x0c3aa95a;
  case (undefined1 *)0x2d:
    plVar11 = (longlong *)*param_3;
    lVar19 = *plVar11;
    uVar5 = *(uint *)((int)plVar11 + 4);
    lVar18 = *plVar11;
    uVar10 = FUN_0ca9d96c();
    lVar20 = FUN_0ca9d338();
    if (lVar20 == lVar18) goto code_r0x0c3aaa8a;
    uVar5 = uVar5 & 0x7fffffff;
    if (0x7fefffff < uVar5 && (uint)((int)lVar19 == 0) <= 0x7ff00000 - uVar5) goto code_r0x0c3aa9c8;
code_r0x0c3aa954:
    uVar10 = (uint)lVar18;
    uVar5 = (int)((ulonglong)lVar18 >> 0x20) + 0x8007fff4;
code_r0x0c3aa95a:
    *param_4 = uVar10;
    param_4[1] = uVar5;
    break;
  case (undefined1 *)0x31:
    *param_4 = (uint)*(byte *)*param_3;
    param_4[1] = 1;
    break;
  case (undefined1 *)0x36:
    iVar3 = *(int *)*param_3;
    if (iVar3 == 0) {
      iVar3 = 0x2ccef414;
    }
    uVar17 = FUN_0c231354(param_1,iVar3);
    *(undefined8 *)param_4 = uVar17;
    break;
  case (undefined1 *)0x3a:
    puVar9 = *(uint **)*param_3;
    if (puVar9 == (uint *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc3aab70);
      (*pcVar1)();
    }
    piVar13 = (int *)*puVar9;
    uVar10 = puVar9[1];
    *param_4 = (uint)piVar13;
    param_4[1] = uVar10;
    if (0xfffffff4 < uVar10) {
      FUN_0c271450(param_1,param_2,piVar13);
      *piVar13 = *piVar13 + 1;
    }
    break;
  case (undefined1 *)0x3e:
    iVar3 = *(int *)*param_3;
    if (iVar3 == 0) {
      FUN_0c3b664c(param_1,0,param_4);
    }
    else {
      iVar4 = FUN_0c3b664c(param_1,iVar3,param_4);
      if (iVar4 == 0) {
        FUN_0c3a9a00(2,0x2cc0ba54,0x2cc0ba3c,0x1a8,iVar3);
      }
    }
    break;
  case (undefined1 *)0x42:
    if (*(int *)*param_3 != 0) {
      iVar3 = FUN_0c3b6174(param_1,*(int *)*param_3,param_4);
      if (iVar3 != 0) {
        return 1;
      }
      FUN_0c3a9a00(2,0x2cc0ba8c,0x2cc0ba3c,0x1b2);
      return 0;
    }
    goto code_r0x0c3aaa9c;
  }
  return 1;
code_r0x0c3aa762:
  piVar13 = *(int **)*param_3;
  if (piVar13 != (int *)0x0) {
    pbVar15 = *(byte **)(param_2 + 8);
    pbVar8 = pbVar15;
    if (((((uint)pbVar15 & 3) == 0) && (pbVar8 = (byte *)(uint)*pbVar15, pbVar8 == (byte *)0x9)) &&
       (pbVar8 = *(byte **)(pbVar15 + 8), ((uint)pbVar8 & 3) == 0)) {
      pbVar8 = (byte *)(uint)*pbVar8;
    }
    if (((uint)pbVar8 & 2) == 0) {
      iStack_48 = FUN_0c39fbb8(pbVar15);
    }
    else {
      iStack_48 = 4;
    }
    uVar17 = FUN_0c247540(param_1);
    *(undefined8 *)param_4 = uVar17;
    if ((int)((ulonglong)uVar17 >> 0x20) == 2) {
      FUN_0c3a9ae0(3,0x2cc0bc00,0x2cc0ba3c,0x1fa);
      return 0;
    }
    if (*piVar13 < 1) {
      return 1;
    }
    iVar4 = 0;
    iVar3 = 0;
    while( true ) {
      iStack_3c = piVar13[2] + iVar3;
      iVar2 = FUN_0c3aa594(param_1,pbVar15,&iStack_3c,&piStack_38);
      if (iVar2 == 0) break;
      FUN_0c3b6794(param_1,param_4,iVar4);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + iStack_48;
      if (*piVar13 <= iVar4) {
        return 1;
      }
    }
    FUN_0c3a9ae0(3,0x2cc0bc28,0x2cc0ba3c,0x203);
    uVar7 = extraout_r1;
    if (0xfffffff4 < uStack_34) {
      FUN_0c271450(param_1,extraout_r1,piStack_38,uStack_34);
      iVar3 = *piStack_38;
      *piStack_38 = iVar3 + -1;
      uVar7 = extraout_r1_02;
      if (iVar3 + -1 < 1) {
        FUN_0c217620(param_1,extraout_r1_02,piStack_38,uStack_34);
        uVar7 = extraout_r1_03;
      }
    }
    piVar13 = (int *)*param_4;
    uVar10 = param_4[1];
    if (uVar10 < 0xfffffff5) {
      return 0;
    }
    FUN_0c271450(param_1,uVar7,piVar13,uVar10);
    iVar3 = *piVar13;
    *piVar13 = iVar3 + -1;
    if (0 < iVar3 + -1) {
      return 0;
    }
    FUN_0c217620(param_1,extraout_r1_00,piVar13,uVar10);
    return 0;
  }
  FUN_0c3a9a00(2,0x2cc0bbd8,0x2cc0ba3c,0x1f2);
code_r0x0c3aaa9c:
  *param_4 = 0;
  param_4[1] = 2;
  return 1;
}


