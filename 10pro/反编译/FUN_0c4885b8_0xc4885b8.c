// FUN_0c4885b8 @ 0xc4885b8  (thumb)

undefined4 * FUN_0c4885b8(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  puVar1 = (undefined4 *)report_screen_on_count_power_event(0x10);
  uVar2 = FUN_0c175efc(param_1);
  FUN_0c130d20(6,0x2cba7784,0x2cba699c,0x2cd23ec0,uVar2);
  iVar3 = FUN_0c1760c8(param_1,0x2cb3d838);
  iVar4 = FUN_0c1760c8(param_1,0x2cb61ac8);
  iVar5 = FUN_0c1760c8(param_1,0x2cba779c);
  iVar6 = FUN_0c1760c8(param_1,0x2cba77a8);
  uVar2 = FUN_0c1306b4(*(undefined4 *)(iVar3 + 0x10));
  *puVar1 = uVar2;
  uVar2 = FUN_0c1306b4(*(undefined4 *)(iVar4 + 0x10));
  puVar1[1] = uVar2;
  uVar2 = FUN_0c1306b4(*(undefined4 *)(iVar5 + 0x10));
  puVar1[2] = uVar2;
  puVar1[3] = *(undefined4 *)(iVar6 + 0x18);
  return puVar1;
}


