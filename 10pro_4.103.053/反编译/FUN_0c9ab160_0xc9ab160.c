// FUN_0c9ab160 @ 0xc9ab160  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c99d3e2) */
/* WARNING: Removing unreachable block (ram,0x0c99d460) */

undefined4 FUN_0c9ab160(void)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 unaff_r4;
  uint uVar7;
  uint uVar8;
  undefined4 unaff_r5;
  uint uVar9;
  uint uVar10;
  
  FUN_0c9a8ef8();
  uVar1 = uRam2011f18c & 4;
  uVar7 = uRam2011f18c & 4;
  if ((uRam2011f18c & 4) != 0) {
    FUN_0c9a8ee0(7);
                    /* WARNING: Could not recover jumptable at 0x0c9ab184. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(iRam2011f360 + 0xc))();
    return uVar5;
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
          uVar4 = 0;
          do {
            if (*(int *)(uVar10 * 8 + 0x2011e5e4) == *(int *)(uVar4 * 8 + 0x2011e5e4)) {
              uVar6 = (uVar4 & 0xff) + 1 & 0xff;
              if (uVar6 < uVar8) {
                if (uVar6 < uVar8) {
                  func_0x0cbbb490(uVar4 * 8 + 0x2011e5e4,(uVar4 + 1) * 8 + 0x2011e5e4,
                                  (((uVar8 - 2) - (uVar4 & 0xff) & 0xff) + 1) * 8,uVar6,unaff_r4,
                                  unaff_r5);
                }
              }
              else {
                *(uint *)(uVar4 * 8 + 0x2011e5e4) = uVar7;
              }
              bRam2011e5e0 = bVar2 - 1;
              break;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 != uVar8);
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


