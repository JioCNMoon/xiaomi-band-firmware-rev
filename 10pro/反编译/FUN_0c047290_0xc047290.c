// FUN_0c047290 @ 0xc047290  (thumb)

void FUN_0c047290(int param_1,undefined4 *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  int iVar13;
  uint uVar14;
  undefined4 *puVar12;
  
  uVar14 = param_3 & 0xff0000;
  if (param_2 != (undefined4 *)0x0) {
    uVar6 = (uint)*(byte *)(param_2 + 2);
    if (uVar6 == 0) {
      uVar5 = (uint)*(ushort *)(param_1 + 0x32);
      uVar6 = (uVar5 << 0x16) >> 0x1a;
      iVar8 = 0;
      if (uVar14 == 0) goto LAB_0c0473f8;
      goto joined_r0x0c0472bc;
    }
    if (uVar14 == 0) {
      puVar3 = (undefined4 *)*param_2;
      if (uVar6 == 0xff) {
        puVar10 = (undefined1 *)*puVar3;
        while (puVar10 != (undefined1 *)0x0) {
          iVar8 = FUN_0c048dec(*puVar10);
          if (iVar8 << 0x1a < 0) goto LAB_0c0473ee;
          puVar3 = puVar3 + 2;
          puVar10 = (undefined1 *)*puVar3;
        }
      }
      else {
        puVar12 = puVar3 + uVar6;
        do {
          puVar11 = (undefined4 *)((int)puVar12 + 1);
          iVar8 = FUN_0c048dec(*(undefined1 *)puVar12);
          if (iVar8 << 0x1a < 0) goto LAB_0c0473ee;
          puVar12 = puVar11;
        } while ((uint)((int)puVar11 - (int)(puVar3 + uVar6)) < (uint)*(byte *)(param_2 + 2));
      }
      goto LAB_0c0473f4;
    }
  }
  uVar5 = (uint)*(ushort *)(param_1 + 0x32);
  if ((*(ushort *)(param_1 + 0x32) & 0x3f0) == 0) {
    return;
  }
  iVar8 = 0xff;
  goto LAB_0c0472be;
LAB_0c0473ee:
  func_0x0c04cbb4(param_1);
LAB_0c0473f4:
  iVar8 = 0xff;
  uVar5 = (uint)*(ushort *)(param_1 + 0x32);
LAB_0c0473f8:
  uVar6 = uVar5 & 0x3f0;
joined_r0x0c0472bc:
  if (uVar6 == 0) {
    return;
  }
LAB_0c0472be:
  bVar1 = false;
  uVar6 = 0;
  iVar2 = *(int *)(param_1 + 0xc);
  do {
    piVar7 = (int *)(iVar2 + uVar6 * 8);
    iVar13 = uVar6 * 8;
    if (((((param_3 & 0xffff) == 0xffff) || ((piVar7[1] & 0xffffU) == (param_3 & 0xffff))) &&
        ((uVar14 == 0xf0000 || ((piVar7[1] & 0xff0000U) == uVar14)))) &&
       ((param_2 == (undefined4 *)0x0 || ((undefined4 *)*piVar7 == param_2)))) {
      uVar5 = (uint)*(byte *)((int)piVar7 + 7);
      if ((int)(uVar5 << 0x1e) < 0) {
        FUN_0c0461c0(param_1,uVar14,0xff,0);
        iVar2 = *(int *)(param_1 + 0xc);
        piVar7 = (int *)(iVar2 + iVar13);
        uVar5 = (uint)*(byte *)((int)piVar7 + 7);
      }
      if ((uVar5 & 3) != 0) {
        iVar2 = *piVar7;
        if (iVar2 != 0) {
          CBx();
          iVar2 = *(int *)(*(int *)(param_1 + 0xc) + iVar13);
        }
        func_0x0c04cbac(iVar2);
        *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar13) = 0;
        iVar2 = *(int *)(param_1 + 0xc);
      }
      uVar5 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
      if (uVar6 < uVar5 - 1) {
        uVar9 = uVar6 + 1;
        puVar3 = (undefined4 *)(iVar2 + uVar9 * 8);
        uVar4 = puVar3[1];
        *(undefined4 *)(iVar2 + iVar13) = *puVar3;
        ((undefined4 *)(iVar2 + iVar13))[1] = uVar4;
        uVar5 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
        if (uVar9 < uVar5 - 1) {
          iVar13 = iVar13 + 0x10;
          do {
            uVar9 = uVar9 + 1;
            puVar3 = (undefined4 *)(*(int *)(param_1 + 0xc) + iVar13);
            puVar3[-1] = puVar3[1];
            puVar3[-2] = *puVar3;
            iVar13 = iVar13 + 8;
            uVar5 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
          } while (uVar9 < uVar5 - 1);
        }
        iVar2 = *(int *)(param_1 + 0xc);
      }
      uVar5 = uVar5 + 0x3f & 0x3f;
      *(ushort *)(param_1 + 0x32) = *(ushort *)(param_1 + 0x32) & 0xfc0f | (ushort)(uVar5 << 4);
      iVar2 = func_0x0c04cef4(iVar2,uVar5 << 3);
      bVar1 = true;
      uVar5 = (uint)*(ushort *)(param_1 + 0x32);
      *(int *)(param_1 + 0xc) = iVar2;
    }
    else {
      uVar6 = uVar6 + 1;
    }
  } while (uVar6 < (uVar5 << 0x16) >> 0x1a);
  if (((bVar1) && (iVar8 != 0)) && (uVar4 = FUN_0c045f70(param_1,uVar14), cRam2010319c != '\0')) {
    FUN_0c0470ac(uVar4,uVar14,0xff);
  }
  return;
}


