// FUN_0c0f9ac8 @ 0xc0f9ac8  (thumb)

int FUN_0c0f9ac8(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int unaff_r4;
  int iVar9;
  int iVar10;
  int unaff_r7;
  undefined4 unaff_r8;
  int *piVar11;
  bool bVar12;
  
  if ((*(byte *)(param_2 + 5) & 0x18) != 0) {
    FUN_0c0f7210();
  }
  FUN_0c0f72c2();
  iVar2 = wxcodepay_get_model_auth();
  iVar9 = 0;
  piVar11 = (int *)(unaff_r4 + 0x98);
  while (iVar10 = *piVar11, iVar10 != 0) {
    iVar9 = iVar9 + 1;
    if (((*(byte *)(iVar10 + 5) & 0x38) == 0) && (*(int *)(iVar10 + 0x24) != 0)) {
      piVar11 = (int *)(iVar10 + 0x2c);
    }
    else {
      *piVar11 = *(int *)(iVar10 + 0x2c);
      *(int *)(iVar10 + 0x2c) = iVar10;
      for (iVar10 = *(int *)(iVar10 + 0x24); iVar10 != 0; iVar10 = *(int *)(iVar10 + 0x10)) {
        iVar9 = iVar9 + 1;
        if ((*(byte *)(iVar10 + 5) & 0x18) == 0) {
          if ((int)((uint)*(byte *)(*(int **)(iVar10 + 8) + 2) << 0x19) < 0) {
            if ((*(byte *)(**(int **)(iVar10 + 8) + 5) & 0x18) != 0) {
              FUN_0c0f7210();
            }
          }
        }
      }
    }
  }
  iVar3 = wxcodepay_get_model_auth();
  *(undefined4 *)(unaff_r4 + 100) = unaff_r8;
  iVar4 = wxcodepay_get_model_auth();
  draw_nfc_main();
  FUN_0c0f7b0a();
  FUN_0c0f7b0a();
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 0x6c);
  FUN_0c0f7362();
  iVar5 = FUN_0c0f72ea();
  iVar6 = wxcodepay_get_model_auth();
  draw_nfc_main();
  FUN_0c0f7310();
  FUN_0c0f7310();
  FUN_0c0f7b0a();
  FUN_0c0f7b0a();
  iVar10 = unaff_r4;
  do {
    iVar8 = iVar10 + 8;
    bVar1 = *(byte *)(*(int *)(iVar10 + 0x130) + 5);
    uVar7 = (uint)bVar1;
    bVar12 = (bVar1 & 0x18) != 0;
    if (bVar12) {
      uVar7 = *(uint *)(unaff_r4 + 0xa4);
    }
    if (bVar12) {
      *(uint *)(iVar10 + 0x130) = uVar7;
    }
    bVar1 = *(byte *)(*(int *)(iVar10 + 0x134) + 5);
    uVar7 = (uint)bVar1;
    bVar12 = (bVar1 & 0x18) != 0;
    if (bVar12) {
      uVar7 = *(uint *)(unaff_r4 + 0xa4);
    }
    if (bVar12) {
      *(uint *)(iVar10 + 0x134) = uVar7;
    }
    iVar10 = iVar8;
  } while (unaff_r4 + 0x1a8 != iVar8);
  *(byte *)(unaff_r4 + 0x4c) = *(byte *)(unaff_r4 + 0x4c) ^ 0x18;
  return iVar9 + iVar2 + iVar3 + iVar4 + iVar5 + iVar6;
}


