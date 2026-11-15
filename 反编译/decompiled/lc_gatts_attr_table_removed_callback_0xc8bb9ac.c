/* lc_gatts_attr_table_removed_callback @ 0xc8bb9ac */

undefined4 *
lc_gatts_attr_table_removed_callback
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar3 = (uint *)param_1[0x9c];
  *param_1 = param_4;
  if (puVar3 != (uint *)0x0) {
    puVar2 = (uint *)param_1[0x9d];
    if (puVar3 != puVar2) {
      do {
        while (puVar1 = puVar2 + -7, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
          puVar2 = puVar1;
          if (puVar3 == puVar1) goto code_r0x0c8bb9cc;
        }
        func_0x0c6888b8(puVar2[-5],*puVar1 & 0xfffffffe);
        puVar2 = puVar1;
      } while (puVar3 != puVar1);
code_r0x0c8bb9cc:
      puVar2 = (uint *)param_1[0x9c];
    }
    param_1[0x9d] = puVar3;
    func_0x0c6888b8(puVar2,param_1[0x9e] - (int)puVar2);
  }
  func_0x0c8dd8b0(param_1);
  return param_1;
}

