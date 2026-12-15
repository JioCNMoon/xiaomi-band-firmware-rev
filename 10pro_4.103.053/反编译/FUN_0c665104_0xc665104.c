// FUN_0c665104 @ 0xc665104  (thumb)

undefined4 FUN_0c665104(undefined4 *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uStack_60;
  undefined1 auStack_54 [4];
  int iStack_50;
  int iStack_4c;
  
  uStack_60 = FUN_0ca4fa14(0);
  func_0x0c596e18(auStack_54,0,0x2c);
  FUN_0ca52f8c(&uStack_60,auStack_54);
  uVar2 = FUN_0ca4fa14(0);
  if (param_1 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)ps_record_2(0x4a4,1);
    if (puVar3 != (undefined4 *)0x0) {
      iVar8 = iStack_50 / 0x1e + iStack_4c * 2;
      if (iVar8 < 0) {
        uVar14 = 0;
        uVar10 = 0;
        *puVar3 = uVar2;
        uVar1 = FUN_0c8ffddc();
        *(undefined1 *)(puVar3 + 1) = uVar1;
        uVar5 = FUN_0c915158();
        uVar4 = 0;
        uVar11 = uVar10;
        uVar13 = uVar10;
      }
      else {
        uVar4 = 0;
        uVar6 = 0xf;
        uVar15 = 10;
        uVar10 = 0xff;
        uVar13 = 0;
        uVar12 = 0;
        uVar14 = 0;
        uVar11 = 0;
        while( true ) {
          if (uVar15 <= uVar6) {
            uVar9 = uVar15;
            do {
              uVar14 = uVar9;
              if (uVar14 <= uVar10) {
                uVar10 = uVar14;
              }
              if (uVar11 < uVar14) {
                uVar11 = uVar14;
              }
              iVar7 = ((uVar14 << 0x13) >> 0x18) + uVar4 * 4;
              puVar3[iVar7 + 9] = puVar3[iVar7 + 9] | 1 << (uVar14 & 0x1f);
              uVar12 = uVar12 + uVar14;
              uVar9 = uVar14 + 1 & 0xff;
              uVar13 = uVar13 + 1;
            } while (uVar9 <= uVar6);
          }
          if ((uVar4 & 1) == 0) {
            uVar15 = *(byte *)((uVar4 & 0xfffffffe) + 0x2cdcbe7d) + uVar15;
            uVar6 = (int)uVar15 >> 1;
            iVar7 = 0;
            if (0x33 < uVar15) {
              if (uVar6 < 0x33) {
                iVar7 = 1;
              }
              else if (uVar6 < 0x51) {
                iVar7 = 2;
              }
              else {
                iVar7 = 3;
              }
            }
            iVar7 = iVar7 + ((int)uVar4 >> 1) * 4;
            puVar3[iVar7 + 0xc9] = puVar3[iVar7 + 0xc9] + 10;
          }
          uVar4 = uVar4 + 1;
          if ((iVar8 < (int)uVar4) || (uVar4 == 0x30)) break;
          uVar15 = (uint)*(byte *)(((int)uVar4 >> 1) * 2 + 0x2cdcbe7c);
          uVar6 = (uint)*(byte *)((uVar4 & 0xfffffffe) + 0x2cdcbe7d);
        }
        *puVar3 = uVar2;
        if (uVar10 == 0xff) {
          uVar10 = 0;
        }
        uVar1 = FUN_0c8ffddc();
        *(undefined1 *)(puVar3 + 1) = uVar1;
        uVar5 = FUN_0c915158();
        if (uVar13 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = uVar12 / uVar13 & 0xff;
        }
      }
      puVar3[2] = uVar5;
      puVar3[3] = uVar2;
      *param_1 = puVar3;
      puVar3[5] = uVar13;
      puVar3[4] = uVar14 | uVar10 << 8 | uVar11 << 0x10 | uVar4 << 0x18;
      return 1;
    }
    FUN_0ca4ef40(3,0,0x2cc59f5c,0x2cc57734,0x2cdcbe5c);
    *param_1 = 0;
  }
  return 0;
}


