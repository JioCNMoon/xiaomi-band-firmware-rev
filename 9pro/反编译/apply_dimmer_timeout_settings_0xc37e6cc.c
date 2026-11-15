// apply_dimmer_timeout_settings @ 0xc37e6cc  (thumb)

void apply_dimmer_timeout_settings(undefined4 param_1,undefined4 *param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined1 unaff_r4;
  int unaff_r5;
  undefined1 auStack_1c [12];
  uint uStack_10;
  
  *(undefined1 *)(unaff_r5 + 0x19) = unaff_r4;
  bVar1 = *(byte *)(param_3 + 0xc);
  uStack_10 = (uint)*(byte *)((int)param_2 + 0xb);
  func_0x0c3b3dcc(auStack_1c,*(undefined4 *)(bVar1 + 0x250));
  uVar2 = FUN_0c37e620((uint)bVar1,auStack_1c);
  *param_2 = uVar2;
  func_0x0c0761d8(auStack_1c);
  return;
}


