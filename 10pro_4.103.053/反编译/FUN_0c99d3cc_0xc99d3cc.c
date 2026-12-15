// FUN_0c99d3cc @ 0xc99d3cc  (thumb)

undefined4 FUN_0c99d3cc(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  
  FUN_0c99d024();
  if (param_1 == 0) {
    uVar5 = 3;
    iVar7 = 0x2011e624;
    pbVar9 = (byte *)0x2011e620;
LAB_0c99d466:
    bVar1 = *pbVar9;
  }
  else {
    if (param_1 != 1) {
      if (param_1 != 2) goto FUN_0c991ab4;
      uVar5 = 5;
      iVar7 = 0x2011e5e4;
      pbVar9 = (byte *)0x2011e5e0;
      goto LAB_0c99d466;
    }
    pbVar9 = (byte *)0x2011e60c;
    uVar5 = 2;
    iVar7 = 0x2011e610;
    bVar1 = bRam2011e60c;
  }
  uVar4 = (uint)bVar1;
  if (param_2 == 0) {
    if (uVar4 != 0) {
      uVar5 = 0;
      do {
        FUN_0c991d50(*(undefined4 *)(iVar7 + uVar5 * 8));
        FUN_0c991dbc(*(undefined4 *)(iVar7 + uVar5 * 8));
        bVar1 = *pbVar9;
        uVar8 = (uint)bVar1;
        if (uVar8 != 0) {
          uVar3 = 0;
          do {
            if (*(int *)(iVar7 + uVar5 * 8) == *(int *)(iVar7 + uVar3 * 8)) {
              uVar6 = (uVar3 & 0xff) + 1 & 0xff;
              if (uVar6 < uVar8) {
                if (uVar6 < uVar8) {
                  func_0x0cbbb490(iVar7 + uVar3 * 8,iVar7 + (uVar3 + 1) * 8,
                                  (((uVar8 - 2) - (uVar3 & 0xff) & 0xff) + 1) * 8);
                }
              }
              else {
                *(undefined4 *)(iVar7 + uVar3 * 8) = 0;
              }
              *pbVar9 = bVar1 - 1;
              break;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 != uVar8);
        }
        uVar5 = uVar5 + 1;
      } while (uVar4 != uVar5);
    }
  }
  else if ((uVar4 != 0) && (uVar4 <= uVar5)) {
    FUN_0c991d50(param_2);
    FUN_0c991dbc(param_2);
    bVar1 = *pbVar9;
    uVar5 = (uint)bVar1;
    if (uVar5 != 0) {
      uVar4 = 0;
      do {
        if (param_2 == *(int *)(iVar7 + uVar4 * 8)) {
          if (((uVar4 & 0xff) + 1 & 0xff) < uVar5) {
            func_0x0cbbb490(iVar7 + uVar4 * 8,iVar7 + (uVar4 + 1) * 8,
                            (((uVar5 - 2) - (uVar4 & 0xff) & 0xff) + 1) * 8);
          }
          else {
            *(undefined4 *)(iVar7 + uVar4 * 8) = 0;
          }
          *pbVar9 = bVar1 - 1;
          break;
        }
        uVar4 = uVar4 + 1;
      } while (uVar5 != uVar4);
    }
  }
FUN_0c991ab4:
  if (iRam2011e540 != 0) {
    iVar7 = FUN_0ca46318();
    if (iVar7 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xf6;
    }
    return uVar2;
  }
  return 1;
}


