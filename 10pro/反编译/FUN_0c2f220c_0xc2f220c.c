// FUN_0c2f220c @ 0xc2f220c  (thumb)

void FUN_0c2f220c(int *param_1)

{
  int iVar1;
  int extraout_r1;
  undefined4 *puVar2;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x40))(iVar1,*(undefined4 *)(iVar1 + 0x48));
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
  iVar1 = *(int *)(extraout_r1 + 0x110);
  if (iVar1 != 0) {
    FUN_0c2239dc(iVar1);
    FUN_0c21b874(iVar1,&UNK_0c3b212d);
  }
  *(undefined4 *)(extraout_r1 + 0x110) = 0;
  FUN_0c2215a4(extraout_r1 + 0x44);
  return;
}


