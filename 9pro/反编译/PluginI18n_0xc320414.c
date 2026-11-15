// PluginI18n @ 0xc320414  (thumb)

void PluginI18n(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  ushort *puVar1;
  
  puVar1 = *(ushort **)(param_3 + 8);
  func_0x0c30e788(*piRam200d4eac + 0x20,param_3);
  *puVar1 = (ushort)((uint)(*(int *)(param_3 + 0x14) << 0x12) >> 0x12);
  *(undefined **)(puVar1 + 2) = &UNK_0c39f1d5;
  func_0x0c310340(puVar1,1);
  func_0x0c310e54(param_3,*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x14),*param_3);
  *(undefined4 *)(param_3 + 0x10) = 0;
  return;
}


