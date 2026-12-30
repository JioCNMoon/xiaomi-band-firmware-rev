// FUN_0c07c484 @ 0xc07c484  (thumb)

undefined4 FUN_0c07c484(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  code *pcVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined1 auStack_80 [92];
  
  if (param_2 < 2) {
LAB_0c07c69c:
    iVar1 = 0;
    FUN_0c477cec(param_1,0x2c68f642);
    (**(code **)(param_1 + 0x18))(param_1,0x2c62929c);
    uVar13 = 0;
    do {
      uVar2 = func_0x0c434888(*(undefined4 *)(iVar1 * 4 + 0x2c5e9dfc));
      iVar1 = iVar1 + 4;
      if (uVar13 < uVar2) {
        uVar13 = uVar2;
      }
    } while (iVar1 != 0x108);
    uVar13 = uVar13 + 4;
    if (uVar13 < 0x51) {
      uVar2 = 0x50 / uVar13;
    }
    else {
      uVar2 = 1;
    }
    uVar16 = (uVar2 + 0x41) / uVar2;
    for (uVar9 = 0; uVar16 != uVar9; uVar9 = uVar9 + 1) {
      func_0x0c4349c0(auStack_80,0x20,4);
      uVar17 = 0;
      iVar1 = 4;
      uVar10 = uVar9;
      do {
        if (0x41 < uVar10) break;
        uVar3 = *(undefined4 *)(uVar10 * 0x10 + 0x2c5e9dfc);
        iVar15 = FUN_0c0669c8(auStack_80 + iVar1,uVar3,0x55 - iVar1);
        uVar4 = func_0x0c434888(uVar3);
        puVar5 = auStack_80 + iVar1 + iVar15;
        for (uVar7 = uVar4; uVar7 < uVar13; uVar7 = uVar7 + 1) {
          *puVar5 = 0x20;
          puVar5 = puVar5 + 1;
        }
        iVar6 = uVar13 - uVar4;
        if (uVar13 < uVar4) {
          iVar6 = 0;
        }
        uVar17 = uVar17 + 1;
        iVar1 = iVar1 + iVar15 + iVar6;
        uVar10 = uVar10 + uVar16;
      } while (uVar2 != uVar17);
      auStack_80[iVar1] = 10;
      (**(code **)(param_1 + 0xc))(param_1,auStack_80,iVar1 + 1);
    }
LAB_0c07c580:
    iVar1 = 0;
    uVar13 = 0;
    iVar15 = 0;
    puVar14 = (undefined4 *)0x2c5e4fc8;
    do {
      if (puVar14[3] != 0) {
        uVar2 = func_0x0c434888(*puVar14);
        if (uVar13 < uVar2) {
          uVar13 = uVar2;
        }
        iVar15 = iVar15 + 1;
      }
      iVar1 = iVar1 + 1;
      puVar14 = puVar14 + 4;
    } while (iVar1 != 0x25);
    if (iVar15 != 0) {
      uVar13 = uVar13 + 4;
      if (uVar13 < 0x51) {
        uVar2 = 0x50 / uVar13;
      }
      else {
        uVar2 = 1;
      }
      uVar9 = (iVar15 + -1 + uVar2) / uVar2;
      pcVar12 = *(code **)(param_1 + 0xc);
      uVar3 = func_0x0c434888(0x2c5e7f7b);
      (*pcVar12)(param_1,0x2c5e7f7b,uVar3);
      for (uVar16 = 0; uVar9 != uVar16; uVar16 = uVar16 + 1) {
        func_0x0c4349c0(auStack_80,0x20,4);
        uVar17 = 0;
        puVar14 = (undefined4 *)(uVar16 * 0x10 + 0x2c5e4fc8);
        iVar1 = 4;
        uVar10 = uVar16;
        do {
          if (0x24 < (int)uVar10) break;
          if (puVar14[3] != 0) {
            uVar3 = *puVar14;
            iVar15 = FUN_0c0669c8(auStack_80 + iVar1,uVar3,0x55 - iVar1);
            uVar4 = func_0x0c434888(uVar3);
            puVar5 = auStack_80 + iVar1 + iVar15;
            for (uVar7 = uVar4; uVar7 < uVar13; uVar7 = uVar7 + 1) {
              *puVar5 = 0x20;
              puVar5 = puVar5 + 1;
            }
            iVar6 = uVar13 - uVar4;
            if (uVar13 < uVar4) {
              iVar6 = 0;
            }
            iVar1 = iVar1 + iVar15 + iVar6;
          }
          uVar17 = uVar17 + 1;
          uVar10 = uVar10 + uVar9;
          puVar14 = puVar14 + uVar9 * 4;
        } while (uVar2 != uVar17);
        auStack_80[iVar1] = 10;
        (**(code **)(param_1 + 0xc))(param_1,auStack_80,iVar1 + 1);
      }
    }
  }
  else {
    iVar1 = func_0x0c434c78(*(undefined4 *)(param_3 + 4),0x2c5e7ea8);
    if (iVar1 == 0) {
      if (param_2 != 2) {
        iVar1 = 2;
        bVar8 = true;
        goto LAB_0c07c4aa;
      }
      iVar1 = 0;
LAB_0c07c4b4:
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e7eab);
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e7ebf);
      (**(code **)(param_1 + 0x18))(param_1,0x2c636382);
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e7efa);
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e7f06);
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e7f0e);
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e7f27);
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e7f0e);
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e7f2f);
      (**(code **)(param_1 + 0x18))(param_1,0x2c636382);
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e7f36);
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e7f45);
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e7f0e);
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e7f4b);
      (**(code **)(param_1 + 0x18))(param_1,0x2c636382);
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e7f54);
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e7f45);
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e7f0e);
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e7f4b);
      if (iVar1 == 0) {
        (**(code **)(param_1 + 0x18))(param_1,0x2c5e7f63);
        piVar11 = (int *)0x2c5e9dfc;
        do {
          FUN_0c07c464(param_1,piVar11);
          piVar11 = piVar11 + 4;
        } while (*piVar11 != 0);
        goto LAB_0c07c580;
      }
    }
    else {
      iVar1 = 1;
      bVar8 = false;
LAB_0c07c4aa:
      iVar1 = *(int *)(param_3 + iVar1 * 4);
      if (bVar8) goto LAB_0c07c4b4;
      if (iVar1 == 0) goto LAB_0c07c69c;
    }
    FUN_0c477cec(param_1,iVar1);
  }
  return 0;
}


