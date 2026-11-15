// app_alipay_register @ 0xc0f9a96  (thumb)

int app_alipay_register(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *piVar14;
  bool bVar15;
  
  iVar9 = *(int *)(param_1 + 0x10);
  uVar12 = *(undefined4 *)(iVar9 + 0x68);
  *(undefined4 *)(iVar9 + 0x68) = 0;
  *(undefined1 *)(iVar9 + 0x4d) = 2;
  if ((*(byte *)(param_1 + 5) & 0x18) != 0) {
    FUN_0c0f7210(iVar9,param_1);
  }
  if ((int)((uint)*(byte *)(iVar9 + 0x30) << 0x19) < 0) {
    if ((*(byte *)(*(int *)(iVar9 + 0x28) + 5) & 0x18) != 0) {
      FUN_0c0f7210(iVar9);
    }
  }
  FUN_0c0f72c2(iVar9);
  iVar2 = wxcodepay_get_model_auth(iVar9);
  iVar10 = 0;
  piVar14 = (int *)(iVar9 + 0x98);
  while (iVar11 = *piVar14, iVar11 != 0) {
    iVar10 = iVar10 + 1;
    if (((*(byte *)(iVar11 + 5) & 0x38) == 0) && (*(int *)(iVar11 + 0x24) != 0)) {
      piVar14 = (int *)(iVar11 + 0x2c);
    }
    else {
      *piVar14 = *(int *)(iVar11 + 0x2c);
      *(int *)(iVar11 + 0x2c) = iVar11;
      for (iVar11 = *(int *)(iVar11 + 0x24); iVar11 != 0; iVar11 = *(int *)(iVar11 + 0x10)) {
        iVar10 = iVar10 + 1;
        if ((*(byte *)(iVar11 + 5) & 0x18) == 0) {
          if ((int)((uint)*(byte *)(*(int **)(iVar11 + 8) + 2) << 0x19) < 0) {
            if ((*(byte *)(**(int **)(iVar11 + 8) + 5) & 0x18) != 0) {
              FUN_0c0f7210(iVar9);
            }
          }
        }
      }
    }
  }
  iVar3 = wxcodepay_get_model_auth(iVar9);
  *(undefined4 *)(iVar9 + 100) = uVar12;
  iVar4 = wxcodepay_get_model_auth(iVar9);
  draw_nfc_main(iVar9);
  FUN_0c0f7b0a(iVar9,*(undefined4 *)(iVar9 + 0x6c),0);
  FUN_0c0f7b0a(iVar9,*(undefined4 *)(iVar9 + 0x74),0);
  uVar12 = *(undefined4 *)(iVar9 + 0x6c);
  uVar13 = *(undefined4 *)(iVar9 + 0x74);
  FUN_0c0f7362(iVar9,0);
  iVar5 = FUN_0c0f72ea();
  iVar6 = wxcodepay_get_model_auth(iVar9);
  draw_nfc_main(iVar9);
  FUN_0c0f7310(iVar9,*(undefined4 *)(iVar9 + 0x70));
  FUN_0c0f7310(iVar9,*(undefined4 *)(iVar9 + 0x74));
  FUN_0c0f7b0a(iVar9,*(undefined4 *)(iVar9 + 0x6c),uVar12);
  FUN_0c0f7b0a(iVar9,*(undefined4 *)(iVar9 + 0x74),uVar13);
  iVar11 = iVar9;
  do {
    iVar8 = iVar11 + 8;
    bVar1 = *(byte *)(*(int *)(iVar11 + 0x130) + 5);
    uVar7 = (uint)bVar1;
    bVar15 = (bVar1 & 0x18) != 0;
    if (bVar15) {
      uVar7 = *(uint *)(iVar9 + 0xa4);
    }
    if (bVar15) {
      *(uint *)(iVar11 + 0x130) = uVar7;
    }
    bVar1 = *(byte *)(*(int *)(iVar11 + 0x134) + 5);
    uVar7 = (uint)bVar1;
    bVar15 = (bVar1 & 0x18) != 0;
    if (bVar15) {
      uVar7 = *(uint *)(iVar9 + 0xa4);
    }
    if (bVar15) {
      *(uint *)(iVar11 + 0x134) = uVar7;
    }
    iVar11 = iVar8;
  } while (iVar9 + 0x1a8 != iVar8);
  *(byte *)(iVar9 + 0x4c) = *(byte *)(iVar9 + 0x4c) ^ 0x18;
  return iVar10 + iVar2 + iVar3 + iVar4 + iVar5 + iVar6;
}


