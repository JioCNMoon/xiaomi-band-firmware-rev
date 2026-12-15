// FUN_0c684a30 @ 0xc684a30  (thumb)

undefined4 FUN_0c684a30(undefined4 *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uStack_60;
  undefined1 auStack_54 [4];
  int iStack_50;
  int iStack_4c;
  
  uStack_60 = FUN_0ca4fa14(0);
  func_0x0c596e18(auStack_54,0,0x2c);
  FUN_0ca52f8c(&uStack_60,auStack_54);
  uVar2 = FUN_0ca4fa14(0);
  if (param_1 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)ps_record_2(0x328,1);
    if (puVar3 != (undefined4 *)0x0) {
      iVar6 = iStack_50 / 0x1e + iStack_4c * 2;
      if (iVar6 < 0) {
        uVar10 = 0;
        *puVar3 = uVar2;
        uVar1 = FUN_0c8ffddc();
        *(undefined1 *)(puVar3 + 1) = uVar1;
        uVar5 = FUN_0c915158();
        uVar9 = 0;
        uVar12 = uVar10;
        uVar13 = uVar10;
        uVar7 = uVar10;
      }
      else {
        uVar4 = 0x62;
        uVar9 = 0x61;
        uVar10 = 0xff;
        uVar12 = 0;
        uVar11 = 0;
        uVar14 = 0;
        uVar13 = 0;
        uVar7 = 0;
        while( true ) {
          if (uVar9 <= uVar4) {
            do {
              uVar7 = uVar9;
              if (uVar7 <= uVar10) {
                uVar10 = uVar7;
              }
              iVar8 = uVar14 * 4 + (uVar7 >> 5);
              puVar3[iVar8 + 10] = puVar3[iVar8 + 10] | 1 << (uVar7 & 0x1f);
              if (uVar13 < uVar7) {
                uVar13 = uVar7;
              }
              uVar11 = uVar11 + uVar7;
              uVar9 = uVar7 + 1 & 0xff;
              uVar12 = uVar12 + 1;
            } while (uVar9 <= uVar4);
          }
          uVar14 = uVar14 + 1;
          if ((iVar6 < (int)uVar14) || (uVar14 == 0x30)) break;
          uVar9 = (uint)*(byte *)(((int)uVar14 >> 1) * 2 + 0x2cdcdbac);
          uVar4 = (uint)*(byte *)((uVar14 & 0xfffffffe) + 0x2cdcdbad);
        }
        *puVar3 = uVar2;
        if (uVar10 == 0xff) {
          uVar10 = 0;
        }
        uVar1 = FUN_0c8ffddc();
        *(undefined1 *)(puVar3 + 1) = uVar1;
        uVar5 = FUN_0c915158();
        if (uVar12 == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = uVar11 / uVar12 & 0xff;
        }
      }
      puVar3[2] = uVar5;
      puVar3[3] = uVar2;
      *param_1 = puVar3;
      puVar3[5] = uVar12;
      puVar3[4] = uVar7 | uVar10 << 8 | uVar13 << 0x10 | uVar9 << 0x18;
      return 1;
    }
    FUN_0ca4ef40(3,0,0x2cc59f5c,0x2cc606bc,0x2cdcdb80);
    *param_1 = 0;
  }
  return 0;
}


