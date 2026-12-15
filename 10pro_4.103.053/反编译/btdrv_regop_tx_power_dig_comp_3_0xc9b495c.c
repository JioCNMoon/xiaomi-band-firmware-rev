// btdrv_regop_tx_power_dig_comp_3 @ 0xc9b495c  (thumb)

uint * btdrv_regop_tx_power_dig_comp_3
                 (uint *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined1 *puVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  char *pcVar8;
  uint *unaff_r4;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined8 uVar14;
  
  uVar9 = (int)param_4 - (int)param_3;
  if (uVar9 < 0xfffffff0) {
    if (uVar9 < 0xb) {
      pcVar4 = (char *)((int)param_1 + 1);
      *(char *)param_1 = (char)uVar9 * '\x02';
    }
    else {
      uVar13 = uVar9 + 0x10 & 0xfffffff0;
      pcVar4 = (char *)FUN_0c9c1e5c(uVar13);
      *param_1 = uVar13 | 1;
      param_1[1] = uVar9;
      param_1[2] = (uint)pcVar4;
    }
    pcVar10 = pcVar4;
    if (param_3 != param_4) {
      if ((uVar9 - 1 < 6) || ((uint)((int)pcVar4 - ((int)param_3 + 1)) < 3)) {
        pcVar6 = (char *)((int)param_3 + -1);
        pcVar10 = pcVar4 + uVar9;
        do {
          pcVar6 = pcVar6 + 1;
          pcVar8 = pcVar4 + 1;
          *pcVar4 = *pcVar6;
          pcVar4 = pcVar8;
        } while (pcVar10 != pcVar8);
      }
      else {
        uVar13 = uVar9 & 0xfffffffc;
        puVar1 = param_3;
        do {
          puVar7 = puVar1;
          *(undefined4 *)pcVar10 = *puVar7;
          puVar1 = puVar7 + 1;
          pcVar10 = pcVar10 + 4;
        } while (puVar7 + 1 != (undefined4 *)((int)param_3 + uVar13));
        pcVar10 = pcVar4 + uVar13;
        if (uVar13 != uVar9) {
          pcVar4[(uVar9 >> 2) * 4] = *(char *)(param_3 + (uVar9 >> 2));
          if ((param_4 == (undefined4 *)((int)puVar7 + 5)) ||
             (pcVar10[1] = *(char *)((int)puVar7 + 5), param_4 == (undefined4 *)((int)puVar7 + 6)))
          {
            pcVar10 = pcVar4 + uVar9;
          }
          else {
            pcVar10[2] = *(char *)((int)puVar7 + 6);
            pcVar10 = pcVar4 + uVar9;
          }
        }
      }
    }
    *pcVar10 = '\0';
    return param_1;
  }
  puVar2 = (uint *)FUN_0ca47fd4();
  if (-1 < (int)((uint)(byte)*unaff_r4 << 0x1f)) {
    uVar9 = unaff_r4[1];
    uVar13 = unaff_r4[2];
    *puVar2 = *unaff_r4;
    puVar2[1] = uVar9;
    puVar2[2] = uVar13;
    return puVar2;
  }
  uVar9 = unaff_r4[1];
  uVar13 = unaff_r4[2];
  if (uVar9 < 0xb) {
    puVar3 = (undefined1 *)((int)puVar2 + 1);
    *(char *)puVar2 = (char)(uVar9 << 1);
  }
  else {
    if (0xffffffef < uVar9) {
      uVar14 = FUN_0ca47fd4();
      iVar5 = (int)((ulonglong)uVar14 >> 0x20);
      puVar2 = (uint *)uVar14;
      if (-1 < (int)((uint)*(byte *)(iVar5 + 0xc) << 0x1f)) {
        uVar9 = *(uint *)(iVar5 + 0x10);
        uVar13 = *(uint *)(iVar5 + 0x14);
        *puVar2 = *(uint *)(iVar5 + 0xc);
        puVar2[1] = uVar9;
        puVar2[2] = uVar13;
        return puVar2;
      }
      uVar9 = *(uint *)(iVar5 + 0x10);
      uVar12 = *(undefined4 *)(iVar5 + 0x14);
      if (uVar9 < 0xb) {
        puVar3 = (undefined1 *)((int)puVar2 + 1);
        *(char *)puVar2 = (char)(uVar9 << 1);
      }
      else {
        if (0xffffffef < uVar9) {
          puVar2 = (uint *)FUN_0ca47fd4();
          if ((int)(uRam2011fe68 << 0x1f) < 0) {
            puVar2 = (uint *)FUN_0c9c1eac(uRam2011fe70,uRam2011fe68 & 0xfffffffe);
          }
          if ((int)(uRam2011fe5c << 0x1f) < 0) {
            puVar2 = (uint *)FUN_0c9c1e9c(uRam2011fe64,uRam2011fe5c & 0xfffffffe);
            return puVar2;
          }
          return puVar2;
        }
        uVar13 = uVar9 + 0x10 & 0xfffffff0;
        puVar3 = (undefined1 *)FUN_0c9c1e5c(uVar13);
        *puVar2 = uVar13 | 1;
        puVar2[1] = uVar9;
        puVar2[2] = (uint)puVar3;
      }
      func_0x0cbbb490(puVar3,uVar12,uVar9 + 1);
      return puVar2;
    }
    uVar11 = uVar9 + 0x10 & 0xfffffff0;
    puVar3 = (undefined1 *)FUN_0c9c1e5c(uVar11);
    *puVar2 = uVar11 | 1;
    puVar2[1] = uVar9;
    puVar2[2] = (uint)puVar3;
  }
  func_0x0cbbb490(puVar3,uVar13,uVar9 + 1);
  return puVar2;
}


