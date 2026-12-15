// btdrv_regop_tx_power_dig_comp @ 0xc9b495d  (thumb)

/* WARNING: Possible PIC construction at 0x0c9b4af8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c9b4afc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * btdrv_regop_tx_power_dig_comp
                 (uint *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined1 *puVar3;
  uint *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  uint extraout_r3;
  uint *unaff_r4;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint **ppuVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined1 auStack_60 [4];
  uint *puStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  uint *puStack_50;
  uint uStack_4c;
  
  uVar11 = (int)param_4 - (int)param_3;
  if (uVar11 < 0xfffffff0) {
    if (uVar11 < 0xb) {
      pcVar5 = (char *)((int)param_1 + 1);
      *(char *)param_1 = (char)uVar11 * '\x02';
    }
    else {
      uVar15 = uVar11 + 0x10 & 0xfffffff0;
      pcVar5 = (char *)func_0x0c9c1e5c(uVar15);
      *param_1 = uVar15 | 1;
      param_1[1] = uVar11;
      param_1[2] = (uint)pcVar5;
    }
    pcVar6 = pcVar5;
    if (param_3 != param_4) {
      if ((uVar11 - 1 < 6) || ((uint)((int)pcVar5 - ((int)param_3 + 1)) < 3)) {
        pcVar6 = (char *)((int)param_3 + -1);
        pcVar9 = pcVar5;
        do {
          pcVar6 = pcVar6 + 1;
          pcVar10 = pcVar9 + 1;
          *pcVar9 = *pcVar6;
          pcVar9 = pcVar10;
        } while (pcVar5 + uVar11 != pcVar10);
        pcVar6 = pcVar5 + uVar11;
      }
      else {
        uVar15 = uVar11 & 0xfffffffc;
        puVar1 = param_3;
        do {
          puVar7 = puVar1;
          *(undefined4 *)pcVar6 = *puVar7;
          puVar1 = puVar7 + 1;
          pcVar6 = pcVar6 + 4;
        } while (puVar7 + 1 != (undefined4 *)((int)param_3 + uVar15));
        pcVar6 = pcVar5 + uVar15;
        if (uVar15 != uVar11) {
          pcVar5[(uVar11 >> 2) * 4] = *(char *)(param_3 + (uVar11 >> 2));
          if ((param_4 == (undefined4 *)((int)puVar7 + 5)) ||
             (pcVar6[1] = *(char *)((int)puVar7 + 5), param_4 == (undefined4 *)((int)puVar7 + 6))) {
            pcVar6 = pcVar5 + uVar11;
          }
          else {
            pcVar6[2] = *(char *)((int)puVar7 + 6);
            pcVar6 = pcVar5 + uVar11;
          }
        }
      }
    }
    *pcVar6 = '\0';
    return param_1;
  }
  puVar2 = (uint *)func_0x0ca47fd4();
  if (-1 < (int)((uint)(byte)*unaff_r4 << 0x1f)) {
    uVar11 = unaff_r4[1];
    uVar15 = unaff_r4[2];
    *puVar2 = *unaff_r4;
    puVar2[1] = uVar11;
    puVar2[2] = uVar15;
    return puVar2;
  }
  uVar11 = unaff_r4[1];
  uVar15 = unaff_r4[2];
  if (uVar11 < 0xb) {
    puVar3 = (undefined1 *)((int)puVar2 + 1);
    *(char *)puVar2 = (char)(uVar11 << 1);
  }
  else {
    if (0xffffffef < uVar11) {
      uVar16 = func_0x0ca47fd4();
      iVar8 = (int)((ulonglong)uVar16 >> 0x20);
      puVar4 = (uint *)uVar16;
      puStack_58 = (undefined1 *)&puStack_50;
      if (-1 < (int)((uint)*(byte *)(iVar8 + 0xc) << 0x1f)) {
        uVar11 = *(uint *)(iVar8 + 0x10);
        uVar15 = *(uint *)(iVar8 + 0x14);
        *puVar4 = *(uint *)(iVar8 + 0xc);
        puVar4[1] = uVar11;
        puVar4[2] = uVar15;
        return puVar4;
      }
      uVar15 = *(uint *)(iVar8 + 0x10);
      uVar13 = *(undefined4 *)(iVar8 + 0x14);
      puStack_50 = puVar2;
      uStack_4c = uVar11;
      if (uVar15 < 0xb) {
        puVar3 = (undefined1 *)((int)puVar4 + 1);
        *(char *)puVar4 = (char)(uVar15 << 1);
      }
      else {
        if (0xffffffef < uVar15) {
          puVar2 = (uint *)func_0x0ca47fd4();
          uStack_54 = 0xc9b4add;
          ppuVar14 = (uint **)auStack_60;
          uVar11 = (uint)(byte)_DAT_0c9b4b14[3];
          iVar8 = uVar11 << 0x1f;
          if (iVar8 < 0) {
            uVar12 = _DAT_0c9b4b14[3];
            uVar15 = _DAT_0c9b4b14[5];
            puVar2 = (uint *)0xc9b4afd;
          }
          else {
            if (-1 < (int)((uint)(byte)*_DAT_0c9b4b14 << 0x1f)) {
              return puVar2;
            }
            uVar12 = *_DAT_0c9b4b14;
            uVar15 = _DAT_0c9b4b14[2];
            puVar2 = (uint *)0xc9b4add;
            ppuVar14 = &puStack_50;
            uVar11 = extraout_r3;
          }
          puStack_5c = puVar4;
          ppuVar14[-1] = puVar2;
          ppuVar14[-2] = (uint *)ppuVar14;
          puVar2 = (uint *)func_0x0c9c1e9c(uVar15,uVar12 & 0xfffffffe,iVar8,uVar11);
          return puVar2;
        }
        uVar11 = uVar15 + 0x10 & 0xfffffff0;
        puVar3 = (undefined1 *)func_0x0c9c1e5c(uVar11);
        *puVar4 = uVar11 | 1;
        puVar4[1] = uVar15;
        puVar4[2] = (uint)puVar3;
      }
      func_0x0cbbb490(puVar3,uVar13,uVar15 + 1);
      return puVar4;
    }
    uVar12 = uVar11 + 0x10 & 0xfffffff0;
    puVar3 = (undefined1 *)func_0x0c9c1e5c(uVar12);
    *puVar2 = uVar12 | 1;
    puVar2[1] = uVar11;
    puVar2[2] = (uint)puVar3;
  }
  func_0x0cbbb490(puVar3,uVar15,uVar11 + 1);
  return puVar2;
}


