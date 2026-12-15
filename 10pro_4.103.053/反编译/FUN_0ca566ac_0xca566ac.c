// FUN_0ca566ac @ 0xca566ac  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0ca566ac(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  int *piVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined8 **ppuVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined8 *apuStack_9c [2];
  undefined8 *apuStack_94 [2];
  undefined8 *puStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  uint *puStack_28;
  undefined4 uStack_24;
  
  uVar13 = *param_1;
  uVar10 = param_1[1];
  piVar4 = (int *)(uint)*(byte *)((int)param_1 + 0xd);
  uVar11 = param_1[2];
  cVar18 = '\0';
  if (piVar4 == (int *)0x0) {
    iVar12 = uVar11 + uVar10;
    uVar10 = uVar10 + 7;
    uVar1 = uVar10 & 0xfffffff8;
    uVar11 = iVar12 - uVar1;
    cVar18 = SBORROW4(uVar11,0x170);
    cVar19 = (int)(uVar11 - 0x170) < 0;
    if (uVar11 < 0x171) {
      FUN_0ca3dfe4(0x2ccfdadc,0x10e);
LAB_0ca56786:
      uVar16 = 0xca56791;
      uVar20 = FUN_0ca3dfe4(0x2ccfdadc,0x11b);
      puVar15 = (undefined4 *)((ulonglong)uVar20 >> 0x20);
      if (cVar19 != cVar18) {
        uStack_38 = uVar10;
        uStack_34 = uVar11;
        uStack_30 = uVar13;
        puStack_2c = &stack0xffffffe0;
        puStack_28 = param_2;
        uStack_24 = uVar16;
        if (puVar15 == (undefined4 *)0x0) {
          func_0x0cbbb510(apuStack_9c + 1,0,0x20);
          iVar12 = 0;
          iVar8 = 0;
          iVar7 = 0;
          iVar2 = 0;
          puVar3 = (undefined8 *)0x0;
        }
        else {
          ppuVar17 = apuStack_9c;
          puVar14 = puVar15 + 8;
          do {
            puVar3 = (undefined8 *)*puVar15;
            puVar5 = (undefined8 *)puVar15[1];
            puVar6 = (undefined8 *)puVar15[2];
            puVar9 = (undefined8 *)puVar15[3];
            puVar15 = puVar15 + 4;
            *ppuVar17 = puVar3;
            ppuVar17[1] = puVar5;
            ppuVar17[2] = puVar6;
            ppuVar17[3] = puVar9;
            ppuVar17 = ppuVar17 + 4;
          } while (puVar15 != puVar14);
          *ppuVar17 = (undefined8 *)*puVar15;
          iVar12 = iStack_88;
          iVar8 = iStack_7c;
          iVar7 = iStack_84;
          iVar2 = iStack_80;
          puVar3 = puStack_8c;
          if ((apuStack_9c[0] != (undefined8 *)0x0) && (apuStack_94[0] != (undefined8 *)0x0))
          goto LAB_0ca567ee;
        }
        uStack_78 = 0x2000000010;
        uStack_70 = 0x4000000030;
        uStack_68 = 0x6000000050;
        uStack_60 = 0x8000000070;
        uStack_58 = 0xa000000090;
        uStack_50 = 0xc0000000b0;
        uStack_48 = 0xe0000000d0;
        uStack_40 = 0x100000000f0;
        apuStack_94[0] = (undefined8 *)0x10;
        apuStack_9c[0] = &uStack_78;
LAB_0ca567ee:
        if (puVar3 == (undefined8 *)0x0) {
          puStack_8c = (undefined8 *)0x100;
        }
        if (iVar12 == 0) {
          iStack_88 = 0x20000;
        }
        if (iVar7 == 0) {
          iStack_84 = 0x20000;
        }
        if (iVar2 == 0) {
          iStack_80 = 0x1000;
        }
        if (iVar8 == 0) {
          iStack_7c = 0x1000;
        }
        FUN_0ca566ac((undefined4 *)uVar20,piVar4);
        *(undefined8 **)(*piVar4 + 0x160) = puStack_8c;
        if ((apuStack_9c[0] != (undefined8 *)0x0) && (apuStack_94[0] != (undefined8 *)0x0)) {
          iVar12 = *piVar4;
          uVar13 = FUN_0ca55a20(*(undefined4 *)uVar20,apuStack_9c,0xca5739d,0xca5690d,0xca56d99,
                                iVar12);
          *(undefined4 *)(iVar12 + 0x164) = uVar13;
          return;
        }
        return;
      }
      goto LAB_0ca5674c;
    }
    *param_2 = uVar1;
    uVar10 = uVar1 + 0x170;
    func_0x0cbbb510(uVar1,0,0x170);
    uVar11 = uVar11 - 0x170;
    *(undefined4 *)(*param_2 + 0x1c) = 0x170;
  }
  else {
    cVar19 = '\0';
    piVar4 = (int *)FUN_0ca57ffc(8,0x170);
    *param_2 = (uint)piVar4;
    if (piVar4 == (int *)0x0) goto LAB_0ca56786;
    func_0x0cbbb510(piVar4,0,0x170);
  }
  iVar12 = 0x3c;
  *(undefined1 *)(*param_2 + 0x16c) = *(undefined1 *)(param_1 + 3);
  iVar8 = 1;
  do {
    iVar2 = iVar12 + -0x10;
    *(uint *)(*param_2 + iVar8 * 0x10 + 0x24) = *param_2 + iVar12;
    iVar12 = iVar12 + 0x10;
    iVar7 = iVar8 * 0x10;
    iVar8 = iVar8 + 1;
    *(uint *)(*param_2 + iVar7 + 0x38) = *param_2 + iVar2;
  } while (iVar8 != 0x13);
  *(undefined4 *)(*param_2 + 0x10) = 0;
  FUN_0ca42574();
  FUN_0ca565b4(*param_2,uVar10,uVar11);
  uVar10 = *param_2;
LAB_0ca5674c:
  uVar13 = FUN_0ca1e608(uVar13,uVar10);
  *(undefined4 *)(uVar10 + 0x168) = uVar13;
  return;
}


