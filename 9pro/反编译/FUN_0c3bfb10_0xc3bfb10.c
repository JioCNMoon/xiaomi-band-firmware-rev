// FUN_0c3bfb10 @ 0xc3bfb10  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3bfb10(int param_1,int param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  uint uVar11;
  bool bVar12;
  
  if (param_1 != 0) {
    puVar2 = (undefined1 *)FUN_0c06683a(param_2,0x2c6c85f3);
    bVar12 = puVar2 == (undefined1 *)0x0;
    if (bVar12) {
      puVar2 = (undefined1 *)FUN_0c06683a(param_2,0x2c74e17b);
    }
    uVar9 = _lv_roller;
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfe | bVar12;
    puVar3 = (undefined1 *)FUN_0c06683a(param_2,uVar9);
    puVar4 = (undefined1 *)FUN_0c06683a(param_2,0x2c65eaff);
    if (((puVar2 != (undefined1 *)0x0) || (puVar3 != (undefined1 *)0x0)) ||
       (puVar4 != (undefined1 *)0x0)) {
      puVar10 = puVar4;
      iVar5 = FUN_0c3be4b0(puVar2,puVar3,puVar4);
      iVar6 = FUN_0c3be4b0(puVar3,puVar2);
      iVar7 = FUN_0c3be4b0(puVar10,puVar2);
      *(byte *)(param_1 + 0x58) =
           (byte)(iVar6 << 3) & 0x18 | (byte)(iVar5 << 1) & 6 | (byte)(iVar7 << 5) & 0x60 |
           *(byte *)(param_1 + 0x58) & 0x81;
      cVar1 = func_0x0c434888(param_2);
      iVar5 = FUN_0c1d78e8(cVar1 + '\a');
      if (iVar5 != 0) {
        iVar6 = 0;
        func_0x0c4349c0(iVar5,0,cVar1 + '\a');
        for (uVar11 = 0; uVar8 = func_0x0c434888(param_2), uVar11 < uVar8; uVar11 = uVar11 + 1) {
          puVar10 = (undefined1 *)(param_2 + uVar11);
          if (((puVar2 == (undefined1 *)0x0) || (puVar10 < puVar2)) || (puVar2 + 2 <= puVar10)) {
            if ((((puVar3 != (undefined1 *)0x0) && (puVar3 <= puVar10)) && (puVar10 < puVar3 + 2))
               || (((puVar4 != (undefined1 *)0x0 && (puVar4 <= puVar10)) && (puVar10 < puVar4 + 2)))
               ) goto LAB_0c3bfc5e;
            *(undefined1 *)(iVar5 + iVar6) = *puVar10;
            iVar7 = 1;
          }
          else {
            if ((int)((uint)*(byte *)(param_1 + 0x58) << 0x1f) < 0) {
              FUN_0c0665b6(iVar5,0x2c74e176);
              uVar9 = 0x2c74e176;
            }
            else {
LAB_0c3bfc5e:
              FUN_0c0665b6(iVar5,0x2c6954a7);
              uVar9 = 0x2c6954a7;
            }
            iVar7 = func_0x0c434888(uVar9);
            uVar11 = uVar11 + 1;
          }
          iVar6 = iVar6 + iVar7;
        }
        if (*(int *)(param_1 + 0x54) != 0) {
          FUN_0c1d8498();
        }
        cVar1 = cRam200d19d1;
        *(int *)(param_1 + 0x54) = iVar5;
        if (cVar1 != '\0') {
          cVar1 = '\x01';
        }
        FUN_0c3bfa98(param_1,cVar1);
        uVar9 = (**(code **)(param_1 + 0x120))(param_1);
        FUN_0c3bf8b4(param_1,uVar9,1);
      }
    }
  }
  return;
}


