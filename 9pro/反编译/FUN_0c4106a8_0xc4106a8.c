// FUN_0c4106a8 @ 0xc4106a8  (thumb)

int FUN_0c4106a8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  
  city_list_create(2,0x2c7648fe,0x2c75e0f0,0x49,0x2c7648fe,0x2c764903);
  iVar1 = FUN_0c18b3a0(1,0xd08);
  func_0x0c4349c0(iVar1,0,0xd08);
  FUN_0c46c4a0(iVar1 + 0x14);
  FUN_0c46c4a0(iVar1 + 0x18,5);
  FUN_0c46c4a0(iVar1 + 0xcc8,0x19);
  *(undefined4 *)(iVar1 + 0xcd0) = 0;
  *(undefined4 *)(iVar1 + 0xcd4) = 0;
  *(undefined1 *)(iVar1 + 0xcd8) = 0;
  *(undefined4 *)(iVar1 + 0xce0) = 0;
  *(undefined4 *)(iVar1 + 0xce4) = 0;
  *(undefined4 *)(iVar1 + 0xca4) = 0x200d80e0;
  *(undefined4 *)(iVar1 + 0xca8) = 0x200d84e0;
  *(undefined4 *)(iVar1 + 0xcac) = 0x200d86e0;
  *(undefined4 *)(iVar1 + 0xcb0) = 0x200d88e0;
  *(undefined4 *)(iVar1 + 0xca0) = 0x200d7dc0;
  func_0x0c4349c0(iVar1 + 0xce8,0,0x1c);
  uRam200dbdc0 = FUN_0c444d28();
  *(undefined4 *)(iVar1 + 0xcc4) = uRam200dbdc0;
  city_list_create(2,0x2c7648fe,0x2c76495d,0x49,0x2c7648fe);
  *(undefined1 *)(iVar1 + 0xcb4) = 0;
  iVar2 = app_watchface_mass_data_handle(0x788);
  func_0x0c4349c0(iVar2,0,0x788);
  puVar3 = (undefined4 *)FUN_0c17fd9c(0x28);
  puVar4 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_0c18b3bc();
  }
  puVar4[2] = 0x2c768f74;
  puVar4[3] = 0x2c768ddc;
  puVar4[4] = 0x2c766220;
  *puVar4 = 5;
  FUN_0c3f0ba0();
  *(undefined4 **)(iVar2 + 0x40) = puVar3;
  uVar5 = nuttx_audio_stop();
  *(undefined4 *)(iVar2 + 0x6ac) = uVar5;
  uVar5 = nuttx_audio_stop();
  *(undefined4 *)(iVar2 + 0x6b0) = uVar5;
  uVar5 = nuttx_audio_stop();
  *(undefined4 *)(iVar2 + 0x6b4) = uVar5;
  FUN_0c40b074(iVar2);
  *(int *)(iVar1 + 0xcb8) = iVar2;
  city_list_create(2,0x2c7648fe,0x2c76496c,0x49,0x2c7648fe,*(undefined1 *)(param_1 + 5));
  uVar7 = *(undefined1 *)(param_1 + 5);
  iVar9 = *(int *)(iVar1 + 0xcc4);
  iVar8 = *(int *)(iVar1 + 0xca4);
  iVar2 = app_watchface_mass_data_handle(0x210);
  func_0x0c4349c0(iVar2,0,0x210);
  *(undefined1 *)(iVar2 + 0xb5) = uVar7;
  FUN_0c46c4a0(iVar2 + 0x1c0,6);
  FUN_0c46c4a0(iVar2 + 0x1c4,10);
  FUN_0c46c4a0(iVar2 + 0x1bc,8);
  city_list_create(2,0x2c7648b9,0x2c76497c,0x49,0x2c7648b9);
  iVar6 = FUN_0c18b3a0(1,0x88);
  func_0x0c4349c0(iVar6,0,0x88);
  *(undefined4 *)(iVar6 + 0x80) = 0x200d7dc0;
  *(undefined4 *)(iVar6 + 0x84) = 0x200d8120;
  *(int *)(iVar2 + 0x1b8) = iVar6;
  if ((iVar9 == 0) || (iVar8 == 0)) {
    uVar5 = FUN_0c444d28();
    *(undefined4 *)(iVar2 + 0x1d4) = uVar5;
    iVar8 = app_watchface_mass_data_handle(0x400);
    uVar7 = 0;
  }
  else {
    city_list_create(2,0x2c76499a,0x2c76498b,0x49,0x2c76499a);
    uVar7 = 1;
    *(int *)(iVar2 + 0x1d4) = iVar9;
  }
  *(undefined1 *)(iVar2 + 0xb4) = uVar7;
  *(int *)(iVar2 + 0x1d8) = iVar8;
  FUN_0c40a298(iVar2);
  *(int *)(iVar1 + 0xcbc) = iVar2;
  FUN_0c410468();
  city_list_create(2,0x2c7648fe,0x2c7649a1,0x49,0x2c7648fe);
  puVar4 = (undefined4 *)app_watchface_mass_data_handle(8);
  FUN_0c46c4a0(puVar4,10);
  uVar5 = app_watchface_mass_data_handle(0x10);
  puVar4[1] = uVar5;
  FUN_0c3f43dc(*puVar4);
  *(undefined4 *)(puVar4[1] + 8) = 0;
  *(undefined4 *)puVar4[1] = 0x3f4ccccd;
  *(undefined4 *)(puVar4[1] + 4) = 0x3f8ccccd;
  *(undefined4 *)(puVar4[1] + 0xc) = 0x40c00000;
  *(undefined4 **)(iVar1 + 0xcc0) = puVar4;
  FUN_0c4105b4(iVar1,param_1);
  return iVar1;
}


