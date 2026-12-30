// FUN_0c04b5b8 @ 0xc04b5b8  (thumb)

bool FUN_0c04b5b8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  bool bVar11;
  bool bVar12;
  int iVar13;
  
  iVar13 = param_1;
  if ((iRam200b2738 == 0) && (iVar3 = FUN_0c020cfc(), iVar3 == 0)) {
    iVar3 = 0;
    puVar8 = (undefined4 *)0x200b2750;
    do {
      if (((code *)*puVar8 != (code *)0x0) && (iVar4 = (*(code *)*puVar8)(), iVar4 != 0))
      goto LAB_0c04b768;
      iVar3 = iVar3 + 1;
      puVar8 = puVar8 + 1;
    } while (iVar3 != 4);
    if (((iRam200b2734 == 0) && (iVar3 = FUN_0c022d70(), iVar3 == 0)) &&
       (iVar3 = func_0x0c04cda4(), iVar3 == 0)) {
      iVar3 = FUN_0c023be8();
      if (iVar3 != 0) {
        iVar3 = 0;
        if (cRam200b26e7 != '\0') {
          iVar3 = FUN_0c02724c();
        }
        do {
          iVar4 = FUN_0c04b52c();
          if (iVar4 != 0) break;
          iVar4 = FUN_0c023be8();
        } while (iVar4 != 0);
        if (cRam200b26e7 != '\0') {
          iVar4 = FUN_0c02724c();
          uRam200b26f0 = (uRam200b26f0 - iVar3) + iVar4;
        }
        iVar3 = FUN_0c04b52c();
        if (iVar3 != 0) goto LAB_0c04b768;
      }
      if (param_1 != 0) {
        bVar11 = false;
        goto LAB_0c04b76a;
      }
      iVar3 = 0;
      puVar8 = (undefined4 *)0x200b273c;
      do {
        if (((code *)*puVar8 != (code *)0x0) && (iVar4 = (*(code *)*puVar8)(), iVar4 != 0))
        goto LAB_0c04b768;
        iVar3 = iVar3 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar3 != 5);
      iVar3 = FUN_0c023be8();
      if (iVar3 == 0) {
        if (bRam200b08b6 == 0) {
          uVar7 = (uint)(iRam200b2730 == 0);
        }
        else if (iRam200b2730 == 0) {
          iVar3 = bRam200b08b6 - 1;
          if (iVar3 != 0) {
            iVar3 = 1;
          }
          uVar7 = iVar3 << 2;
        }
        else {
          uVar7 = 0;
        }
        uVar9 = (uint)bRam200b272e;
        if (uVar9 != 0) {
          do {
            uVar9 = uVar9 - 1;
            pcVar6 = *(code **)(uVar9 * 4 + 0x200b26fc);
            if (pcVar6 != (code *)0x0) {
              (*pcVar6)((uVar7 == 4) * '\x02');
            }
          } while (uVar9 != 0);
        }
        if (iRam200b2730 == 0) {
          func_0x0c04ccec();
          func_0x0c04cd64();
          FUN_0c0251ac();
        }
        func_0x0c04cf2c(uVar7);
        func_0x0c04d0a4(uVar7);
        func_0x0c04cc64(4);
        FUN_0c020710(0x1d);
        FUN_0c020710(0x69);
        FUN_0c027278(5);
        FUN_0c0207a8(0x1d);
        FUN_0c0207a8(0x69);
        FUN_0c027278(5);
        FUN_0c0235bc(uVar7);
        FUN_0c002044(0,uVar7);
        FUN_0c04b9e4(uVar7);
        iVar3 = FUN_0c04b52c();
        bVar11 = iVar3 != 0;
        if (!bVar11) {
          FUN_0c04ab50(uVar7);
        }
        FUN_0c022c4c(5,4);
        FUN_0c002078(0,uVar7);
        iVar3 = FUN_0c027258();
        uVar9 = FUN_0c027218();
        uRam200b26dc = ((uVar9 / 400000) * 0x28) / 10;
        FUN_0c04ba34(uVar7);
        FUN_0c04b414(4);
        iVar4 = FUN_0c027258();
        bVar12 = uRam200b26dc <= (uint)(iVar4 - iVar3);
        while (!bVar12) {
          iVar5 = FUN_0c027258();
          bVar12 = (uRam200b26dc + iVar3) - iVar4 <= (uint)(iVar5 - iVar4);
        }
        FUN_0c0020a4(0,uVar7);
        FUN_0c023608(uVar7);
        FUN_0c04bb1c(uVar7);
        func_0x0c04ce7c(uVar7);
        if (iRam200b2730 == 0) {
          FUN_0c02522c();
          func_0x0c04ce24();
          func_0x0c04ce1c();
        }
        if (bRam200b272e != 0) {
          if (uVar7 == 4) {
            uVar10 = 3;
          }
          else {
            uVar10 = 1;
          }
          puVar8 = (undefined4 *)0x200b26fc;
          for (iVar3 = 0; iVar3 < (int)(uint)bRam200b272e; iVar3 = iVar3 + 1) {
            if ((code *)*puVar8 != (code *)0x0) {
              (*(code *)*puVar8)(uVar10);
            }
            puVar8 = puVar8 + 1;
          }
        }
        FUN_0c022c4c(5,0);
        goto LAB_0c04b76a;
      }
    }
    else {
      iVar3 = 0;
      if (cRam200b26e7 != '\0') {
        iVar3 = FUN_0c02724c();
      }
      uRame000ed10 = 0;
      DataSynchronizationBarrier(0xf);
      FUN_0c04b578();
      if (cRam200b26e7 != '\0') {
        iVar4 = FUN_0c02724c();
        uRam200b26f0 = (uRam200b26f0 - iVar3) + iVar4;
      }
    }
  }
