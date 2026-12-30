// FUN_0c047508 @ 0xc047508  (thumb)

void FUN_0c047508(int param_1,undefined4 *param_2,uint param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint *puVar15;
  undefined4 *puVar14;
  
  if ((*(ushort *)(param_1 + 0x32) & 0x3f0) == 0x3f0) goto LAB_0c0476f2;
  FUN_0c0461c0(param_1,param_3,0xff,0);
  if ((param_2 != (undefined4 *)0x0) && ((param_3 & 0xff0000) == 0)) {
    uVar4 = (uint)*(byte *)(param_2 + 2);
    puVar2 = (undefined4 *)*param_2;
    if (uVar4 == 0xff) {
      puVar6 = (undefined1 *)*puVar2;
      while (puVar6 != (undefined1 *)0x0) {
        iVar8 = FUN_0c048dec(*puVar6);
        if (iVar8 << 0x1a < 0) goto LAB_0c0476aa;
        puVar2 = puVar2 + 2;
        puVar6 = (undefined1 *)*puVar2;
      }
    }
    else if (uVar4 != 0) {
      puVar14 = puVar2 + uVar4;
      do {
        puVar13 = (undefined4 *)((int)puVar14 + 1);
        iVar8 = FUN_0c048dec(*(undefined1 *)puVar14);
        if (iVar8 << 0x1a < 0) goto LAB_0c0476aa;
        puVar14 = puVar13;
      } while ((uint)((int)puVar13 - (int)(puVar2 + uVar4)) < (uint)*(byte *)(param_2 + 2));
    }
  }
LAB_0c04753c:
  FUN_0c047290(param_1,param_2,param_3);
  uVar4 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
  if ((*(ushort *)(param_1 + 0x32) & 0x3f0) == 0) {
    uVar3 = 1;
  }
  else {
    iVar8 = *(int *)(param_1 + 0xc);
    uVar12 = 0;
    do {
      uVar11 = uVar12;
      if ((*(byte *)(iVar8 + 7) & 3) == 0) {
        uVar3 = uVar4 + 1 & 0x3f;
        uVar4 = uVar11;
        goto LAB_0c04757c;
      }
      uVar12 = uVar11 + 1;
      iVar8 = iVar8 + 8;
    } while (uVar12 != uVar4);
    uVar3 = uVar11 + 2 & 0x3f;
    uVar4 = uVar12;
  }
LAB_0c04757c:
  *(ushort *)(param_1 + 0x32) = *(ushort *)(param_1 + 0x32) & 0xfc0f | (ushort)(uVar3 << 4);
  if (uVar3 != 0) {
    iVar8 = func_0x0c04cef4(*(undefined4 *)(param_1 + 0xc),uVar3 << 3);
    *(int *)(param_1 + 0xc) = iVar8;
    uVar3 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
    if (uVar4 < uVar3 - 1) {
      puVar2 = (undefined4 *)(iVar8 + (uVar3 + 0x1ffffffe) * 8);
      uVar3 = uVar3 - 2;
      puVar2[2] = *puVar2;
      puVar2[3] = puVar2[1];
      if (uVar4 < uVar3) {
        do {
          puVar2 = (undefined4 *)(*(int *)(param_1 + 0xc) + uVar3 * 8);
          uVar3 = uVar3 - 1;
          *puVar2 = puVar2[-2];
          puVar2[1] = puVar2[-1];
        } while (uVar3 != uVar4);
      }
      iVar8 = *(int *)(param_1 + 0xc);
    }
    func_0x0c04cf8c(iVar8 + uVar4 * 8,0,8);
    *(undefined4 **)(*(int *)(param_1 + 0xc) + uVar4 * 8) = param_2;
    iVar8 = *(int *)(param_1 + 0xc) + uVar4 * 8;
    *(uint *)(iVar8 + 4) = *(uint *)(iVar8 + 4) & 0xff000000 | param_3 & 0xffffff;
    if ((param_3 & 0xff0000) == 0) {
      bVar1 = *(byte *)(param_2 + 2);
      puVar2 = (undefined4 *)*param_2;
      puVar15 = (uint *)(param_1 + 0x10);
    }
    else {
      bVar1 = *(byte *)(param_2 + 2);
      puVar2 = (undefined4 *)*param_2;
      puVar15 = (uint *)(param_1 + 0x14);
    }
    uVar4 = (uint)bVar1;
    if (uVar4 == 0xff) {
      pbVar9 = (byte *)*puVar2;
      if (pbVar9 != (byte *)0x0) {
        uVar4 = *puVar15;
        do {
          uVar4 = uVar4 | 1 << (uint)(*pbVar9 >> 3);
          *puVar15 = uVar4;
          puVar2 = puVar2 + 2;
          pbVar9 = (byte *)*puVar2;
        } while (pbVar9 != (byte *)0x0);
      }
    }
    else if (uVar4 != 0) {
      uVar3 = *puVar15;
      pbVar9 = (byte *)(puVar2 + uVar4);
      do {
        pbVar5 = pbVar9 + 1;
        uVar3 = uVar3 | 1 << (uint)(*pbVar9 >> 3);
        *puVar15 = uVar3;
        pbVar9 = pbVar5;
      } while ((uint)((int)pbVar5 - (int)(puVar2 + uVar4)) < (uint)*(byte *)(param_2 + 2));
    }
    if (cRam2010319c != '\0') {
      FUN_0c0470ac(param_1,param_3,0xff);
    }
    return;
  }
  uVar7 = 0x7a;
  uVar10 = 0x2cb348c0;
  do {
    func_0x0c04cfd4(3,0x2cb34888,uVar7,0x2cce0440,0x2cb348d4,uVar10);
    func_0x0c04cbfc();
LAB_0c0476f2:
    uVar7 = 0x61;
    uVar10 = 0x2cb348f0;
  } while( true );
LAB_0c0476aa:
  func_0x0c04cbb4(param_1);
  goto LAB_0c04753c;
}


