// FUN_0c113368 @ 0xc113368  (thumb)

undefined4 FUN_0c113368(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  bool bVar13;
  int iVar14;
  
  iVar14 = param_1;
  if ((iRam200b95f0 == 0) && (iVar3 = FUN_0c0e6c64(), iVar3 == 0)) {
    iVar3 = 0;
    puVar9 = (undefined4 *)0x200b9608;
    do {
      if (((code *)*puVar9 != (code *)0x0) && (iVar4 = (*(code *)*puVar9)(), iVar4 != 0))
      goto LAB_0c11353e;
      iVar3 = iVar3 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar3 != 4);
    if (((iRam200b95ec == 0) && (iVar3 = FUN_0c0e8d68(), iVar3 == 0)) &&
       (iVar3 = func_0x0c113bc4(), iVar3 == 0)) {
      iVar3 = FUN_0c0ea184();
      if (iVar3 != 0) {
        if (cRam200b9597 == '\0') {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_0c0ed8c0();
        }
        do {
          iVar4 = FUN_0c113304();
          if (iVar4 != 0) break;
          iVar4 = FUN_0c0ea184();
        } while (iVar4 != 0);
        if (cRam200b9597 != '\0') {
          iVar4 = FUN_0c0ed8c0();
          uRam200b95a0 = (uRam200b95a0 - iVar3) + iVar4;
        }
        iVar3 = FUN_0c113304();
        if (iVar3 != 0) goto LAB_0c11353e;
      }
      if (param_1 != 0) {
        uVar12 = 0;
        goto LAB_0c113540;
      }
      iVar3 = 0;
      puVar9 = (undefined4 *)0x200b95f4;
      do {
        if (((code *)*puVar9 != (code *)0x0) && (iVar4 = (*(code *)*puVar9)(), iVar4 != 0))
        goto LAB_0c11353e;
        iVar3 = iVar3 + 1;
        puVar9 = puVar9 + 1;
      } while (iVar3 != 5);
      iVar3 = FUN_0c0ea184();
      if (iVar3 == 0) {
        if (bRam200b8746 == 0) {
          uVar8 = (uint)(iRam200b95e8 == 0);
        }
        else if (iRam200b95e8 == 0) {
          iVar3 = bRam200b8746 - 1;
          if (iVar3 != 0) {
            iVar3 = 1;
          }
          uVar8 = iVar3 << 2;
        }
        else {
          uVar8 = 0;
        }
        uVar11 = (uint)bRam200b95e6;
        if (uVar11 != 0) {
          do {
            uVar11 = uVar11 - 1;
            pcVar7 = *(code **)(uVar11 * 4 + 0x200b95b4);
            if (pcVar7 != (code *)0x0) {
              (*pcVar7)((uint)(uVar8 == 4) << 1);
            }
          } while (uVar11 != 0);
        }
        if (iRam200b95e8 == 0) {
          func_0x0c113c1c();
          func_0x0c113cfc();
          FUN_0c0eb75c();
        }
        func_0x0c113ad4(uVar8);
        func_0x0c113c34(uVar8);
        func_0x0c113d5c(4);
        FUN_0c0e6680(0x1d);
        FUN_0c0e6680(0x69);
        FUN_0c0ed8ec(5);
        FUN_0c0e6718(0x1d);
        FUN_0c0e6718(0x69);
        FUN_0c0ed8ec(5);
        FUN_0c0e9a10(uVar8);
        FUN_0c0c2850(0,uVar8);
        FUN_0c113814(uVar8);
        iVar3 = FUN_0c113304();
        if (iVar3 == 0) {
          iVar3 = 0;
          if (cRam200b9597 != '\0') {
            iVar3 = FUN_0c0ed8c0();
          }
          FUN_0c112920(uVar8);
          if (cRam200b9597 != '\0') {
            iVar4 = FUN_0c0ed8c0();
            if (iRam200b95e8 == 0) {
              piVar6 = (int *)0x200b9598;
            }
            else {
              piVar6 = (int *)0x200b959c;
            }
            *piVar6 = *piVar6 + (iVar4 - iVar3);
          }
          uVar12 = 0;
        }
        else {
          uVar12 = 1;
        }
        FUN_0c0e8c44(5,4);
        FUN_0c0c2884(0,uVar8);
        iVar3 = FUN_0c0ed8cc();
        uVar11 = FUN_0c0ed88c();
        uRam200b958c = ((uVar11 / 400000) * 0x28) / 10;
        FUN_0c113864(uVar8);
        FUN_0c1131e4(4);
        iVar4 = FUN_0c0ed8cc();
        bVar13 = uRam200b958c <= (uint)(iVar4 - iVar3);
        while (!bVar13) {
          iVar5 = FUN_0c0ed8cc();
          bVar13 = (uRam200b958c + iVar3) - iVar4 <= (uint)(iVar5 - iVar4);
        }
        FUN_0c0c28b0(0,uVar8);
        FUN_0c0e9a88(uVar8);
        FUN_0c11394c(uVar8);
        func_0x0c113c54(uVar8);
        if (iRam200b95e8 == 0) {
          FUN_0c0eb7dc();
          func_0x0c113b44();
          func_0x0c113d14();
        }
        if (bRam200b95e6 != 0) {
          if (uVar8 == 4) {
            uVar10 = 3;
          }
          else {
            uVar10 = 1;
          }
          puVar9 = (undefined4 *)0x200b95b4;
          for (iVar3 = 0; iVar3 < (int)(uint)bRam200b95e6; iVar3 = iVar3 + 1) {
            if ((code *)*puVar9 != (code *)0x0) {
              (*(code *)*puVar9)(uVar10);
            }
            puVar9 = puVar9 + 1;
          }
        }
        FUN_0c0e8c44(5,0);
        goto LAB_0c113540;
      }
    }
    else {
      iVar3 = 0;
      if (cRam200b9597 != '\0') {
        iVar3 = FUN_0c0ed8c0();
      }
      uRame000ed10 = 0;
      DataSynchronizationBarrier(0xf);
      FUN_0c113350();
      if (cRam200b9597 != '\0') {
        iVar4 = FUN_0c0ed8c0();
        uRam200b95a0 = (uRam200b95a0 - iVar3) + iVar4;
      }
    }
  }
LAB_0c11353e:
  uVar12 = 1;
LAB_0c113540:
  if (cRam200b9597 != '\0') {
    iVar3 = FUN_0c0ed8c0();
    uVar8 = iVar3 - iRam200b95a4;
    if (uRam200b95a8 <= uVar8) {
      if (uRam200b95a0 < 0x28f5c29) {
        bVar1 = (byte)((uRam200b95a0 * 100) / uVar8);
      }
      else {
        bVar1 = func_0x0c113e3c((int)((ulonglong)uRam200b95a0 * 100),
                                (int)((ulonglong)uRam200b95a0 * 100 >> 0x20),uVar8,0,iVar14,param_2,
                                param_3);
      }
      bRam200b9595 = bVar1;
      if (uRam200b959c < 0x28f5c29) {
        bVar2 = (byte)((uRam200b959c * 100) / uVar8);
      }
      else {
        bVar2 = func_0x0c113e3c((int)((ulonglong)uRam200b959c * 100),
                                (int)((ulonglong)uRam200b959c * 100 >> 0x20),uVar8,0,iVar14,param_2,
                                param_3);
      }
      bRam200b9594 = bVar2;
      if (uRam200b9598 < 0x28f5c29) {
        bRam200b9593 = (byte)((uRam200b9598 * 100) / uVar8);
      }
      else {
        bRam200b9593 = func_0x0c113e3c((int)((ulonglong)uRam200b9598 * 100),
                                       (int)((ulonglong)uRam200b9598 * 100 >> 0x20),uVar8,0);
      }
      cRam200b9596 = '\x01';
      uRam200b959c = 0;
      uRam200b95a0 = 0;
      uRam200b9598 = 0;
      iRam200b95a4 = iVar3;
      FUN_0c0ed1ec(bVar1,bVar2);
    }
    if (((cRam200b9596 != '\0') && (uRam200b95b0 != 0)) &&
       (uRam200b95b0 <= (uint)(iVar3 - iRam200b95ac))) {
      FUN_0c0ed328(0x44,0x200a423d,
                   100 - ((uint)bRam200b9595 + (uint)bRam200b9594 + (uint)bRam200b9593),
                   (uint)bRam200b9595,(uint)bRam200b9594,(uint)bRam200b9593);
      iRam200b95ac = iVar3;
    }
  }
  return uVar12;
}


