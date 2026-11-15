//  @ 0xc00e078  (thumb)

bool FUN_0c00e078(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  int iVar13;
  
  iVar13 = param_1;
  if ((iRam20082bf8 == 0) && (iVar3 = FUN_0c003710(), iVar3 == 0)) {
    iVar3 = 0;
    puVar7 = (undefined4 *)0x20082c48;
    do {
      if (((code *)*puVar7 != (code *)0x0) && (iVar4 = (*(code *)*puVar7)(), iVar4 != 0))
      goto LAB_0c00e086;
      iVar3 = iVar3 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar3 != 4);
    if (((iRam20082bec == 0) && (iVar3 = FUN_0c0057c0(), iVar3 == 0)) &&
       (iVar3 = func_0x0c00e628(), iVar3 == 0)) {
      iVar3 = pm_prepare();
      if (iVar3 != 0) {
        iVar3 = 0;
        if (cRam20082c60 != '\0') {
          iVar3 = func_0x0c0099a4();
        }
        do {
          iVar4 = func_0x0c00dfec();
          if (iVar4 != 0) break;
          iVar4 = func_0x0c006668();
        } while (iVar4 != 0);
        if (cRam20082c60 != '\0') {
          iVar4 = func_0x0c0099a4();
          uRam20082bf4 = (uRam20082bf4 - iVar3) + iVar4;
        }
        iVar3 = func_0x0c00dfec();
        if (iVar3 != 0) goto LAB_0c00e086;
      }
      if (param_1 != 0) {
        bVar11 = false;
        goto LAB_0c00e088;
      }
      iVar3 = 0;
      puVar7 = (undefined4 *)0x20082bfc;
      do {
        if (((code *)*puVar7 != (code *)0x0) && (iVar4 = (*(code *)*puVar7)(), iVar4 != 0))
        goto LAB_0c00e086;
        iVar3 = iVar3 + 1;
        puVar7 = puVar7 + 1;
      } while (iVar3 != 5);
      iVar3 = func_0x0c006668();
      if (iVar3 == 0) {
        if (bRam200811b1 == 0) {
          uVar10 = (uint)(iRam20082c68 == 0);
        }
        else if (iRam20082c68 == 0) {
          iVar3 = bRam200811b1 - 1;
          if (iVar3 != 0) {
            iVar3 = 1;
          }
          uVar10 = iVar3 << 2;
        }
        else {
          uVar10 = 0;
        }
        uVar8 = (uint)bRam20082c46;
        if (uVar8 != 0) {
          do {
            uVar8 = uVar8 - 1;
            pcVar6 = *(code **)(uVar8 * 4 + 0x20082c14);
            if (pcVar6 != (code *)0x0) {
              (*pcVar6)((uVar10 == 4) * '\x02');
            }
          } while (uVar8 != 0);
        }
        if (iRam20082c68 == 0) {
          func_0x0c00e638();
          func_0x0c00e678();
          FUN_0c007c84();
        }
        func_0x0c00e690(uVar10);
        func_0x0c00e698(uVar10);
        func_0x0c00e610(4);
        FUN_0c0030f8(0x1d);
        FUN_0c0030f8(0x69);
        func_0x0c0099d0(5);
        func_0x0c003194(0x1d);
        func_0x0c003194(0x69);
        func_0x0c0099d0(5);
        FUN_0c006014(uVar10);
        FUN_0c001cdc(0,uVar10);
        func_0x0c00e4e8(uVar10);
        iVar3 = func_0x0c00dfec();
        bVar11 = iVar3 != 0;
        if (!bVar11) {
          FUN_0c00d550(uVar10);
        }
        func_0x0c005698(5,4);
        board_late_initialize(0,uVar10);
        iVar3 = func_0x0c0099b0();
        uVar8 = func_0x0c00998c();
        uRam20082c10 = ((uVar8 / 400000) * 0x28) / 10;
        func_0x0c00e538(uVar10);
        FUN_0c00dee0(4);
        iVar4 = func_0x0c0099b0();
        bVar12 = uRam20082c10 <= (uint)(iVar4 - iVar3);
        while (!bVar12) {
          iVar5 = func_0x0c0099b0();
          bVar12 = (uRam20082c10 + iVar3) - iVar4 <= (uint)(iVar5 - iVar4);
        }
        func_0x0c001d40(0,uVar10);
        FUN_0c006060(uVar10);
        func_0x0c00e48c(uVar10);
        func_0x0c00e650(uVar10);
        if (iRam20082c68 == 0) {
          FUN_0c007d04();
          func_0x0c00e630();
          func_0x0c00e680();
        }
        if (bRam20082c46 != 0) {
          if (uVar10 == 4) {
            uVar9 = 3;
          }
          else {
            uVar9 = 1;
          }
          puVar7 = (undefined4 *)0x20082c14;
          for (iVar3 = 0; iVar3 < (int)(uint)bRam20082c46; iVar3 = iVar3 + 1) {
            if ((code *)*puVar7 != (code *)0x0) {
              (*(code *)*puVar7)(uVar9);
            }
            puVar7 = puVar7 + 1;
          }
        }
        func_0x0c005698(5,0);
        goto LAB_0c00e088;
      }
    }
    else {
      iVar3 = 0;
      if (cRam20082c60 != '\0') {
        iVar3 = func_0x0c0099a4();
      }
      uRame000ed10 = 0;
      DataSynchronizationBarrier(0xf);
      FUN_0c00e038();
      if (cRam20082c60 != '\0') {
        iVar4 = func_0x0c0099a4();
        uRam20082bf4 = (uRam20082bf4 - iVar3) + iVar4;
      }
    }
  }
LAB_0c00e086:
  bVar11 = true;
LAB_0c00e088:
  if (cRam20082c60 != '\0') {
    iVar3 = func_0x0c0099a4();
    uVar10 = iVar3 - iRam20082c5c;
    if (uRam20082c58 <= uVar10) {
      if (uRam20082bf4 < 0x28f5c29) {
        uVar1 = (undefined1)((uRam20082bf4 * 100) / uVar10);
      }
      else {
        uVar1 = func_0x0c00e648((int)((ulonglong)uRam20082bf4 * 100),
                                (int)((ulonglong)uRam20082bf4 * 100 >> 0x20),uVar10,0,iVar13,iVar3,
                                param_3);
      }
      uRam20082bf0 = uVar1;
      if (uRam20082be8 < 0x28f5c29) {
        uVar2 = (undefined1)((uRam20082be8 * 100) / uVar10);
      }
      else {
        uVar2 = func_0x0c00e648((int)((ulonglong)uRam20082be8 * 100),
                                (int)((ulonglong)uRam20082be8 * 100 >> 0x20),uVar10,0,iVar13,iVar3,
                                param_3);
      }
      uRam20082be4 = uVar2;
      if (uRam20082c64 < 0x28f5c29) {
        uRam20082c62 = (undefined1)((uRam20082c64 * 100) / uVar10);
        iRam20082c5c = iVar3;
      }
      else {
        uRam20082c62 = func_0x0c00e648((int)((ulonglong)uRam20082c64 * 100),
                                       (int)((ulonglong)uRam20082c64 * 100 >> 0x20),uVar10,0);
        iRam20082c5c = iVar3;
      }
      uRam20082c61 = 1;
      uRam20082bf4 = 0;
      uRam20082c64 = 0;
      uRam20082be8 = 0;
      func_0x0c009584(uVar1,uVar2);
    }
  }
  return bVar11;
}


