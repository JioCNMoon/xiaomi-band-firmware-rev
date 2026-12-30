// FUN_0c41a430 @ 0xc41a430  (thumb)

void FUN_0c41a430(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 *unaff_r4;
  undefined1 *unaff_r5;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;
  undefined4 unaff_s16;
  undefined4 uStack00000000;
  
  uStack00000000 = param_2;
  city_list_create(param_1,param_2,0x2c76a030);
  *(int *)(unaff_r4 + 0x6c) = *(int *)(unaff_r4 + 0x6c) + 1;
  iVar4 = *(int *)(unaff_r4 + 0xd8);
  *(undefined4 *)(unaff_r4 + 0x60) = 0;
  unaff_r4[100] = 0;
  *(undefined4 *)(unaff_r4 + 0xcc) = 0x3c;
  *(undefined4 *)(unaff_r4 + 0x70) = 0;
  *(undefined4 *)(unaff_r4 + 0x78) = 0;
  *(undefined4 *)(unaff_r4 + 0xb0) = 0;
  if (iVar4 == 0) {
    uStack00000000 = 0x2c75c420;
    city_list_create(4,0x2c75c420,0x2c75c3fc,0x45);
  }
  else {
    *(undefined4 *)(iVar4 + 0xc) = 0;
    *(undefined4 *)(iVar4 + 4) = 0;
  }
  iVar4 = *(int *)(unaff_r4 + 0xd4);
  *(undefined4 *)(unaff_r4 + 200) = 0;
  if (0 < *(int *)(iVar4 + 8)) {
    iVar7 = 0;
    do {
      analysis_forcast_off_ui_data(0x40c00000,iVar4);
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(iVar4 + 8));
  }
  iVar4 = *(int *)(unaff_r4 + 0x5c);
  iVar7 = *(int *)(unaff_r4 + 0x68);
  uVar1 = *unaff_r4;
  unaff_r4[0xad] = 0;
  *(undefined4 *)(unaff_r4 + 0xc4) = 0;
  bVar8 = iVar4 < 0;
  if (bVar8) {
    iVar4 = 0;
  }
  if (bVar8) {
    *(int *)(unaff_r4 + 0x5c) = iVar4;
  }
  iVar5 = iVar4;
  if (iVar4 < iVar7) {
    iVar5 = iVar7;
  }
  if (iVar4 < iVar7) {
    *(int *)(unaff_r4 + 0x5c) = iVar7;
  }
  uVar6 = *(undefined4 *)(unaff_r4 + 0x6c);
  uVar3 = *(int *)(unaff_r4 + 0x78) << 1;
  *(undefined4 *)(unaff_r4 + 0xbc) = *(undefined4 *)(unaff_r4 + 0xb8);
  *(undefined4 *)(unaff_r4 + 0xb8) = unaff_s16;
  uVar2 = *(uint *)(unaff_r4 + 0x74);
  *(int *)(unaff_r5 + 8) = iVar7 << 1;
  *(undefined4 *)(unaff_r5 + 0xc) = uVar6;
  if (uVar2 < uVar3) {
    *(uint *)(unaff_r4 + 0x74) = uVar3;
  }
  *unaff_r5 = uVar1;
  *(int *)(unaff_r5 + 4) = iVar5 << 1;
  *(uint *)(unaff_r5 + 0x10) = uVar3;
  return;
}


