// btdrv_regop_tx_power_dig_comp @ 0xc9b4a21  (thumb)

/* WARNING: Possible PIC construction at 0x0c9b4af8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c9b4afc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * btdrv_regop_tx_power_dig_comp(uint *param_1)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint extraout_r3;
  uint uVar7;
  undefined4 uVar8;
  uint **ppuVar9;
  undefined8 uVar10;
  uint *in_stack_00000004;
  undefined1 auStack_40 [4];
  uint *puStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  uint uStack_2c;
  
  if (-1 < (int)((uint)(byte)*in_stack_00000004 << 0x1f)) {
    uVar4 = in_stack_00000004[1];
    uVar5 = in_stack_00000004[2];
    *param_1 = *in_stack_00000004;
    param_1[1] = uVar4;
    param_1[2] = uVar5;
    return param_1;
  }
  uVar4 = in_stack_00000004[1];
  uVar5 = in_stack_00000004[2];
  if (uVar4 < 0xb) {
    puVar1 = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(uVar4 << 1);
  }
  else {
    if (0xffffffef < uVar4) {
      uVar10 = func_0x0ca47fd4();
      iVar6 = (int)((ulonglong)uVar10 >> 0x20);
      puVar3 = (uint *)uVar10;
      puStack_38 = (undefined1 *)&puStack_30;
      if (-1 < (int)((uint)*(byte *)(iVar6 + 0xc) << 0x1f)) {
        uVar4 = *(uint *)(iVar6 + 0x10);
        uVar5 = *(uint *)(iVar6 + 0x14);
        *puVar3 = *(uint *)(iVar6 + 0xc);
        puVar3[1] = uVar4;
        puVar3[2] = uVar5;
        return puVar3;
      }
      uVar5 = *(uint *)(iVar6 + 0x10);
      uVar8 = *(undefined4 *)(iVar6 + 0x14);
      puStack_30 = param_1;
      uStack_2c = uVar4;
      if (uVar5 < 0xb) {
        puVar1 = (undefined1 *)((int)puVar3 + 1);
        *(char *)puVar3 = (char)(uVar5 << 1);
      }
      else {
        if (0xffffffef < uVar5) {
          puVar2 = (uint *)func_0x0ca47fd4();
          uStack_34 = 0xc9b4add;
          ppuVar9 = (uint **)auStack_40;
          uVar4 = (uint)(byte)_DAT_0c9b4b14[3];
          iVar6 = uVar4 << 0x1f;
          if (iVar6 < 0) {
            uVar7 = _DAT_0c9b4b14[3];
            uVar5 = _DAT_0c9b4b14[5];
            puVar2 = (uint *)0xc9b4afd;
          }
          else {
            if (-1 < (int)((uint)(byte)*_DAT_0c9b4b14 << 0x1f)) {
              return puVar2;
            }
            uVar7 = *_DAT_0c9b4b14;
            uVar5 = _DAT_0c9b4b14[2];
            puVar2 = (uint *)0xc9b4add;
            ppuVar9 = &puStack_30;
            uVar4 = extraout_r3;
          }
          puStack_3c = puVar3;
          ppuVar9[-1] = puVar2;
          ppuVar9[-2] = (uint *)ppuVar9;
          puVar3 = (uint *)func_0x0c9c1e9c(uVar5,uVar7 & 0xfffffffe,iVar6,uVar4);
          return puVar3;
        }
        uVar4 = uVar5 + 0x10 & 0xfffffff0;
        puVar1 = (undefined1 *)func_0x0c9c1e5c(uVar4);
        *puVar3 = uVar4 | 1;
        puVar3[1] = uVar5;
        puVar3[2] = (uint)puVar1;
      }
      func_0x0cbbb490(puVar1,uVar8,uVar5 + 1);
      return puVar3;
    }
    uVar7 = uVar4 + 0x10 & 0xfffffff0;
    puVar1 = (undefined1 *)func_0x0c9c1e5c(uVar7);
    *param_1 = uVar7 | 1;
    param_1[1] = uVar4;
    param_1[2] = (uint)puVar1;
  }
  func_0x0cbbb490(puVar1,uVar5,uVar4 + 1);
  return param_1;
}


