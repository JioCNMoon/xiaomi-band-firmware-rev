// FUN_0c997950 @ 0xc997950  (thumb)

void FUN_0c997950(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  
  puVar6 = (undefined1 *)(param_1 + 2);
  uVar1 = uRam2011e47d;
  uVar2 = uRam2011e479;
  bVar3 = bRam2011e478;
  for (uVar7 = (uint)*(byte *)(param_1 + 1); uVar7 != 0; uVar7 = (0xfe - uVar4) + uVar7 & 0xff) {
    bRam2011e478 = puVar6[1];
    uVar4 = (uint)bRam2011e478;
    uRam2011e479 = uVar2;
    uRam2011e47d = uVar1;
    switch(*puVar6) {
    case 0xc0:
      uRam2011e483 = puVar6[2];
      break;
    case 0xc2:
      uRam2011e485 = puVar6[2];
      uRam2011e486 = puVar6[3];
      break;
    case 0xc3:
      uVar5 = uVar4 - 1 & 0xff;
      bVar3 = bRam2011e478;
      if (uVar5 < 10) {
        if ((uVar5 < 6) || (0x2011e476U - (int)puVar6 < 3)) {
          uRam2011e479 = CONCAT31((int3)((uint)uVar2 >> 8),puVar6[2]);
          if (uVar4 != 1) {
            uRam2011e479._2_2_ = (undefined2)((uint)uVar2 >> 0x10);
            uRam2011e479._0_2_ = CONCAT11(puVar6[3],puVar6[2]);
            if (uVar4 != 2) {
              uRam2011e479._3_1_ = (undefined1)((uint)uVar2 >> 0x18);
              uRam2011e479._0_3_ = CONCAT12(puVar6[4],(undefined2)uRam2011e479);
              if ((uVar4 != 3) &&
                 (uRam2011e479 = CONCAT13(puVar6[5],(undefined3)uRam2011e479), uVar4 != 4)) {
                uRam2011e47d = CONCAT31((int3)((uint)uVar1 >> 8),puVar6[6]);
                if (uVar4 != 5) {
                  uRam2011e47d._2_2_ = (undefined2)((uint)uVar1 >> 0x10);
                  uRam2011e47d._0_2_ = CONCAT11(puVar6[7],puVar6[6]);
                  if (uVar4 != 6) {
                    uRam2011e47d._3_1_ = (undefined1)((uint)uVar1 >> 0x18);
                    uRam2011e47d._0_3_ = CONCAT12(puVar6[8],(undefined2)uRam2011e47d);
                    if (((uVar4 != 7) &&
                        (uRam2011e47d = CONCAT13(puVar6[9],(undefined3)uRam2011e47d), uVar4 != 8))
                       && (uRam2011e481 = puVar6[10], uVar4 == 10)) {
                      uRam2011e482 = puVar6[0xb];
                    }
                  }
                }
              }
            }
          }
        }
        else {
          uRam2011e479 = *(undefined4 *)(puVar6 + 2);
          if (bRam2011e478 >> 2 == 2) {
            uRam2011e47d = *(undefined4 *)(puVar6 + 6);
          }
          uVar5 = uVar4 & 0xfc;
          if ((bRam2011e478 & 3) != 0) {
            uVar8 = uVar5 + 1 & 0xff;
            *(undefined1 *)(uVar5 + 0x2011e479) = puVar6[uVar5 + 2];
            bVar3 = bRam2011e478;
            if ((uVar8 < uVar4) &&
               (*(undefined1 *)(uVar8 + 0x2011e479) = puVar6[uVar8 + 2], bVar3 = bRam2011e478,
               (uVar5 + 2 & 0xff) < uVar4)) {
              uRam2011e47d._0_3_ = CONCAT12(puVar6[8],(undefined2)uRam2011e47d);
            }
          }
        }
      }
      break;
    case 0xc4:
      uRam2011e484 = puVar6[2];
    }
    bRam2011e478 = bVar3;
    puVar6 = puVar6 + uVar4 + 2;
    uVar1 = uRam2011e47d;
    uVar2 = uRam2011e479;
    bVar3 = bRam2011e478;
  }
  bRam2011e478 = bVar3;
  uRam2011e479 = uVar2;
  uRam2011e47d = uVar1;
  return;
}


