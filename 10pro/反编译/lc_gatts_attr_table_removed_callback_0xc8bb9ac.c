// lc_gatts_attr_table_removed_callback @ 0xc8bb9ac  (thumb)

undefined4 *
lc_gatts_attr_table_removed_callback
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  
  puVar4 = (uint *)param_1[0x9c];
  *param_1 = 0x2cdb3574;
  if (puVar4 != (uint *)0x0) {
    puVar3 = (uint *)param_1[0x9d];
    if (puVar4 != puVar3) {
      do {
        while( true ) {
          puVar1 = puVar3 + -7;
          iVar2 = (uint)(byte)*puVar1 << 0x1f;
          if (iVar2 < 0) break;
          puVar3 = puVar1;
          if (puVar4 == puVar1) goto LAB_0c8bb9d0;
        }
        FUN_0c688864(puVar3[-5],*puVar1 & 0xfffffffe,param_3,iVar2,param_4);
        puVar3 = puVar1;
      } while (puVar4 != puVar1);
LAB_0c8bb9d0:
      puVar3 = (uint *)param_1[0x9c];
    }
    param_1[0x9d] = puVar4;
    FUN_0c688864(puVar3,param_1[0x9e] - (int)puVar3);
  }
  nfc_nfcid_capability_set_callback(param_1);
  FUN_0c688864(param_1,0x290);
  return param_1;
}


