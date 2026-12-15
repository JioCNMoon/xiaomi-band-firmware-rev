// FUN_0c30c2fc @ 0xc30c2fc  (thumb)

undefined4 FUN_0c30c2fc(int *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  uint *puVar15;
  byte *pbVar16;
  byte *pbStack_150;
  undefined4 uStack_13c;
  uint uStack_138;
  uint uStack_134;
  uint uStack_130;
  byte abStack_12c [4];
  byte abStack_128 [260];
  
  puVar13 = (undefined4 *)param_1[6];
  puVar8 = (undefined1 *)*puVar13;
  iVar12 = puVar13[1];
  if (iVar12 == 0) {
    iVar12 = (*(code *)puVar13[3])();
    if (iVar12 != 0) {
      puVar8 = (undefined1 *)*puVar13;
      iVar12 = puVar13[1];
      goto LAB_0c30c31c;
    }
LAB_0c30c504:
    uVar3 = 0;
  }
  else {
LAB_0c30c31c:
    uVar1 = *puVar8;
    iVar12 = iVar12 + -1;
    if (iVar12 == 0) {
      iVar12 = (*(code *)puVar13[3])(param_1);
      if (iVar12 == 0) goto LAB_0c30c504;
      puVar8 = (undefined1 *)*puVar13;
      iVar12 = puVar13[1];
    }
    else {
      puVar8 = puVar8 + 1;
    }
    pbVar9 = puVar8 + 1;
    iVar12 = iVar12 + -1;
    iVar4 = CONCAT11(uVar1,*puVar8) - 2;
    while (0x10 < iVar4) {
      if (iVar12 == 0) {
        iVar12 = (*(code *)puVar13[3])(param_1);
        if (iVar12 == 0) goto LAB_0c30c504;
        pbVar9 = (byte *)*puVar13;
        iVar12 = puVar13[1];
      }
      uVar5 = (uint)*pbVar9;
      *(undefined4 *)(*param_1 + 0x14) = 0x50;
      *(uint *)(*param_1 + 0x18) = uVar5;
      (**(code **)(*param_1 + 4))(param_1,1);
      pbVar11 = (byte *)&uStack_13c;
      iVar14 = 0;
      iVar12 = iVar12 + -1;
      pbVar10 = pbVar9 + 1;
      do {
        if (iVar12 == 0) {
          iVar12 = (*(code *)puVar13[3])(param_1);
          if (iVar12 == 0) goto LAB_0c30c504;
          pbVar10 = (byte *)*puVar13;
          iVar12 = puVar13[1];
        }
        pbVar9 = pbVar10 + 1;
        bVar2 = *pbVar10;
        iVar12 = iVar12 + -1;
        pbVar11 = pbVar11 + 1;
        *pbVar11 = bVar2;
        iVar14 = iVar14 + (uint)bVar2;
        pbVar10 = pbVar9;
      } while (abStack_12c != pbVar11);
      iVar6 = *param_1;
      *(uint *)(iVar6 + 0x18) = uStack_13c >> 8 & 0xff;
      *(uint *)(iVar6 + 0x1c) = uStack_13c >> 0x10 & 0xff;
      *(uint *)(iVar6 + 0x20) = uStack_13c >> 0x18;
      *(uint *)(iVar6 + 0x24) = uStack_138 & 0xff;
      *(uint *)(iVar6 + 0x28) = uStack_138 >> 8 & 0xff;
      *(uint *)(iVar6 + 0x2c) = uStack_138 >> 0x10 & 0xff;
      *(uint *)(iVar6 + 0x30) = uStack_138 >> 0x18;
      *(uint *)(iVar6 + 0x34) = uStack_134 & 0xff;
      *(undefined4 *)(*param_1 + 0x14) = 0x56;
      (**(code **)(*param_1 + 4))(param_1,2);
      iVar6 = *param_1;
      *(uint *)(iVar6 + 0x18) = uStack_134 >> 8 & 0xff;
      *(uint *)(iVar6 + 0x1c) = uStack_134 >> 0x10 & 0xff;
      *(uint *)(iVar6 + 0x20) = uStack_134 >> 0x18;
      *(uint *)(iVar6 + 0x24) = uStack_130 & 0xff;
      *(uint *)(iVar6 + 0x28) = uStack_130 >> 8 & 0xff;
      *(uint *)(iVar6 + 0x2c) = uStack_130 >> 0x10 & 0xff;
      *(uint *)(iVar6 + 0x30) = uStack_130 >> 0x18;
      *(uint *)(iVar6 + 0x34) = (uint)abStack_12c[0];
      *(undefined4 *)(*param_1 + 0x14) = 0x56;
      (**(code **)(*param_1 + 4))(param_1,2);
      if ((iVar14 < 0x101) && (iVar14 <= iVar4 + -0x11)) {
        if (0 < iVar14) goto LAB_0c30c440;
      }
      else {
        *(undefined4 *)(*param_1 + 0x14) = 8;
        (**(code **)*param_1)(param_1);
LAB_0c30c440:
        pbVar11 = pbVar9;
        pbVar10 = abStack_128;
        do {
          if (iVar12 == 0) {
            iVar12 = (*(code *)puVar13[3])(param_1);
            if (iVar12 == 0) goto LAB_0c30c504;
            pbVar11 = (byte *)*puVar13;
            iVar12 = puVar13[1];
          }
          pbVar9 = pbVar11 + 1;
          iVar12 = iVar12 + -1;
          pbVar16 = pbVar10 + 1;
          *pbVar10 = *pbVar11;
          pbVar11 = pbVar9;
          pbVar10 = pbVar16;
        } while (abStack_128 + iVar14 != pbVar16);
      }
      pbStack_150 = abStack_128;
      func_0x0c596e18(pbStack_150 + iVar14,0,0x100 - iVar14);
      iVar4 = (iVar4 + -0x11) - iVar14;
      if ((int)(uVar5 << 0x1b) < 0) {
        if (3 < (int)(uVar5 - 0x10)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x1e;
          *(uint *)(*param_1 + 0x18) = uVar5 - 0x10;
          (**(code **)*param_1)(param_1);
        }
        iVar14 = uVar5 + 0x21;
      }
      else {
        if (3 < uVar5) {
          *(undefined4 *)(*param_1 + 0x14) = 0x1e;
          *(uint *)(*param_1 + 0x18) = uVar5;
          (**(code **)*param_1)(param_1);
        }
        iVar14 = uVar5 + 0x2d;
      }
      piVar7 = param_1 + iVar14;
      puVar15 = (uint *)*piVar7;
      if (puVar15 == (uint *)0x0) {
        puVar15 = (uint *)FUN_0c303988(param_1);
        uStack_13c = uStack_13c & 0xffffff00;
        *piVar7 = (int)puVar15;
        puVar15[3] = uStack_130;
        *puVar15 = uStack_13c;
        puVar15[1] = uStack_138;
        puVar15[2] = uStack_134;
        *(byte *)(puVar15 + 4) = abStack_12c[0];
        iVar14 = *piVar7;
      }
      else {
        uStack_13c = uStack_13c & 0xffffff00;
        puVar15[3] = uStack_130;
        *puVar15 = uStack_13c;
        puVar15[1] = uStack_138;
        puVar15[2] = uStack_134;
        *(byte *)(puVar15 + 4) = abStack_12c[0];
        iVar14 = *piVar7;
      }
      func_0x0c595e30(iVar14 + 0x11,pbStack_150,0x100);
    }
    if (iVar4 != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0xb;
      (**(code **)*param_1)(param_1);
    }
    uVar3 = 1;
    *puVar13 = pbVar9;
    puVar13[1] = iVar12;
  }
  return uVar3;
}


