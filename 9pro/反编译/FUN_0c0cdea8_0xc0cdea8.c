// FUN_0c0cdea8 @ 0xc0cdea8  (thumb)

undefined4 FUN_0c0cdea8(int *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int iStack_144;
  byte abStack_13c [4];
  byte bStack_138;
  byte bStack_137;
  byte bStack_136;
  byte bStack_135;
  byte bStack_134;
  byte bStack_133;
  byte bStack_132;
  byte bStack_131;
  byte bStack_130;
  byte bStack_12f;
  byte bStack_12e;
  byte bStack_12d;
  byte bStack_12c;
  byte abStack_128 [260];
  
  puVar10 = (undefined4 *)param_1[6];
  puVar6 = (undefined1 *)*puVar10;
  iVar9 = puVar10[1];
  if (iVar9 == 0) {
    iVar9 = (*(code *)puVar10[3])();
    if (iVar9 != 0) {
      puVar6 = (undefined1 *)*puVar10;
      iVar9 = puVar10[1];
      goto LAB_0c0cded0;
    }
LAB_0c0cdec0:
    uVar4 = 0;
  }
  else {
LAB_0c0cded0:
    uVar1 = *puVar6;
    iVar9 = iVar9 + -1;
    if (iVar9 == 0) {
      iVar9 = (*(code *)puVar10[3])(param_1);
      if (iVar9 == 0) goto LAB_0c0cdec0;
      puVar6 = (undefined1 *)*puVar10;
      iVar9 = puVar10[1];
    }
    else {
      puVar6 = puVar6 + 1;
    }
    pbVar7 = puVar6 + 1;
    iVar9 = iVar9 + -1;
    iVar13 = CONCAT11(uVar1,*puVar6) - 2;
    while (0x10 < iVar13) {
      if (iVar9 == 0) {
        iVar9 = (*(code *)puVar10[3])(param_1);
        if (iVar9 == 0) goto LAB_0c0cdec0;
        pbVar7 = (byte *)*puVar10;
        iVar9 = puVar10[1];
      }
      bVar2 = *pbVar7;
      uVar11 = (uint)bVar2;
      *(undefined4 *)(*param_1 + 0x14) = 0x50;
      *(uint *)(*param_1 + 0x18) = uVar11;
      (**(code **)(*param_1 + 4))(param_1,1);
      iVar5 = 1;
      iVar9 = iVar9 + -1;
      abStack_13c[0] = 0;
      iStack_144 = 0;
      pbVar8 = pbVar7 + 1;
      do {
        if (iVar9 == 0) {
          iVar9 = (*(code *)puVar10[3])(param_1);
          if (iVar9 == 0) goto LAB_0c0cdec0;
          pbVar8 = (byte *)*puVar10;
          iVar9 = puVar10[1];
        }
        pbVar7 = pbVar8 + 1;
        bVar3 = *pbVar8;
        abStack_13c[iVar5] = bVar3;
        iVar5 = iVar5 + 1;
        iStack_144 = iStack_144 + (uint)bVar3;
        iVar9 = iVar9 + -1;
        pbVar8 = pbVar7;
      } while (iVar5 != 0x11);
      iVar5 = *param_1;
      *(uint *)(iVar5 + 0x18) = (uint)abStack_13c[1];
      *(uint *)(iVar5 + 0x1c) = (uint)abStack_13c[2];
      *(uint *)(iVar5 + 0x20) = (uint)abStack_13c[3];
      *(uint *)(iVar5 + 0x24) = (uint)bStack_138;
      *(uint *)(iVar5 + 0x28) = (uint)bStack_137;
      *(uint *)(iVar5 + 0x2c) = (uint)bStack_136;
      *(uint *)(iVar5 + 0x30) = (uint)bStack_135;
      *(uint *)(iVar5 + 0x34) = (uint)bStack_134;
      *(undefined4 *)(*param_1 + 0x14) = 0x56;
      (**(code **)(*param_1 + 4))(param_1,2);
      iVar5 = *param_1;
      *(uint *)(iVar5 + 0x18) = (uint)bStack_133;
      *(uint *)(iVar5 + 0x1c) = (uint)bStack_132;
      *(uint *)(iVar5 + 0x20) = (uint)bStack_131;
      *(uint *)(iVar5 + 0x24) = (uint)bStack_130;
      *(uint *)(iVar5 + 0x28) = (uint)bStack_12f;
      *(uint *)(iVar5 + 0x2c) = (uint)bStack_12e;
      *(uint *)(iVar5 + 0x30) = (uint)bStack_12d;
      *(uint *)(iVar5 + 0x34) = (uint)bStack_12c;
      *(undefined4 *)(*param_1 + 0x14) = 0x56;
      (**(code **)(*param_1 + 4))(param_1,2);
      if ((0x100 < iStack_144) || (iVar13 + -0x11 < iStack_144)) {
        *(undefined4 *)(*param_1 + 0x14) = 8;
        (**(code **)*param_1)(param_1);
      }
      iVar5 = 0;
      while( true ) {
        if (iVar5 == iStack_144) break;
        if (iVar9 == 0) {
          iVar9 = (*(code *)puVar10[3])(param_1);
          if (iVar9 == 0) goto LAB_0c0cdec0;
          pbVar7 = (byte *)*puVar10;
          iVar9 = puVar10[1];
        }
        iVar9 = iVar9 + -1;
        abStack_128[iVar5] = *pbVar7;
        iVar5 = iVar5 + 1;
        pbVar7 = pbVar7 + 1;
      }
      func_0x0c4349c0(abStack_128 + iVar5,0,0x100 - iVar5);
      iVar13 = (iVar13 + -0x11) - iVar5;
      if ((bVar2 & 0x10) == 0) {
        if (3 < uVar11) {
          *(undefined4 *)(*param_1 + 0x14) = 0x1e;
          *(uint *)(*param_1 + 0x18) = uVar11;
          (**(code **)*param_1)(param_1);
        }
        iVar5 = uVar11 + 0x2d;
      }
      else {
        if (3 < uVar11 - 0x10) {
          *(undefined4 *)(*param_1 + 0x14) = 0x1e;
          *(uint *)(*param_1 + 0x18) = uVar11 - 0x10;
          (**(code **)*param_1)(param_1);
        }
        iVar5 = uVar11 + 0x21;
      }
      piVar12 = param_1 + iVar5;
      if (*piVar12 == 0) {
        iVar5 = FUN_0c0dea68(param_1);
        *piVar12 = iVar5;
      }
      func_0x0c4349f0(*piVar12,abStack_13c,0x11);
      func_0x0c4349f0(*piVar12 + 0x11,abStack_128,0x100);
    }
    if (iVar13 != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0xb;
      (**(code **)*param_1)(param_1);
    }
    uVar4 = 1;
    *puVar10 = pbVar7;
    puVar10[1] = iVar9;
  }
  return uVar4;
}


