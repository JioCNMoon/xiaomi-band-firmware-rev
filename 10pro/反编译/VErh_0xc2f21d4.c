// VErh @ 0xc2f21d4  (thumb)

void VErh(int *param_1,int param_2)

{
  int *piVar1;
  int extraout_r1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if (param_2 == 0) {
    if (iVar3 != 0) {
      if (*(code **)(iVar3 + 0x44) != (code *)0x0) {
        (**(code **)(iVar3 + 0x44))(iVar3,*(undefined4 *)(iVar3 + 0x48));
      }
      aod_alarm_cb(iVar3);
      return;
    }
  }
  else {
    FUN_0c124180(0x2cb53438,0x199,0);
  }
  piVar1 = (int *)FUN_0c124180(0x2cb53438,0x19a,iVar3);
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    (**(code **)(iVar3 + 0x40))(iVar3,*(undefined4 *)(iVar3 + 0x48));
    return;
  }
  FUN_0c124180(0x2cb53438,0x191,0);
  fusion_center_page_control_next(extraout_r1 + 0xb8);
  puVar2 = *(undefined4 **)(extraout_r1 + 0x10c);
  *(undefined4 **)(*(int *)(extraout_r1 + 0xf0) + 4) = puVar2;
  *puVar2 = *(undefined4 *)(extraout_r1 + 0xf0);
  *(int *)(*(int *)(extraout_r1 + 0x108) + 4) = extraout_r1 + 0xf0;
  *(int *)(extraout_r1 + 0x10c) = extraout_r1 + 0x108;
  *(undefined4 *)(extraout_r1 + 0xf0) = *(undefined4 *)(extraout_r1 + 0x108);
  *(int *)(extraout_r1 + 0x108) = extraout_r1 + 0x108;
  FUN_0c21cdc4(extraout_r1 + 0xb8);
  iVar3 = *(int *)(extraout_r1 + 0x110);
  if (iVar3 != 0) {
    FUN_0c2239dc(iVar3);
    FUN_0c21b874(iVar3,&UNK_0c3b212d);
  }
  *(undefined4 *)(extraout_r1 + 0x110) = 0;
  FUN_0c2215a4(extraout_r1 + 0x44);
  return;
}


