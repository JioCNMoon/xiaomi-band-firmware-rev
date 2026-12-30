// FUN_0c3dabe8 @ 0xc3dabe8  (thumb)

void FUN_0c3dabe8(int param_1)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int unaff_r6;
  ushort uVar10;
  ushort uVar11;
  
  iVar4 = FUN_0c468a44();
  if (iVar4 != 0) {
    return;
  }
  iVar4 = FUN_0c1c073c(param_1,0);
  iVar9 = *(int *)(param_1 + 0x38);
  switch(*(byte *)(iVar9 + 0xb) >> 4) {
  case 1:
    FUN_0c3d85a4(iVar4,iVar9);
    break;
  case 2:
    bVar3 = *(byte *)(iVar9 + 0x14);
    uVar6 = (uint)bVar3;
    uVar5 = (uint)*(byte *)(*(int *)(iVar4 + 0x60) + 9);
    if (unaff_r6 == 0x7fffffff) {
      uVar6 = uVar6 & 4;
      if ((bVar3 & 4) != 0) {
code_r0x0c3dac46:
        uVar6 = uVar5 - 1;
      }
    }
    else {
      uVar2 = unaff_r6 >> 8;
      if ((int)(uVar6 << 0x1e) < 0) {
        if ((bVar3 & 1) == 0) {
          uVar6 = uVar6 & 1;
          do {
            uVar7 = uVar6 + 1;
            if ((int)uVar2 < *(int *)(*(int *)(iVar9 + 0x18) + uVar7 * 4)) break;
            uVar6 = uVar7;
          } while (uVar7 < uVar5 - 1);
        }
        else {
          uVar6 = 0;
          do {
            uVar7 = uVar6 + 1;
            if ((int)uVar2 < *(int *)(*(int *)(iVar9 + 0x18) + 4 + uVar7 * 8)) break;
            uVar6 = uVar7;
          } while (uVar7 < uVar5 - 1);
        }
      }
      else {
        uVar6 = uVar2 & ~(unaff_r6 >> 0x1f);
      }
      if (uVar5 <= uVar6) goto code_r0x0c3dac46;
    }
    if (*(uint *)(iVar4 + 100) != uVar6) {
      *(uint *)(iVar4 + 100) = uVar6;
      bVar3 = *(byte *)(iVar9 + 0x14);
      uVar10 = bVar3 & 1;
      uVar11 = uVar10;
      if ((bVar3 & 1) != 0) {
        iVar8 = *(int *)(iVar9 + 0x18);
        if ((int)((uint)bVar3 << 0x1e) < 0) {
          iVar1 = uVar6 * 8;
          uVar10 = *(ushort *)(iVar8 + uVar6 * 8);
        }
        else {
          iVar1 = uVar6 * 4;
          uVar10 = *(ushort *)(iVar8 + uVar6 * 4);
        }
        uVar11 = *(ushort *)(iVar8 + iVar1 + 2);
      }
      FUN_0c3d5384(iVar4);
      nfccard_add_more_byd_key_success(iVar4,(int)(short)(uVar10 + *(short *)(iVar4 + 0x48)));
      nfc_nfcid_crack_sector_callback(iVar4,(int)(short)(uVar11 + *(short *)(iVar4 + 0x4a)));
      if (*(short *)(iVar9 + 0x16) != 0) {
        ar_EG(iVar4,0);
        pl_PL(iVar4,(int)(short)(*(short *)(iVar9 + 0x16) * 10));
      }
      FUN_0c1c1c88(iVar4 + 0x3c);
    }
    break;
  case 3:
    *(int *)(iVar4 + 0x48) = unaff_r6;
    FUN_0c3d2d52();
    break;
  case 4:
    FUN_0c3d5488(iVar4,iVar9);
    break;
  case 5:
    FUN_0c3d567c(iVar4,iVar9);
  }
  *(int *)(param_1 + 0x24) = unaff_r6;
  return;
}


