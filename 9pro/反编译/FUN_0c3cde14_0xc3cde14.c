//  @ 0xc3cde14  (thumb)

void FUN_0c3cde14(int param_1,int param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uStack_2c;
  
  if (param_1 != 0) {
    puVar2 = (undefined1 *)func_0x0c06683a(param_2,0x2c6c85f3);
    if (puVar2 == (undefined1 *)0x0) {
      puVar2 = (undefined1 *)func_0x0c06683a(param_2,0x2c74e17b);
    }
    puVar3 = (undefined1 *)func_0x0c06683a(param_2,0x2c6fc53a);
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = (undefined1 *)func_0x0c06683a(param_2,0x2c6e4483);
    }
    puVar4 = (undefined1 *)func_0x0c06683a(param_2,0x2c6b86c0);
    if (puVar4 == (undefined1 *)0x0) {
      puVar4 = (undefined1 *)func_0x0c06683a(param_2,0x2c65eaff);
    }
    if (((puVar2 != (undefined1 *)0x0) || (puVar3 != (undefined1 *)0x0)) ||
       (puVar4 != (undefined1 *)0x0)) {
      bVar1 = FUN_0c3be4b0(puVar2,puVar3,puVar4);
      iVar5 = FUN_0c3be4b0(puVar3,puVar2,puVar4);
      iVar6 = FUN_0c3be4b0(puVar4,puVar2,puVar4);
      *(byte *)(param_1 + 0x5c) =
           (byte)(iVar5 << 2) & 0xc | bVar1 & 3 | (byte)(iVar6 << 4) & 0x30 |
           *(byte *)(param_1 + 0x5c) & 0xc0;
      if (puVar2 == (undefined1 *)0x0) {
        uVar10 = 0;
      }
      else {
        iVar5 = func_0x0c434888(0x2c6954a7);
        uVar10 = iVar5 + 1U & 0xff;
      }
      if (puVar3 != (undefined1 *)0x0) {
        iVar5 = func_0x0c434888(0x2c6954a7);
        iVar6 = func_0x0c434888(0x2c6954a7);
        uVar10 = iVar6 + iVar5 + 2 + uVar10 & 0xff;
      }
      iVar5 = func_0x0c1d78e8(uVar10);
      if (iVar5 != 0) {
        func_0x0c4349c0(iVar5,0,uVar10);
        uVar9 = 0;
        uStack_2c = 0;
        while( true ) {
          uVar7 = func_0x0c434888(param_2);
          if (uVar7 <= uStack_2c) break;
          if (uVar10 - 1 <= uVar9) break;
          puVar8 = (undefined1 *)(param_2 + uStack_2c);
          if (((((puVar2 == (undefined1 *)0x0) || (puVar8 < puVar2)) || (puVar2 + 2 <= puVar8)) &&
              (((puVar3 == (undefined1 *)0x0 || (puVar8 < puVar3)) || (puVar3 + 2 <= puVar8)))) &&
             (((puVar4 == (undefined1 *)0x0 || (puVar8 < puVar4)) || (puVar4 + 2 <= puVar8)))) {
            *(undefined1 *)(iVar5 + uVar9) = *puVar8;
            uVar9 = uVar9 + 1;
          }
          else {
            func_0x0c0665b6(iVar5,0x2c6954a7);
            iVar6 = func_0x0c434888(0x2c6954a7);
            uVar9 = uVar9 + iVar6;
            uStack_2c = uStack_2c + 1;
          }
          uStack_2c = uStack_2c + 1;
        }
        if (*(int *)(param_1 + 0x54) != 0) {
          func_0x0c1d8498();
        }
        *(int *)(param_1 + 0x54) = iVar5;
        FUN_0c3c6cac(param_1,*(undefined4 *)(param_1 + 0x58));
      }
    }
  }
  return;
}


