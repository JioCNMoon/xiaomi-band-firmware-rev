// FUN_0c2f29bc @ 0xc2f29bc  (thumb)

void FUN_0c2f29bc(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_0c21e814();
  iVar3 = *piVar1;
  puVar2 = (undefined4 *)report_screen_on_count_power_event(0x10);
  puVar2[2] = param_1;
  fusion_center_page_control_next(iVar3 + 0xb8);
  *puVar2 = *(undefined4 *)(iVar3 + 0xf8);
  puVar2[1] = (undefined4 *)(iVar3 + 0xf8);
  *(undefined4 **)(*(int *)(iVar3 + 0xf8) + 4) = puVar2;
  *(undefined4 **)(iVar3 + 0xf8) = puVar2;
  FUN_0c21cdc4(iVar3 + 0xb8);
  return;
}


