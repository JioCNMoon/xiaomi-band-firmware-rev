// FUN_0c99fbc4 @ 0xc99fbc4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c99d3e2) */
/* WARNING: Removing unreachable block (ram,0x0c99d460) */

int FUN_0c99fbc4(void)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_r4;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined4 unaff_r5;
  uint uVar9;
  uint uVar10;
  
  iVar4 = FUN_0c9a7c10();
  if ((iVar4 != 0) && ((cRam2011e7c4 != '\0' || ((int)((uint)uRam2011e7c2 << 0x1d) < 0)))) {
    return iVar4;
  }
  if ((int)(uRam2011e778 << 0x15) < 0) {
    return 0x2011e778;
  }
  uRam2011e778 = uRam2011e778 | 0x400;
  iVar4 = FUN_0c9a7d2c(0x2011e780);
  pcVar6 = (code *)(bRam2011f2bc & 0xf7);
  if ((bRam2011f2bc & 0xf7) == 0) {
    bRam2011f2bc = (byte)pcVar6;
    if (pcRam2011f234 != (code *)0x0) {
      iVar4 = (*pcRam2011f234)(0x5001,pcVar6);
      pcRam2011f234 = pcVar6;
    }
    return iVar4;
  }
  FUN_0c9a8ef8();
  uVar1 = uRam2011f18c & 4;
  uVar7 = uRam2011f18c & 4;
  if ((uRam2011f18c & 4) != 0) {
    FUN_0c9a8ee0(7);
                    /* WARNING: Could not recover jumptable at 0x0c9ab184. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar4 = (**(code **)(iRam2011f360 + 0xc))();
    return iVar4;
  }
  FUN_0c9a8ee0(7);
  (**(code **)(iRam2011f360 + 0xc))();
  FUN_0c99d3cc(uVar7,uVar7);
  FUN_0c99d3cc(1,uVar7);
  FUN_0c99d024();
  uVar9 = (uint)bRam2011e5e0;
  if (uVar1 == 0) {
    uVar10 = uVar7;
    if (uVar9 != 0) {
      do {
        FUN_0c991d50(*(undefined4 *)(uVar10 * 8 + 0x2011e5e4));
        FUN_0c991dbc(*(undefined4 *)(uVar10 * 8 + 0x2011e5e4));
        bVar2 = bRam2011e5e0;
        uVar8 = (uint)bRam2011e5e0;
        if (uVar8 != 0) {
          uVar3 = 0;
          do {
            if (*(int *)(uVar10 * 8 + 0x2011e5e4) == *(int *)(uVar3 * 8 + 0x2011e5e4)) {
              uVar5 = (uVar3 & 0xff) + 1 & 0xff;
              if (uVar5 < uVar8) {
                if (uVar5 < uVar8) {
                  func_0x0cbbb490(uVar3 * 8 + 0x2011e5e4,(uVar3 + 1) * 8 + 0x2011e5e4,
                                  (((uVar8 - 2) - (uVar3 & 0xff) & 0xff) + 1) * 8,uVar5,unaff_r4,
                                  unaff_r5);
                }
              }
              else {
                *(uint *)(uVar3 * 8 + 0x2011e5e4) = uVar7;
              }
              bRam2011e5e0 = bVar2 - 1;
              break;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 != uVar8);
        }
        uVar10 = uVar10 + 1;
      } while (uVar9 != uVar10);
    }
  }
  else if ((uVar9 != 0) && (uVar9 < 6)) {
    FUN_0c991d50(uVar7);
    FUN_0c991dbc(uVar7);
    bVar2 = bRam2011e5e0;
    uVar9 = (uint)bRam2011e5e0;
    if (uVar9 != 0) {
      uVar10 = 0;
      do {
        if (uVar7 == *(uint *)(uVar10 * 8 + 0x2011e5e4)) {
          uVar7 = (uVar10 & 0xff) + 1 & 0xff;
          if (uVar7 < uVar9) {
            func_0x0cbbb490(uVar10 * 8 + 0x2011e5e4,(uVar10 + 1) * 8 + 0x2011e5e4,
                            (((uVar9 - 2) - (uVar10 & 0xff) & 0xff) + 1) * 8,uVar7,unaff_r4,unaff_r5
                           );
          }
          else {
            *(undefined4 *)(uVar10 * 8 + 0x2011e5e4) = 0;
          }
          bRam2011e5e0 = bVar2 - 1;
          break;
        }
        uVar10 = uVar10 + 1;
      } while (uVar9 != uVar10);
    }
  }
  if (iRam2011e540 != 0) {
    iVar4 = FUN_0ca46318();
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 0xf6;
    }
    return iVar4;
  }
  return 1;
}


