// btdrv_regop_tx_power_dig_comp_4 @ 0xc9b4a20  (thumb)

uint * btdrv_regop_tx_power_dig_comp_4(uint *param_1)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  uint *in_stack_00000004;
  
  if (-1 < (int)((uint)(byte)*in_stack_00000004 << 0x1f)) {
    uVar3 = in_stack_00000004[1];
    uVar5 = in_stack_00000004[2];
    *param_1 = *in_stack_00000004;
    param_1[1] = uVar3;
    param_1[2] = uVar5;
    return param_1;
  }
  uVar3 = in_stack_00000004[1];
  uVar5 = in_stack_00000004[2];
  if (uVar3 < 0xb) {
    puVar1 = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(uVar3 << 1);
  }
  else {
    if (0xffffffef < uVar3) {
      uVar8 = FUN_0ca47fd4();
      iVar4 = (int)((ulonglong)uVar8 >> 0x20);
      puVar2 = (uint *)uVar8;
      if (-1 < (int)((uint)*(byte *)(iVar4 + 0xc) << 0x1f)) {
        uVar3 = *(uint *)(iVar4 + 0x10);
        uVar5 = *(uint *)(iVar4 + 0x14);
        *puVar2 = *(uint *)(iVar4 + 0xc);
        puVar2[1] = uVar3;
        puVar2[2] = uVar5;
        return puVar2;
      }
      uVar3 = *(uint *)(iVar4 + 0x10);
      uVar7 = *(undefined4 *)(iVar4 + 0x14);
      if (uVar3 < 0xb) {
        puVar1 = (undefined1 *)((int)puVar2 + 1);
        *(char *)puVar2 = (char)(uVar3 << 1);
      }
      else {
        if (0xffffffef < uVar3) {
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
        uVar5 = uVar3 + 0x10 & 0xfffffff0;
        puVar1 = (undefined1 *)FUN_0c9c1e5c(uVar5);
        *puVar2 = uVar5 | 1;
        puVar2[1] = uVar3;
        puVar2[2] = (uint)puVar1;
      }
      func_0x0cbbb490(puVar1,uVar7,uVar3 + 1);
      return puVar2;
    }
    uVar6 = uVar3 + 0x10 & 0xfffffff0;
    puVar1 = (undefined1 *)FUN_0c9c1e5c(uVar6);
    *param_1 = uVar6 | 1;
    param_1[1] = uVar3;
    param_1[2] = (uint)puVar1;
  }
  func_0x0cbbb490(puVar1,uVar5,uVar3 + 1);
  return param_1;
}


