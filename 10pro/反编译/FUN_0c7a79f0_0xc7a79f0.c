// FUN_0c7a79f0 @ 0xc7a79f0  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c7a79f0(undefined1 *param_1,undefined4 param_2,float *param_3,float *param_4)

{
  int iVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  uint uVar6;
  uint *puVar7;
  float fVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  int *piStack_38;
  uint uStack_34;
  
  if (param_3 == (float *)0x0) {
    FUN_0c7a64a4(3,0x2cc88208,0x2cc896a0,0x28,0x2cc89778,0x2cc896d0,0x2cb343d8,0x2cc896b8);
  }
  iVar3 = (int)param_1 << 0x1e;
  if (iVar3 == 0) {
    switch(*param_1) {
    case 6:
      puVar9 = *(undefined4 **)(param_1 + 8);
      iVar3 = FUN_0c7a0a38(puVar9);
      uVar13 = FUN_0c1e41fc(param_2);
      iVar1 = (int)(uVar13 >> 0x20);
      piVar10 = (int *)uVar13;
      *(ulonglong *)param_4 = uVar13;
      fVar8 = *param_3;
      if (fVar8 == 0.0) {
        if (0xfffffff4ffffffff < uVar13) {
          FUN_0c2147f8(param_2,iVar1,piVar10,iVar1);
          iVar3 = *piVar10;
          *piVar10 = iVar3 + -1;
          if (iVar3 + -1 < 1) {
            FUN_0c1bad94(param_2,iVar1,piVar10,iVar1);
          }
        }
        *param_4 = 0.0;
        param_4[1] = 2.8026e-45;
        FUN_0c7a6564(2,0x2cc897bc,0x2cc896a0,0x74);
        return 1;
      }
      if (iVar1 != 2) {
        if (iVar3 < 1) {
          return 1;
        }
        iVar1 = 0;
        do {
          uVar14 = FUN_0c7a79f0(puVar9[1],param_2,puVar9[2] + (int)fVar8,&piStack_38);
          if ((int)uVar14 == 0) {
            if (0xfffffff4 < uStack_34) {
              FUN_0c2147f8(param_2,(int)((ulonglong)uVar14 >> 0x20),piStack_38,uStack_34);
              iVar3 = *piStack_38;
              *piStack_38 = iVar3 + -1;
              if (iVar3 + -1 < 1) {
                FUN_0c1bad94(param_2,extraout_r1_04,piStack_38,uStack_34);
              }
            }
            FUN_0c7a64a4(3,0x2cc8980c,0x2cc896a0,0x82,*puVar9);
            return 0;
          }
          iVar11 = iVar1 + 1;
          FUN_0c7b1b94(param_2,param_4,*puVar9,iVar1,CONCAT44(uStack_34,piStack_38));
          puVar9 = puVar9 + 4;
          iVar1 = iVar11;
        } while (iVar3 != iVar11);
        return 1;
      }
      FUN_0c7a64a4(3,0x2cc897e0,0x2cc896a0,0x78);
      return 0;
    default:
      FUN_0c7a64a4(3,0x2cc88b2c,0x2cc896a0,0xd2);
      return 0;
    case 9:
      uVar14 = FUN_0c7a79f0(*(undefined4 *)(param_1 + 8),param_2,param_3,param_4);
      if ((int)uVar14 != 0) {
        return 1;
      }
      piVar10 = (int *)*param_4;
      fVar8 = param_4[1];
      if (0xfffffff4 < (uint)fVar8) {
        FUN_0c2147f8(param_2,(int)((ulonglong)uVar14 >> 0x20),piVar10,fVar8);
        iVar3 = *piVar10;
        *piVar10 = iVar3 + -1;
        if (iVar3 + -1 < 1) {
          FUN_0c1bad94(param_2,extraout_r1_01,piVar10,fVar8);
        }
      }
      FUN_0c7a64a4(3,0x2cc89840,0x2cc896a0,0x8e);
      return 0;
    case 0xd:
      if (*param_3 != 0.0) {
        return 1;
      }
      FUN_0c7a6564(2,0x2cc89878,0x2cc896a0,0x95);
      *param_4 = 0.0;
      param_4[1] = 2.8026e-45;
      return 1;
    case 0x12:
      piVar10 = (int *)*param_3;
      if (piVar10 == (int *)0x0) {
        FUN_0c7a6564(2,0x2cc898a0,0x2cc896a0,0x9f);
        *param_4 = 0.0;
        param_4[1] = 2.8026e-45;
        return 1;
      }
      uVar12 = *(undefined4 *)(param_1 + 8);
      uVar14 = FUN_0c1f044c(param_2);
      *(undefined8 *)param_4 = uVar14;
      if ((int)((ulonglong)uVar14 >> 0x20) == 2) {
        FUN_0c7a64a4(3,0x2cc898c8,0x2cc896a0,0xa7);
        return 0;
      }
      if (*piVar10 < 1) {
        return 1;
      }
      iVar3 = 0;
      while (iVar1 = FUN_0c7a79f0(uVar12,param_2,piVar10[1] + iVar3 * 4,&piStack_38), iVar1 != 0) {
        paragraph(param_2,param_4,iVar3);
        iVar3 = iVar3 + 1;
        if (*piVar10 <= iVar3) {
          return 1;
        }
      }
      FUN_0c7a64a4(3,0x2cc898f0,0x2cc896a0,0xaf);
      uVar12 = extraout_r1;
      if (0xfffffff4 < uStack_34) {
        FUN_0c2147f8(param_2,extraout_r1,piStack_38,uStack_34);
        iVar3 = *piStack_38;
        *piStack_38 = iVar3 + -1;
        uVar12 = extraout_r1_02;
        if (iVar3 + -1 < 1) {
          FUN_0c1bad94(param_2,extraout_r1_02,piStack_38,uStack_34);
          uVar12 = extraout_r1_03;
        }
      }
      piVar10 = (int *)*param_4;
      fVar8 = param_4[1];
      if ((uint)fVar8 < 0xfffffff5) {
        return 0;
      }
      FUN_0c2147f8(param_2,uVar12,piVar10,fVar8);
      iVar3 = *piVar10;
      *piVar10 = iVar3 + -1;
      if (0 < iVar3 + -1) {
        return 0;
      }
      FUN_0c1bad94(param_2,extraout_r1_00,piVar10,fVar8);
      return 0;
    case 0x17:
      FUN_0c7a64a4(3,0x2cc8992c,0x2cc896a0,0xb8);
      return 0;
    case 0x1b:
      if (*(int *)(param_1 + 8) == 0) {
        FUN_0c7a64a4(3,0x2cc88208,0x2cc896a0,0xbd,0x2cc89990,0x2cc896d0,0x2cb343d8,0x2cc8996c);
      }
      if (param_3 == (float *)0x0) {
        FUN_0c7a64a4(3,0x2cc88208,0x2cc896a0,0xbe,0x2cc899d4,0x2cc896d0,0x2cb343d8,0x2cc896b8);
      }
      piVar10 = (int *)*param_3;
      if (piVar10 != (int *)0x0) {
        if ((int)((uint)*(byte *)((int)piVar10 + 0x13) << 0x1a) < 0) {
          if (-1 < (int)((uint)*(byte *)((int)piVar10 + 0x13) << 0x19)) {
            iVar3 = FUN_0c7adf4c(piVar10[7],*(undefined4 *)(param_1 + 8));
            piVar10[7] = iVar3;
            (**(code **)(*piVar10 + 0x34))(piVar10);
          }
          uVar14 = quotedblbase(param_2,piVar10);
          *(undefined8 *)param_4 = uVar14;
          return 1;
        }
        FUN_0c7a64a4(3,0x2cc89a44,0x2cc896a0,0xc6);
        return 0;
      }
      FUN_0c7a64a4(3,0x2cc89a18,0x2cc896a0,0xc1);
    }
code_r0x0c7a7e20:
    *param_4 = 0.0;
    param_4[1] = 2.8026e-45;
    return 1;
  }
  switch(param_1) {
  case (undefined1 *)0x1:
    FUN_0c7a64a4(3,0x2cc882b4,0x2cc896a0,0x2c);
    return 0;
  default:
    FUN_0c7a6564(2,0x2cc881c8,0x2cc896a0,100);
    return 0;
  case (undefined1 *)0x5:
  case (undefined1 *)0x19:
    *param_4 = *param_3;
    param_4[1] = 0.0;
    break;
  case (undefined1 *)0x9:
    *param_4 = (float)(int)(char)*(byte *)param_3;
    param_4[1] = 0.0;
    break;
  case (undefined1 *)0xd:
    *param_4 = (float)(uint)*(byte *)param_3;
    param_4[1] = 0.0;
    break;
  case (undefined1 *)0x11:
    *param_4 = (float)(int)(short)*(ushort *)param_3;
    param_4[1] = 0.0;
    break;
  case (undefined1 *)0x15:
    *param_4 = (float)(uint)*(ushort *)param_3;
    param_4[1] = 0.0;
    break;
  case (undefined1 *)0x1d:
    fVar8 = *param_3;
    if (-1 < (int)fVar8) goto code_r0x0c7a7cb0;
    uVar14 = FUN_0c67ddb8();
code_r0x0c7a7c88:
    uVar6 = (uint)((ulonglong)uVar14 >> 0x20);
    fVar8 = (float)uVar14;
    uVar4 = uVar6 & 0x7fffffff;
    if (uVar4 < 0x7ff00000 || 0x7ff00000 - uVar4 < (uint)(fVar8 == 0.0)) {
      fVar2 = (float)(uVar6 + 0x8007fff4);
    }
    else {
      fVar8 = 0.0;
      fVar2 = -NAN;
    }
    goto code_r0x0c7a7ca2;
  case (undefined1 *)0x21:
    fVar8 = *param_3;
    if (param_3[1] != (float)((int)fVar8 >> 0x1f)) {
      uVar14 = FUN_0c67de50();
      goto code_r0x0c7a7c88;
    }
code_r0x0c7a7cb0:
    fVar2 = 0.0;
code_r0x0c7a7ca2:
    *param_4 = fVar8;
    param_4[1] = fVar2;
    break;
  case (undefined1 *)0x25:
    uVar14 = FUN_0c1ffcac(param_2,iVar3,*param_3,param_3[1]);
    *(undefined8 *)param_4 = uVar14;
    break;
  case (undefined1 *)0x29:
    fVar8 = *param_3;
    lVar16 = FUN_0c67ddfc(fVar8);
    fVar2 = (float)(int)fVar8;
    lVar17 = FUN_0c67ddd8(fVar2);
    if (lVar16 == lVar17) {
code_r0x0c7a7e10:
      fVar8 = 0.0;
    }
    else {
      uVar6 = (uint)((ulonglong)lVar16 >> 0x20) & 0x7fffffff;
      if (0x7fefffff < uVar6 && (uint)((int)lVar16 == 0) <= 0x7ff00000 - uVar6)
      goto code_r0x0c7a7d56;
code_r0x0c7a7d14:
      fVar2 = (float)lVar16;
      fVar8 = (float)((int)((ulonglong)lVar16 >> 0x20) + 0x8007fff4);
    }
    goto code_r0x0c7a7d1a;
  case (undefined1 *)0x2d:
    fVar8 = *param_3;
    fVar5 = param_3[1];
    lVar16 = *(longlong *)param_3;
    lVar17 = *(longlong *)param_3;
    fVar2 = (float)FUN_0c67e40c();
    lVar15 = FUN_0c67ddd8();
    if (lVar15 == lVar17) goto code_r0x0c7a7e10;
    if ((uint)ABS(fVar5) < 0x7ff00000 || 0x7ff00000U - (int)ABS(fVar5) < (uint)(fVar8 == 0.0))
    goto code_r0x0c7a7d14;
code_r0x0c7a7d56:
    fVar2 = 0.0;
    fVar8 = -NAN;
code_r0x0c7a7d1a:
    *param_4 = fVar2;
    param_4[1] = fVar8;
    break;
  case (undefined1 *)0x31:
    *param_4 = (float)(uint)*(byte *)param_3;
    param_4[1] = 1.4013e-45;
    break;
  case (undefined1 *)0x36:
    if (*param_3 == 0.0) {
      uVar14 = FUN_0c1d4e0c(param_2,0x2cb31d9c);
      *(undefined8 *)param_4 = uVar14;
    }
    else {
      uVar14 = FUN_0c1d4e0c(param_2);
      *(undefined8 *)param_4 = uVar14;
    }
    break;
  case (undefined1 *)0x3a:
    puVar7 = (uint *)*param_3;
    if (puVar7 != (uint *)0x0) {
      piVar10 = (int *)*puVar7;
      fVar8 = (float)puVar7[1];
      *param_4 = (float)piVar10;
      param_4[1] = fVar8;
      if ((uint)fVar8 < 0xfffffff5) {
        return 1;
      }
      FUN_0c2147f8(param_2,iVar3,piVar10);
      *piVar10 = *piVar10 + 1;
      return 1;
    }
    goto code_r0x0c7a7e20;
  }
  return 1;
}


