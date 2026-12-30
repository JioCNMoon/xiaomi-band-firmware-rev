// FUN_0c2b81f8 @ 0xc2b81f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2b81f8(uint param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int unaff_r4;
  int iVar8;
  int unaff_r5;
  int unaff_r7;
  int unaff_r10;
  int iVar9;
  undefined1 in_ZR;
  undefined1 in_CY;
  int iStack00000000;
  
  while (!(bool)in_CY || (bool)in_ZR) {
    unaff_r10 = unaff_r10 + 1;
    param_4 = param_4 + -1;
    if ((param_4 < 0) || (param_4 < unaff_r4)) break;
    uVar6 = *(uint *)(param_2 * unaff_r10 + unaff_r5 + 4);
    in_ZR = uVar6 == param_1;
    in_CY = param_1 <= uVar6;
  }
  iStack00000000 = unaff_r10;
  FUN_0c06b0e8(6,0x2c6d6179,0x2c6d614a,0x2c6d7418);
  FUN_0c0645e0(0x2c6d618a);
  uRam200cf60c = FUN_0c2a5720();
  FUN_0c2b4a14(uRam200cf60c,2,0x2c6d61ba);
  uVar2 = FUN_0c1bf09c(uRam200cf60c);
  FUN_0c1baf58(uVar2,0x128,0x27d1);
  FUN_0c1c2f4a(uVar2,0);
  FUN_0c1c2faa(uVar2,0);
  FUN_0c1f0074(uVar2,0);
  nuttx_audio_decode_open(uVar2,0x10);
  compass_test(uVar2,1);
  FUN_0c1c96dc(uVar2,0,0,2);
  FUN_0c1bafe2(uVar2,2,0,0x62);
  piVar1 = _FUN_0c2b83c4;
  for (iVar8 = 0; unaff_r10 != iVar8; iVar8 = iVar8 + 1) {
    uVar3 = FUN_0c1bf09c(uVar2);
    FUN_0c1baf58(uVar3,0x128,0x27d1);
    FUN_0c1c2f4a(uVar3,0);
    FUN_0c1c2faa(uVar3,0);
    FUN_0c1f0074(uVar3,0);
    nuttx_audio_decode_open(uVar3,2);
    compass_test(uVar3,1);
    FUN_0c1c96dc(uVar3,0,0,2);
    uVar4 = FUN_0c2b20fc(uVar3,*(undefined4 *)(unaff_r5 + 4));
    FUN_0c1b913a(uVar4,0x128);
    get_connect_state(uVar4,3);
    *(int *)(unaff_r7 + 8) = *(char *)(unaff_r5 + 0x13) * 900 + *(int *)(unaff_r5 + 8);
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    iVar5 = FUN_0c06e718(unaff_r7 + 8);
    *(int *)(unaff_r7 + 4) = iVar8 << 2;
    iVar9 = *piVar1 + iVar8 * 4;
    *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar5 + 8);
    *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(iVar5 + 4);
    *(int *)(unaff_r7 + 8) = *(char *)(unaff_r5 + 0x13) * 900 + *(int *)(unaff_r5 + 0xc);
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    iVar5 = FUN_0c06e718(unaff_r7 + 8);
    iVar9 = *piVar1;
    iVar7 = *(int *)(unaff_r7 + 4) + iVar9;
    *(undefined4 *)(iVar7 + 0x24) = *(undefined4 *)(iVar5 + 8);
    uVar4 = *(undefined4 *)(iVar5 + 4);
    *(int *)(unaff_r7 + 4) = iVar9;
    *(undefined4 *)(iVar7 + 0x30) = uVar4;
    uVar3 = FUN_0c1debbc(uVar3);
    *(undefined4 *)(*(int *)(unaff_r7 + 4) + iVar8 * 4) = uVar3;
    FUN_0c1b913a(*(undefined4 *)(*piVar1 + iVar8 * 4),0x128);
    uVar4 = *(undefined4 *)(*piVar1 + iVar8 * 4);
    uVar3 = FUN_0c2f3b20(0x200ba28c);
    FUN_0c1c305a(uVar4,uVar3,0);
    FUN_0c1c303a(*(undefined4 *)(*piVar1 + iVar8 * 4),0xff666666,0);
    get_connect_state(*(undefined4 *)(*piVar1 + iVar8 * 4),0);
    unaff_r5 = unaff_r5 + -0x1c;
  }
  return;
}


