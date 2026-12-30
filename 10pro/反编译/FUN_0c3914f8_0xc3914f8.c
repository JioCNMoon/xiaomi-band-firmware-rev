// FUN_0c3914f8 @ 0xc3914f8  (thumb)

undefined4 * FUN_0c3914f8(int param_1)

{
  undefined4 *puVar1;
  int in_r12;
  
  puVar1 = (undefined4 *)(param_1 + in_r12);
  *puVar1 = 0x2cd1273c;
  puVar1[0x60] = 0x2cd127d0;
  if (0 < (int)puVar1[0x5c]) {
    FUN_0c229650();
    puVar1[0x5c] = 0xffffffff;
  }
  puVar1[0x60] = 0x2cd12224;
  puVar1[0x7a] = 0x2cd11464;
  if (0 < (int)puVar1[0x7b]) {
    FUN_0c366f1c(puVar1 + 0x7a);
  }
  g_mnfc_hashmap_id(puVar1 + 0x7a);
  puVar1[0x73] = 0x2cd11464;
  if (0 < (int)puVar1[0x74]) {
    FUN_0c366f1c(puVar1 + 0x73);
  }
  g_mnfc_hashmap_id(puVar1 + 0x73);
  puVar1[0x6c] = 0x2cd11464;
  if (0 < (int)puVar1[0x6d]) {
    FUN_0c366f1c(puVar1 + 0x6c);
  }
  g_mnfc_hashmap_id(puVar1 + 0x6c);
  puVar1[0x62] = 0x2cd11464;
  if (0 < (int)puVar1[99]) {
    FUN_0c366f1c(puVar1 + 0x62);
  }
  g_mnfc_hashmap_id(puVar1 + 0x62);
  return puVar1;
}


