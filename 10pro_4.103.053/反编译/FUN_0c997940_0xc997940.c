// FUN_0c997940 @ 0xc997940  (thumb)

void FUN_0c997940(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *apuStack_24 [2];
  undefined4 uStack_4;
  
  if (param_1 == (byte *)0x0) {
    uStack_4 = param_4;
    iVar5 = FUN_0ca4efc4();
    if (iVar5 != 0) {
      apuStack_24[0] = &uStack_4;
      FUN_0c9fbb04(3,0,0x2ccf23e4,apuStack_24);
    }
    return;
  }
  if ((*param_1 & 0xe0) == 0xe0) {
    pbVar7 = param_1 + 2;
    bVar3 = bRam2011e478;
    uVar1 = uRam2011e479;
    uVar2 = uRam2011e47d;
    for (uVar8 = (uint)param_1[1]; uVar8 != 0; uVar8 = (0xfe - uVar4) + uVar8 & 0xff) {
      bRam2011e478 = pbVar7[1];
      uVar4 = (uint)bRam2011e478;
      uRam2011e479 = uVar1;
      uRam2011e47d = uVar2;
      switch(*pbVar7) {
      case 0xc0:
        bRam2011e483 = pbVar7[2];
        break;
      case 0xc2:
        bRam2011e485 = pbVar7[2];
        bRam2011e486 = pbVar7[3];
        break;
      case 0xc3:
        uVar6 = uVar4 - 1 & 0xff;
        bVar3 = bRam2011e478;
        if (uVar6 < 10) {
          if ((uVar6 < 6) || (0x2011e476U - (int)pbVar7 < 3)) {
            uRam2011e479 = CONCAT31((int3)((uint)uVar1 >> 8),pbVar7[2]);
            if (uVar4 != 1) {
              uRam2011e479._2_2_ = (undefined2)((uint)uVar1 >> 0x10);
              uRam2011e479._0_2_ = CONCAT11(pbVar7[3],pbVar7[2]);
              if (uVar4 != 2) {
                uRam2011e479._3_1_ = (undefined1)((uint)uVar1 >> 0x18);
                uRam2011e479._0_3_ = CONCAT12(pbVar7[4],(undefined2)uRam2011e479);
                if ((uVar4 != 3) &&
                   (uRam2011e479 = CONCAT13(pbVar7[5],(undefined3)uRam2011e479), uVar4 != 4)) {
                  uRam2011e47d = CONCAT31((int3)((uint)uVar2 >> 8),pbVar7[6]);
                  if (uVar4 != 5) {
                    uRam2011e47d._2_2_ = (undefined2)((uint)uVar2 >> 0x10);
                    uRam2011e47d._0_2_ = CONCAT11(pbVar7[7],pbVar7[6]);
                    if (uVar4 != 6) {
                      uRam2011e47d._3_1_ = (undefined1)((uint)uVar2 >> 0x18);
                      uRam2011e47d._0_3_ = CONCAT12(pbVar7[8],(undefined2)uRam2011e47d);
                      if (((uVar4 != 7) &&
                          (uRam2011e47d = CONCAT13(pbVar7[9],(undefined3)uRam2011e47d), uVar4 != 8))
                         && (bRam2011e481 = pbVar7[10], uVar4 == 10)) {
                        bRam2011e482 = pbVar7[0xb];
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            uRam2011e479 = *(undefined4 *)(pbVar7 + 2);
            if (bRam2011e478 >> 2 == 2) {
              uRam2011e47d = *(undefined4 *)(pbVar7 + 6);
            }
            uVar6 = uVar4 & 0xfc;
            if ((bRam2011e478 & 3) != 0) {
              uVar9 = uVar6 + 1 & 0xff;
              *(byte *)(uVar6 + 0x2011e479) = pbVar7[uVar6 + 2];
              bVar3 = bRam2011e478;
              if ((uVar9 < uVar4) &&
                 (*(byte *)(uVar9 + 0x2011e479) = pbVar7[uVar9 + 2], bVar3 = bRam2011e478,
                 (uVar6 + 2 & 0xff) < uVar4)) {
                uRam2011e47d._0_3_ = CONCAT12(pbVar7[8],(undefined2)uRam2011e47d);
              }
            }
          }
        }
        break;
      case 0xc4:
        bRam2011e484 = pbVar7[2];
      }
      bRam2011e478 = bVar3;
      pbVar7 = pbVar7 + uVar4 + 2;
      bVar3 = bRam2011e478;
      uVar1 = uRam2011e479;
      uVar2 = uRam2011e47d;
    }
    bRam2011e478 = bVar3;
    uRam2011e479 = uVar1;
    uRam2011e47d = uVar2;
    return;
  }
  return;
}


