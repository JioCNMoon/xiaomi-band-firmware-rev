// FUN_0c224384 @ 0xc224384  (thumb)

int FUN_0c224384(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)report_screen_on_count_power_event(0xc);
  *puVar1 = param_2;
  fusion_center_page_control_next(param_1 + 0x70);
  puVar3 = *(undefined4 **)(param_1 + 0x9c);
  puVar1[1] = param_1 + 0x98;
  puVar1[2] = puVar3;
  *puVar3 = puVar1 + 1;
  *(undefined4 **)(param_1 + 0x9c) = puVar1 + 1;
  FUN_0c21cdc4(param_1 + 0x70);
  iVar2 = FUN_0c2215a4(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  FUN_0c130d20(3,0x2cb3eb84,0x6c,iVar2,param_4);
  return iVar2;
}


