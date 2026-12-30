// hal_dma_get_sg_remain_size @ 0xc490e4e  (thumb)

/* WARNING: Type propagation algorithm not settling */

ushort * hal_dma_get_sg_remain_size(uint param_1,ushort *param_2,ushort *param_3,int *param_4)

{
  byte bVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  undefined4 uVar7;
  uint uVar8;
  byte *pbVar9;
  int **ppiVar10;
  int *piVar11;
  char in_ZR;
  float fVar12;
  float extraout_s0;
  float fVar14;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  ulonglong uVar15;
  int *piStack_18;
  int *piStack_14;
  undefined8 uVar13;
  
  if (in_ZR != '\0') {
    piVar11 = (int *)((uint)((int)param_3 + 3) & 0xfffffffc);
    *param_4 = *piVar11;
    return (ushort *)(piVar11 + 1);
  }
  switch(param_1 & 0xf) {
  case 0:
  case 3:
  case 0xb:
    puVar5 = param_3 + 2;
    pbVar9 = *(byte **)param_3;
    break;
  case 1:
    pbVar9 = (byte *)0x0;
    uVar8 = 0;
    puVar6 = param_3;
    do {
      puVar5 = (ushort *)((int)puVar6 + 1);
      uVar3 = *puVar6;
      uVar2 = uVar8 & 0xff;
      uVar8 = uVar8 + 7;
      pbVar9 = (byte *)((uint)pbVar9 | ((byte)uVar3 & 0x7f) << uVar2);
      puVar6 = puVar5;
    } while ((int)((uint)(byte)uVar3 << 0x18) < 0);
    break;
  case 2:
    puVar5 = param_3 + 1;
    pbVar9 = (byte *)(uint)*param_3;
    break;
  case 4:
  case 0xc:
    puVar5 = param_3 + 4;
    pbVar9 = *(byte **)param_3;
    break;
  default:
    piVar11 = (int *)0xc490f0d;
    uVar15 = FUN_0c064b80();
    uVar7 = (undefined4)(uVar15 >> 0x20);
    if ((uint)uVar15 == 0xff) {
      return (ushort *)0x0;
    }
    uVar8 = (uint)uVar15 & 0x70;
    piStack_18 = param_4;
    piStack_14 = piVar11;
    if (uVar8 == 0x30) {
      ppiVar10 = &piStack_18;
      piVar11 = (int *)0xc487def;
      FUN_0c064b80(uVar7);
    }
    else {
      if (0x30 < uVar8) {
        if (uVar8 != 0x40) goto LAB_0c490f44;
        iVar4 = FUN_0c487aa0();
        return *(ushort **)(iVar4 + 0x48);
      }
      if (uVar8 != 0x20) {
        if ((uVar8 < 0x21) && ((uVar15 & 0x60) == 0)) {
          return (ushort *)0x0;
        }
        do {
          uVar7 = FUN_0c064b80(uVar7);
LAB_0c490f44:
        } while (uVar8 != 0x50);
        return (ushort *)0x0;
      }
      ppiVar10 = (int **)&stack0xfffffff0;
    }
    ppiVar10[-1] = piVar11;
    ppiVar10[-2] = param_4;
    piVar11 = (int *)0xc487df5;
    uVar13 = FUN_0c487de8();
    fVar14 = (float)((ulonglong)uVar13 >> 0x20);
    fVar12 = (float)uVar13;
    ppiVar10[-3] = piVar11;
    ppiVar10[-4] = param_4;
    *(undefined8 *)(ppiVar10 + -8) = unaff_d8;
    *(undefined8 *)(ppiVar10 + -6) = unaff_d9;
    puVar5 = (ushort *)hal_dma_stop();
    if (!NAN(fVar14)) {
      if (fVar12 == 0.0) {
        if (fVar14 == 0.0) {
          return puVar5;
        }
        puVar5 = (ushort *)FUN_0c48d554(fVar14);
        if (puVar5 == (ushort *)0x0) {
          return (ushort *)0x0;
        }
        if (-1 < (int)((uint)(fVar14 < 0.0) << 0x1f)) {
          return puVar5;
        }
      }
      else {
        puVar5 = (ushort *)FUN_0c48d554();
        if (((puVar5 == (ushort *)0x0) &&
            (puVar5 = (ushort *)FUN_0c48d554(fVar12), puVar5 != (ushort *)0x0)) &&
           (puVar5 = (ushort *)FUN_0c48d554(fVar14), puVar5 != (ushort *)0x0)) {
          if (NAN(extraout_s0)) {
            puVar5 = (ushort *)nfc_app_bridge_sem_timedwait();
            puVar5[0] = 0x21;
            puVar5[1] = 0;
            return puVar5;
          }
        }
        else {
          if (extraout_s0 != 0.0) {
            return puVar5;
          }
          puVar5 = (ushort *)FUN_0c48d554(fVar12);
          if (puVar5 == (ushort *)0x0) {
            return (ushort *)0x0;
          }
          puVar5 = (ushort *)FUN_0c48d554(fVar14);
          if (puVar5 == (ushort *)0x0) {
            return (ushort *)0x0;
          }
        }
      }
      puVar5 = (ushort *)nfc_app_bridge_sem_timedwait();
      puVar5[0] = 0x22;
      puVar5[1] = 0;
    }
    return puVar5;
  case 9:
    pbVar9 = (byte *)0x0;
    uVar8 = 0;
    puVar6 = param_3;
    do {
      puVar5 = (ushort *)((int)puVar6 + 1);
      bVar1 = (byte)*puVar6;
      uVar2 = uVar8 & 0xff;
      uVar8 = uVar8 + 7;
      pbVar9 = (byte *)((uint)pbVar9 | (bVar1 & 0x7f) << uVar2);
      puVar6 = puVar5;
    } while ((bVar1 & 0x80) != 0);
    if ((0x1f < uVar8) || (-1 < (int)((uint)bVar1 << 0x19))) break;
    pbVar9 = (byte *)((uint)pbVar9 | -1 << (uVar8 & 0xff));
    goto code_r0x0c490e76;
  case 10:
    puVar5 = param_3 + 1;
    pbVar9 = (byte *)(int)(short)*param_3;
  }
  if (pbVar9 != (byte *)0x0) {
code_r0x0c490e76:
    if ((param_1 & 0x70) == 0x10) {
      param_2 = param_3;
    }
    pbVar9 = pbVar9 + (int)param_2;
    if ((param_1 & 0x80) != 0) {
      pbVar9 = *(byte **)pbVar9;
    }
  }
  *param_4 = (int)pbVar9;
  return puVar5;
}


