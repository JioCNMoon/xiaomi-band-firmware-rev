// tz_monitor_callback @ 0xc860ec5  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tz_monitor_callback(uint param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  
  uVar3 = _DAT_0c861108;
  piVar1 = _DAT_0c8610e8;
  func_0x0ca4ef40(6,0,_DAT_0c8610f0,_DAT_0c8610ec,_DAT_0c861108,param_1);
  iVar6 = *piVar1;
  *(undefined4 *)(iVar6 + 0x48) = param_2;
  if (*(byte *)(iVar6 + 0x44) == param_1) {
    return;
  }
  *(char *)(iVar6 + 0x44) = (char)param_1;
  if (param_1 == 0) {
    func_0x0c596e18(iVar6 + 0x4c,0,0x2b0);
    func_0x0c85feb0(_DAT_0c8610f8);
    piVar4 = _DAT_0c861118;
    func_0x0c85feb0(_DAT_0c861100);
    func_0x0c85feb0(_DAT_0c861104);
    uVar5 = _DAT_0c86111c;
    uVar2 = _DAT_0c8610ec;
    puVar8 = _DAT_0c8610f4;
    for (piVar9 = (int *)*piVar4; _DAT_0c8610f4 = puVar8, piVar9 != piVar4; piVar9 = (int *)*piVar9)
    {
      func_0x0ca4ef40(6,0,uVar5,uVar2,uVar3,piVar9 + 2,piVar9 + 0x12);
      func_0x0c85fd3c(_DAT_0c861104,piVar9 + 2);
      puVar8 = _DAT_0c8610f4;
    }
    puVar7 = (undefined4 *)*puVar8;
    puVar11 = _DAT_0c86110c;
    puVar10 = _DAT_0c861110;
    while( true ) {
      _DAT_0c86110c = puVar11;
      _DAT_0c861110 = puVar10;
      if (puVar7 == puVar8) break;
      while( true ) {
        if ((code *)puVar7[0x22] != (code *)0x0) break;
        puVar7 = (undefined4 *)*puVar7;
        if (puVar7 == puVar8) goto LAB_0c860f3a;
      }
      (*(code *)puVar7[0x22])(0,0,puVar7[-1]);
      puVar7 = (undefined4 *)*puVar7;
      puVar11 = _DAT_0c86110c;
      puVar10 = _DAT_0c861110;
    }
  }
  else {
    if (*(char *)(iVar6 + 0x45) == '\0') {
      puVar8 = _DAT_0c8610f4;
      puVar10 = _DAT_0c861110;
      puVar11 = _DAT_0c86110c;
    }
    else {
      if ((int *)*_DAT_0c8610fc != _DAT_0c8610fc) {
        func_0x0c85f5ec();
      }
      puVar11 = _DAT_0c86110c;
      if ((undefined4 *)*_DAT_0c86110c != _DAT_0c86110c) {
        func_0x0c85f75c(2,0);
      }
      puVar10 = _DAT_0c861110;
      if ((undefined4 *)*_DAT_0c861110 != _DAT_0c861110) {
        func_0x0c85f75c(5,0);
      }
      uVar3 = _DAT_0c861114;
      puVar8 = _DAT_0c8610f4;
      puVar7 = (undefined4 *)*_DAT_0c8610f4;
      if (puVar7 == _DAT_0c8610f4) goto LAB_0c860f3a;
      do {
        puVar12 = puVar7 + 0x12;
        iVar6 = func_0x0c597140(puVar12,uVar3);
        while (iVar6 == 0) {
          puVar7 = (undefined4 *)*puVar7;
          if (puVar7 == puVar8) goto LAB_0c860f10;
          puVar12 = puVar7 + 0x12;
          iVar6 = func_0x0c597140(puVar12,uVar3);
        }
        func_0x0c85f75c(1,puVar12);
        puVar7 = (undefined4 *)*puVar7;
      } while (puVar7 != puVar8);
    }
LAB_0c860f10:
    uVar3 = _DAT_0c861114;
    puVar7 = (undefined4 *)*puVar8;
    while( true ) {
      if (puVar7 == puVar8) break;
      while( true ) {
        puVar7 = puVar7 + -1;
        iVar6 = func_0x0c597140(puVar7 + 0x13,uVar3);
        if (iVar6 == 0) break;
        puVar7 = (undefined4 *)puVar7[1];
        if (puVar7 == puVar8) goto LAB_0c860f3a;
      }
      func_0x0c85f75c(1,puVar7 + 0x13);
      puVar7 = (undefined4 *)puVar7[1];
    }
  }
LAB_0c860f3a:
  uVar2 = _DAT_0c861104;
  uVar3 = _DAT_0c861100;
  for (puVar8 = (undefined4 *)*puVar11; puVar8 != puVar11; puVar8 = (undefined4 *)puVar8[1]) {
    while( true ) {
      puVar8 = puVar8 + -1;
      if ((code *)puVar8[0x13] == (code *)0x0) break;
      (*(code *)puVar8[0x13])(*(undefined1 *)(*piVar1 + 0x44),uVar2,uVar3,*puVar8);
      puVar8 = (undefined4 *)puVar8[1];
      if (puVar8 == puVar11) goto LAB_0c860f6c;
    }
  }
LAB_0c860f6c:
  uVar3 = _DAT_0c8610f8;
  puVar8 = (undefined4 *)*puVar10;
  do {
    if (puVar8 == puVar10) {
      return;
    }
    while( true ) {
      puVar8 = puVar8 + -1;
      if ((code *)puVar8[0x13] != (code *)0x0) break;
      puVar8 = (undefined4 *)puVar8[1];
      if (puVar8 == puVar10) {
        return;
      }
    }
    (*(code *)puVar8[0x13])(*(undefined1 *)(*piVar1 + 0x44),uVar3,*puVar8);
    puVar8 = (undefined4 *)puVar8[1];
  } while( true );
}