LAB_0c04b768:
  bVar11 = true;
LAB_0c04b76a:
  if (cRam200b26e7 != '\0') {
    iVar3 = FUN_0c02724c();
    uVar7 = iVar3 - iRam200b26f4;
    if (uRam200b26f8 <= uVar7) {
      if (uRam200b26f0 < 0x28f5c29) {
        uVar1 = (undefined1)((uRam200b26f0 * 100) / uVar7);
      }
      else {
        uVar1 = func_0x0c04ceb4((int)((ulonglong)uRam200b26f0 * 100),
                                (int)((ulonglong)uRam200b26f0 * 100 >> 0x20),uVar7,0,iVar13,iVar3,
                                param_3);
      }
      uRam200b26e5 = uVar1;
      if (uRam200b26ec < 0x28f5c29) {
        uVar2 = (undefined1)((uRam200b26ec * 100) / uVar7);
      }
      else {
        uVar2 = func_0x0c04ceb4((int)((ulonglong)uRam200b26ec * 100),
                                (int)((ulonglong)uRam200b26ec * 100 >> 0x20),uVar7,0,iVar13,iVar3,
                                param_3);
      }
      uRam200b26e4 = uVar2;
      if (uRam200b26e8 < 0x28f5c29) {
        uRam200b26e3 = (undefined1)((uRam200b26e8 * 100) / uVar7);
        iRam200b26f4 = iVar3;
      }
      else {
        uRam200b26e3 = func_0x0c04ceb4((int)((ulonglong)uRam200b26e8 * 100),
                                       (int)((ulonglong)uRam200b26e8 * 100 >> 0x20),uVar7,0);
        iRam200b26f4 = iVar3;
      }
      uRam200b26e6 = 1;
      uRam200b26f0 = 0;
      uRam200b26e8 = 0;
      uRam200b26ec = 0;
      FUN_0c026bc8(uVar1,uVar2);
    }
  }
  return bVar11;
}


