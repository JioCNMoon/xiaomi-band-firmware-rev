//  @ 0xc3907c0  (thumb)

undefined4 FUN_0c3907c0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r4;
  uint uVar7;
  int *unaff_r6;
  int *unaff_r7;
  int unaff_r9;
  int *piVar8;
  undefined4 *puVar9;
  
  uVar7 = 0;
  unaff_r7[7] = 0;
  unaff_r7[8] = 0;
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[9] = 0;
  unaff_r7[2] = 0;
  piVar8 = (int *)unaff_r6[2];
  resource_manager_get_theme_fg(unaff_r7 + 7,piVar8[1]);
  while( true ) {
    if ((uint)((unaff_r7[8] - unaff_r7[7] >> 2) * -0x49249249) <= uVar7) break;
    puVar1 = (undefined4 *)(unaff_r7[7] + uVar7 * 0x1c);
    puVar9 = (undefined4 *)(*piVar8 + uVar7 * 0x1c);
    uVar3 = puVar9[1];
    uVar4 = puVar9[2];
    uVar6 = puVar9[3];
    *puVar1 = *puVar9;
    puVar1[1] = uVar3;
    puVar1[2] = uVar4;
    puVar1[3] = uVar6;
    uVar7 = uVar7 + 1;
    uVar3 = puVar9[5];
    uVar4 = puVar9[6];
    puVar1[4] = puVar9[4];
    puVar1[5] = uVar3;
    puVar1[6] = uVar4;
  }
  resource_manager_get_theme_fg();
  for (uVar7 = 0; uVar7 < (uint)((unaff_r7[1] - *unaff_r7 >> 2) * -0x49249249); uVar7 = uVar7 + 1) {
    puVar1 = (undefined4 *)(*unaff_r7 + uVar7 * 0x1c);
    puVar9 = (undefined4 *)(piVar8[2] + uVar7 * 0x1c);
    uVar3 = puVar9[1];
    uVar4 = puVar9[2];
    uVar6 = puVar9[3];
    *puVar1 = *puVar9;
    puVar1[1] = uVar3;
    puVar1[2] = uVar4;
    puVar1[3] = uVar6;
    uVar3 = puVar9[5];
    uVar4 = puVar9[6];
    puVar1[4] = puVar9[4];
    puVar1[5] = uVar3;
    puVar1[6] = uVar4;
  }
  iVar2 = unaff_r6[1];
  iVar5 = *(int *)(unaff_r9 + 8);
  unaff_r7[0x1c] = *unaff_r6;
  unaff_r7[0x1d] = iVar2;
  unaff_r7[0x1e] = iVar5;
  unaff_r7[0x1a] = unaff_r4;
  renderer_hide_slot(unaff_r7 + 0x1f,unaff_r7 + 7);
  renderer_hide_slot(unaff_r7 + 0x22);
  unaff_r7[0x14] = 0;
  puVar1 = (undefined4 *)func_0x0c4916d8(0x38);
  *puVar1 = 0x2c74493c;
  unaff_r7[0x14] = (int)puVar1;
  puVar1[2] = unaff_r7[0x1a];
  iVar2 = unaff_r7[0x1d];
  puVar1[4] = unaff_r7[0x1c];
  puVar1[5] = iVar2;
  puVar1[6] = unaff_r7[0x1e];
  iVar2 = unaff_r7[0x1f];
  unaff_r7[0x1f] = 0;
  puVar1[7] = iVar2;
  puVar1[8] = unaff_r7[0x20];
  iVar2 = unaff_r7[0x21];
  unaff_r7[0x20] = 0;
  unaff_r7[0x21] = 0;
  puVar1[9] = iVar2;
  iVar2 = unaff_r7[0x22];
  unaff_r7[0x22] = 0;
  puVar1[10] = iVar2;
  puVar1[0xb] = unaff_r7[0x23];
  iVar2 = unaff_r7[0x24];
  unaff_r7[0x23] = 0;
  unaff_r7[0x24] = 0;
  puVar1[0xc] = iVar2;
  func_0x0c3a6cb4();
  stay_normal(unaff_r7 + 0x10);
  watchface_set_fake_time(unaff_r7 + 0x1a);
  func_0x0c187518();
  func_0x0c187518(unaff_r7 + 7);
  return 0;
}


