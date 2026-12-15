// FUN_0c99e1ae @ 0xc99e1ae  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c99d3e2) */
/* WARNING: Removing unreachable block (ram,0x0c99d460) */

undefined4 FUN_0c99e1ae(uint *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 unaff_r4;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  undefined4 unaff_r5;
  uint uVar10;
  uint uVar11;
  
  *param_1 = param_4 | 0x400;
  uVar5 = FUN_0c9a7d2c(param_1 + 2);
  pcVar7 = (code *)(bRam2011f2bc & 0xf7);
  if ((bRam2011f2bc & 0xf7) == 0) {
    bRam2011f2bc = (byte)pcVar7;
    if (pcRam2011f234 != (code *)0x0) {
      uVar5 = (*pcRam2011f234)(0x5001,pcVar7);
      pcRam2011f234 = pcVar7;
    }
    return uVar5;
  }
  FUN_0c9a8ef8();
  uVar1 = uRam2011f18c & 4;
  uVar8 = uRam2011f18c & 4;
  if ((uRam2011f18c & 4) != 0) {
    FUN_0c9a8ee0(7);
                    /* WARNING: Could not recover jumptable at 0x0c9ab184. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(iRam2011f360 + 0xc))();
    return uVar5;
  }
  FUN_0c9a8ee0(7);
  (**(code **)(iRam2011f360 + 0xc))();
  FUN_0c99d3cc(uVar8,uVar8);
  FUN_0c99d3cc(1,uVar8);
  FUN_0c99d024();
  uVar10 = (uint)bRam2011e5e0;
  if (uVar1 == 0) {
    uVar11 = uVar8;
    if (uVar10 != 0) {
      do {
        FUN_0c991d50(*(undefined4 *)(uVar11 * 8 + 0x2011e5e4));
        FUN_0c991dbc(*(undefined4 *)(uVar11 * 8 + 0x2011e5e4));
        bVar2 = bRam2011e5e0;
        uVar9 = (uint)bRam2011e5e0;
        if (uVar9 != 0) {
          uVar4 = 0;
          do {
            if (*(int *)(uVar11 * 8 + 0x2011e5e4) == *(int *)(uVar4 * 8 + 0x2011e5e4)) {
              uVar6 = (uVar4 & 0xff) + 1 & 0xff;
              if (uVar6 < uVar9) {
                if (uVar6 < uVar9) {
                  func_0x0cbbb490(uVar4 * 8 + 0x2011e5e4,(uVar4 + 1) * 8 + 0x2011e5e4,
                                  (((uVar9 - 2) - (uVar4 & 0xff) & 0xff) + 1) * 8,uVar6,unaff_r4,
                                  unaff_r5);
                }
              }
              else {
                *(uint *)(uVar4 * 8 + 0x2011e5e4) = uVar8;
              }
              bRam2011e5e0 = bVar2 - 1;
              break;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 != uVar9);
        }
        uVar11 = uVar11 + 1;
      } while (uVar10 != uVar11);
    }
  }
  else if ((uVar10 != 0) && (uVar10 < 6)) {
    FUN_0c991d50(uVar8);
    FUN_0c991dbc(uVar8);
    bVar2 = bRam2011e5e0;
    uVar10 = (uint)bRam2011e5e0;
    if (uVar10 != 0) {
      uVar11 = 0;
      do {
        if (uVar8 == *(uint *)(uVar11 * 8 + 0x2011e5e4)) {
          uVar8 = (uVar11 & 0xff) + 1 & 0xff;
          if (uVar8 < uVar10) {
            func_0x0cbbb490(uVar11 * 8 + 0x2011e5e4,(uVar11 + 1) * 8 + 0x2011e5e4,
                            (((uVar10 - 2) - (uVar11 & 0xff) & 0xff) + 1) * 8,uVar8,unaff_r4,
                            unaff_r5);
          }
          else {
            *(undefined4 *)(uVar11 * 8 + 0x2011e5e4) = 0;
          }
          bRam2011e5e0 = bVar2 - 1;
          break;
        }
        uVar11 = uVar11 + 1;
      } while (uVar10 != uVar11);
    }
  }
  if (iRam2011e540 != 0) {
    iVar3 = FUN_0ca46318();
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = 0xf6;
    }
    return uVar5;
  }
  return 1;
}


