// FUN_0c111720 @ 0xc111720  (thumb)

int FUN_0c111720(uint *param_1,int param_2,uint *param_3,uint *param_4,int *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  
  if ((int)param_1 < 0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    *puVar2 = 0x16;
    return -1;
  }
  if (param_1 != (uint *)0x0) {
    if (param_2 == 0) {
      puVar6 = param_3;
      puVar4 = param_4;
      if (param_3 == (uint *)0x0) goto LAB_0c111a4a;
      if (param_4 != (uint *)0x0) {
        puVar4 = (uint *)0x0;
        puVar8 = (uint *)0x0;
        do {
          puVar6 = (uint *)((param_3[(int)puVar4 >> 5] >> ((uint)puVar4 & 0x1f)) << 0x1f);
          if (((int)puVar6 < 0) ||
             (puVar6 = (uint *)(param_4[(int)puVar4 >> 5] >> ((uint)puVar4 & 0x1f)),
             (int)puVar6 << 0x1f < 0)) {
            puVar8 = (uint *)((int)puVar8 + 1);
          }
          puVar4 = (uint *)((int)puVar4 + 1);
        } while (param_1 != puVar4);
        if (0 < (int)puVar8) goto LAB_0c111956;
        puVar9 = (uint *)0x0;
        goto LAB_0c1119ee;
      }
      puVar6 = (uint *)0x0;
      puVar8 = (uint *)0x0;
      do {
        iVar1 = (int)puVar6 >> 5;
        uVar3 = (uint)puVar6 & 0x1f;
        puVar6 = (uint *)((int)puVar6 + 1);
        if ((int)((param_3[iVar1] >> uVar3) << 0x1f) < 0) {
          puVar8 = (uint *)((int)puVar8 + 1);
        }
      } while (param_1 != puVar6);
      if (0 < (int)puVar8) goto LAB_0c111956;
      puVar9 = (uint *)0x0;
      goto LAB_0c111978;
    }
    puVar8 = (uint *)0x0;
    puVar4 = (uint *)0x0;
    do {
      iVar1 = (int)puVar4 >> 5;
      uVar3 = (uint)puVar4 & 0x1f;
      puVar6 = (uint *)((*(uint *)(param_2 + iVar1 * 4) >> uVar3) << 0x1f);
      if ((((int)puVar6 < 0) ||
          ((param_3 != (uint *)0x0 &&
           (puVar6 = (uint *)((param_3[iVar1] >> uVar3) << 0x1f), (int)puVar6 < 0)))) ||
         ((param_4 != (uint *)0x0 &&
          (puVar6 = (uint *)(param_4[iVar1] >> uVar3), (int)puVar6 << 0x1f < 0)))) {
        puVar8 = (uint *)((int)puVar8 + 1);
      }
      puVar4 = (uint *)((int)puVar4 + 1);
    } while (param_1 != puVar4);
    if (0 < (int)puVar8) goto LAB_0c111956;
    puVar9 = (uint *)0x0;
    do {
      puVar6 = (uint *)0x0;
      puVar5 = (uint *)0x0;
      do {
        iVar1 = (int)puVar5 >> 5;
        uVar3 = (uint)puVar5 & 0x1f;
        puVar4 = (uint *)(*(uint *)(param_2 + iVar1 * 4) >> uVar3 & 1);
        if (puVar4 != (uint *)0x0) {
          puVar9[(int)puVar6 * 6] = (uint)puVar5;
          puVar9[(int)puVar6 * 6 + 1] = puVar9[(int)puVar6 * 6 + 1] | 1;
          puVar4 = (uint *)0x1;
        }
        if ((param_3 != (uint *)0x0) && ((param_3[iVar1] >> uVar3 & 1) != 0)) {
          puVar4 = (uint *)0x1;
          puVar9[(int)puVar6 * 6] = (uint)puVar5;
          puVar9[(int)puVar6 * 6 + 1] = puVar9[(int)puVar6 * 6 + 1] | 4;
        }
        if ((param_4 != (uint *)0x0) && ((int)((param_4[iVar1] >> uVar3) << 0x1f) < 0)) {
          puVar9[(int)puVar6 * 6] = (uint)puVar5;
          puVar4 = (uint *)0x1;
        }
        puVar5 = (uint *)((int)puVar5 + 1);
        puVar6 = (uint *)((int)puVar6 + (int)puVar4);
      } while (param_1 != puVar5);
LAB_0c111808:
      if (puVar8 == puVar6) goto LAB_0c11180e;
      puVar6 = (uint *)0x0;
      FUN_0c124180(0x2cb27208,199);
LAB_0c111a4a:
      puVar8 = puVar6;
      if (puVar4 == (uint *)0x0) {
        puVar8 = (uint *)0x0;
        puVar9 = (uint *)0x0;
LAB_0c111b44:
        puVar6 = (uint *)0x0;
        goto LAB_0c111808;
      }
      do {
        iVar1 = (int)puVar6 >> 5;
        uVar3 = (uint)puVar6 & 0x1f;
        puVar6 = (uint *)((int)puVar6 + 1);
        if ((int)((param_4[iVar1] >> uVar3) << 0x1f) < 0) {
          puVar8 = (uint *)((int)puVar8 + 1);
        }
      } while (param_1 != puVar6);
      if ((int)puVar8 < 1) {
        puVar9 = (uint *)0x0;
LAB_0c111a7c:
        puVar6 = (uint *)0x0;
        puVar4 = (uint *)0x0;
        do {
          while (-1 < (int)((param_4[(int)puVar4 >> 5] >> ((uint)puVar4 & 0x1f)) << 0x1f)) {
            puVar4 = (uint *)((int)puVar4 + 1);
            if (param_1 == puVar4) goto LAB_0c111808;
          }
          puVar9[(int)puVar6 * 6] = (uint)puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          puVar6 = (uint *)((int)puVar6 + 1);
        } while (param_1 != puVar4);
        goto LAB_0c111808;
      }
LAB_0c111956:
      puVar9 = (uint *)screen_init((int)puVar8 * 0x18);
      if (puVar9 == (uint *)0x0) {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        *puVar2 = 0xc;
        return -1;
      }
    } while (param_2 != 0);
    if (param_3 == (uint *)0x0) {
      puVar4 = puVar6;
      if (param_4 == (uint *)0x0) goto LAB_0c111b44;
      goto LAB_0c111a7c;
    }
    if (param_4 == (uint *)0x0) {
LAB_0c111978:
      puVar6 = (uint *)0x0;
      puVar5 = (uint *)0x0;
      do {
        while (puVar4 = (uint *)((param_3[(int)puVar5 >> 5] >> ((uint)puVar5 & 0x1f)) << 0x1f),
              -1 < (int)puVar4) {
          puVar5 = (uint *)((int)puVar5 + 1);
          if (param_1 == puVar5) goto LAB_0c111808;
        }
        puVar9[(int)puVar6 * 6] = (uint)puVar5;
        puVar4 = puVar9 + (int)puVar6 * 6;
        puVar5 = (uint *)((int)puVar5 + 1);
        puVar6 = (uint *)((int)puVar6 + 1);
        puVar4[1] = puVar4[1] | 4;
      } while (param_1 != puVar5);
    }
    else {
LAB_0c1119ee:
      puVar6 = (uint *)0x0;
      puVar5 = (uint *)0x0;
      do {
        while( true ) {
          puVar4 = (uint *)(param_3[(int)puVar5 >> 5] >> ((uint)puVar5 & 0x1f) & 1);
          if (puVar4 != (uint *)0x0) {
            puVar9[(int)puVar6 * 6] = (uint)puVar5;
            puVar9[(int)puVar6 * 6 + 1] = puVar9[(int)puVar6 * 6 + 1] | 4;
            puVar4 = (uint *)0x1;
          }
          if (-1 < (int)((param_4[(int)puVar5 >> 5] >> ((uint)puVar5 & 0x1f)) << 0x1f)) break;
          puVar4 = (uint *)((int)puVar6 * 3);
          puVar9[(int)puVar6 * 6] = (uint)puVar5;
          puVar5 = (uint *)((int)puVar5 + 1);
          puVar6 = (uint *)((int)puVar6 + 1);
          if (param_1 == puVar5) goto LAB_0c111808;
        }
        puVar5 = (uint *)((int)puVar5 + 1);
        puVar6 = (uint *)((int)puVar6 + (int)puVar4);
      } while (param_1 != puVar5);
    }
    goto LAB_0c111808;
  }
  puVar8 = (uint *)0x0;
  puVar9 = (uint *)0x0;
LAB_0c11180e:
  if (param_5 == (int *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *param_5 * 1000 + param_5[2] / 1000;
  }
  iVar1 = FUN_0c110d1c(puVar9,puVar8,iVar1);
  if (param_2 != 0) {
    func_0x0c4c8980(param_2,0,0x20);
  }
  if (param_3 != (uint *)0x0) {
    func_0x0c4c8980(param_3,0,0x20);
  }
  if (param_4 != (uint *)0x0) {
    func_0x0c4c8980(param_4,0,0x20);
  }
  if (iVar1 < 1) goto LAB_0c11190c;
  if (0 < (int)puVar8) {
    if (param_2 != 0) {
      iVar1 = 0;
      puVar6 = puVar9 + 2;
      puVar4 = puVar9;
      do {
        if ((puVar4[2] & 0x11) != 0) {
          iVar1 = iVar1 + 1;
          iVar7 = (int)puVar6[-2] >> 5;
          *(uint *)(param_2 + iVar7 * 4) = *(uint *)(param_2 + iVar7 * 4) | 1 << (puVar6[-2] & 0x1f)
          ;
        }
        if ((param_3 != (uint *)0x0) && ((puVar4[2] & 0x14) != 0)) {
          iVar1 = iVar1 + 1;
          iVar7 = (int)puVar6[-2] >> 5;
          param_3[iVar7] = param_3[iVar7] | 1 << (puVar6[-2] & 0x1f);
        }
        if ((param_4 != (uint *)0x0) && ((int)(puVar4[2] << 0x1c) < 0)) {
          iVar1 = iVar1 + 1;
          iVar7 = (int)puVar6[-2] >> 5;
          param_4[iVar7] = param_4[iVar7] | 1 << (puVar6[-2] & 0x1f);
        }
        puVar4 = puVar4 + 6;
        puVar6 = puVar6 + 6;
      } while (puVar9 + (int)puVar8 * 6 != puVar4);
      goto LAB_0c11190c;
    }
    if (param_3 != (uint *)0x0) {
      if (param_4 == (uint *)0x0) {
        iVar1 = 0;
        puVar4 = puVar9;
        do {
          if ((puVar4[2] & 0x14) != 0) {
            iVar1 = iVar1 + 1;
            iVar7 = (int)*puVar4 >> 5;
            param_3[iVar7] = param_3[iVar7] | 1 << (*puVar4 & 0x1f);
          }
          puVar4 = puVar4 + 6;
        } while (puVar4 != puVar9 + (int)puVar8 * 6);
      }
      else {
        puVar6 = puVar9 + 2;
        iVar1 = 0;
        puVar4 = puVar9;
        do {
          uVar3 = puVar4[2];
          if ((uVar3 & 0x14) != 0) {
            iVar1 = iVar1 + 1;
            iVar7 = (int)puVar6[-2] >> 5;
            param_3[iVar7] = param_3[iVar7] | 1 << (puVar6[-2] & 0x1f);
            uVar3 = puVar4[2];
          }
          if ((int)(uVar3 << 0x1c) < 0) {
            iVar1 = iVar1 + 1;
            iVar7 = (int)puVar6[-2] >> 5;
            param_4[iVar7] = param_4[iVar7] | 1 << (puVar6[-2] & 0x1f);
          }
          puVar4 = puVar4 + 6;
          puVar6 = puVar6 + 6;
        } while (puVar4 != puVar9 + (int)puVar8 * 6);
      }
      goto LAB_0c11190c;
    }
    if (param_4 != (uint *)0x0) {
      iVar1 = 0;
      puVar4 = puVar9;
      do {
        if ((int)(puVar4[2] << 0x1c) < 0) {
          iVar1 = iVar1 + 1;
          iVar7 = (int)*puVar4 >> 5;
          param_4[iVar7] = param_4[iVar7] | 1 << (*puVar4 & 0x1f);
        }
        puVar4 = puVar4 + 6;
      } while (puVar9 + (int)puVar8 * 6 != puVar4);
      goto LAB_0c11190c;
    }
  }
  iVar1 = 0;
LAB_0c11190c:
  aod_alarm_cb(puVar9);
  return iVar1;
}


