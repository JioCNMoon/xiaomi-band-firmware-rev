// FUN_0c41a31c @ 0xc41a31c  (thumb)

void FUN_0c41a31c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *unaff_r4;
  undefined1 *unaff_r5;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined4 unaff_s16;
  
  *(undefined4 *)(unaff_r4 + 0xb0) = param_4;
  if (param_3 == 0) {
    city_list_create(4,0x2c75c420,0x2c75c3fc,0x45);
  }
  else {
    *(undefined4 *)(param_3 + 0xc) = param_4;
    *(undefined4 *)(param_3 + 4) = param_4;
  }
  iVar7 = *(int *)(unaff_r4 + 0xd4);
  *(undefined4 *)(unaff_r4 + 200) = 0;
  if (0 < *(int *)(iVar7 + 8)) {
    iVar6 = 0;
    do {
      analysis_forcast_off_ui_data(0x40c00000,iVar7);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(iVar7 + 8));
  }
  iVar7 = *(int *)(unaff_r4 + 0x5c);
  iVar6 = *(int *)(unaff_r4 + 0x68);
  uVar1 = *unaff_r4;
  unaff_r4[0xad] = 0;
  *(undefined4 *)(unaff_r4 + 0xc4) = 0;
  bVar8 = iVar7 < 0;
  if (bVar8) {
    iVar7 = 0;
  }
  if (bVar8) {
    *(int *)(unaff_r4 + 0x5c) = iVar7;
  }
  iVar4 = iVar7;
  if (iVar7 < iVar6) {
    iVar4 = iVar6;
  }
  if (iVar7 < iVar6) {
    *(int *)(unaff_r4 + 0x5c) = iVar6;
  }
  uVar5 = *(undefined4 *)(unaff_r4 + 0x6c);
  uVar3 = *(int *)(unaff_r4 + 0x78) << 1;
  *(undefined4 *)(unaff_r4 + 0xbc) = *(undefined4 *)(unaff_r4 + 0xb8);
  *(undefined4 *)(unaff_r4 + 0xb8) = unaff_s16;
  uVar2 = *(uint *)(unaff_r4 + 0x74);
  *(int *)(unaff_r5 + 8) = iVar6 << 1;
  *(undefined4 *)(unaff_r5 + 0xc) = uVar5;
  if (uVar2 < uVar3) {
    *(uint *)(unaff_r4 + 0x74) = uVar3;
  }
  *unaff_r5 = uVar1;
  *(int *)(unaff_r5 + 4) = iVar4 << 1;
  *(uint *)(unaff_r5 + 0x10) = uVar3;
  return;
}


