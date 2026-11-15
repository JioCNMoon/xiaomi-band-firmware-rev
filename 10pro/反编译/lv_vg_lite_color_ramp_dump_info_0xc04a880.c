// lv_vg_lite_color_ramp_dump_info @ 0xc04a880  (FUN_0c3a2658)

void lv_vg_lite_color_ramp_dump_info(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  
  func_0x0c04a9c8();
  *param_1 = uRame000e100;
  param_1[1] = uRame000e104;
  puVar3 = param_1 + 2;
  *puVar3 = uRame000e108;
  puVar1 = (undefined4 *)0xe000e400;
  do {
    puVar2 = puVar1 + 1;
    puVar3 = puVar3 + 1;
    *puVar3 = *puVar1;
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)0xe000e450);
  param_1[0x17] = uRame000e008;
  param_1[0x18] = uRame000ed04;
  param_1[0x19] = uRame000ed0c;
  param_1[0x1a] = uRame000ed10;
  param_1[0x1b] = uRame000ed14;
  param_1[0x1c] = uRame000ed18;
  param_1[0x1d] = uRame000ed1c;
  param_1[0x1e] = uRame000ed20;
  param_1[0x1f] = uRame000ed24;
  param_1[0x20] = uRame000ed88;
  uRame000ef34 = uRame000ef34 & 0xfffffffe;
  param_1[0x21] = uRame000ef34;
  param_1[0x22] = uRame000e010;
  param_1[0x23] = uRame000e014;
  if (param_2 < 0x24) {
    do {
                    /* WARNING: Do nothing block with FUN_0c44e618 loop */
    } while( true );
  }
  return;
}


