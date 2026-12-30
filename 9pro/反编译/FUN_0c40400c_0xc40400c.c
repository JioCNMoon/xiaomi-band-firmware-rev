// FUN_0c40400c @ 0xc40400c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * FUN_0c40400c(undefined2 *param_1)

{
  char cVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  
  pbVar2 = (byte *)app_watchface_mass_data_handle(0x2e8);
  if (pbVar2 == (byte *)0x0) {
    return (byte *)0x0;
  }
  func_0x0c4349c0(pbVar2,0,0x2e8);
  city_list_create(2,0x2c75e0ff,0x2c75e0f0,0x49,0x2c75e0ff,_FUN_0c4040ec);
  uVar8 = (uint)*(byte *)((int)param_1 + 1);
  city_list_create(2,0x2c75e0ff,0x2c75e126,0x49,0x2c75e0ff,*(undefined1 *)(param_1 + 1),
                   *(undefined1 *)param_1,uVar8);
  bVar7 = *(byte *)(param_1 + 1);
  *(undefined2 *)pbVar2 = *param_1;
  pbVar2[2] = bVar7;
  if (*pbVar2 < 10) {
    bVar7 = 10;
LAB_0c404068:
    *pbVar2 = bVar7;
  }
  else if (0x32 < *pbVar2) {
    bVar7 = 0x32;
    goto LAB_0c404068;
  }
  if (pbVar2[1] < 0x96) {
    bVar7 = 0x96;
  }
  else {
    if (pbVar2[1] < 0xd3) goto LAB_0c404074;
    bVar7 = 0xd2;
  }
  pbVar2[1] = bVar7;
LAB_0c404074:
  *(uint *)(pbVar2 + 0x30) = (uint)pbVar2[1];
  pbVar2[0x40] = 5;
  pbVar2[0x41] = 0;
  pbVar2[0x42] = 0;
  pbVar2[0x43] = 0;
  FUN_0c46c4a0(pbVar2 + 0x34,0x68);
  uVar6 = uRam2c763ce4;
  uVar4 = uRam2c763ce0;
  *(undefined4 *)(pbVar2 + 0x2d8) = uRam2c763cdc;
  *(undefined4 *)(pbVar2 + 0x2dc) = uVar4;
  *(undefined4 *)(pbVar2 + 0x2e0) = uVar6;
  iVar5 = 0;
  cVar1 = *(char *)(param_1 + 1);
  do {
    iVar3 = iVar5 * 0xc;
    if (*(char *)(iVar3 + 0x2c763cdc) == cVar1) {
      uVar4 = *(undefined4 *)(iVar3 + 0x2c763ce0);
      uVar6 = *(undefined4 *)(iVar3 + 0x2c763ce4);
      *(undefined4 *)(pbVar2 + 0x2d8) = *(undefined4 *)(iVar3 + 0x2c763cdc);
      *(undefined4 *)(pbVar2 + 0x2dc) = uVar4;
      *(undefined4 *)(pbVar2 + 0x2e0) = uVar6;
      city_list_create(2,0x2c75e0ff,0x2c75e13c,0x49,0x2c75e0ff,cVar1,*(undefined4 *)(pbVar2 + 0x2e0)
                       ,uVar8);
      break;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xb);
  pbVar2[3] = 0;
  return pbVar2;
}


