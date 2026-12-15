// FUN_0cb60154 @ 0xcb60154  (thumb)

void FUN_0cb60154(byte *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  if (param_2 != 0) {
    pbVar6 = param_1 + (param_2 - 1U & 0xff) + 1;
    uVar9 = uRam2014f4ec;
    do {
      uVar1 = (uVar9 * uVar9) % 0x298837f;
      uVar7 = (uVar1 * uVar1) % 0x298837f;
      uVar8 = (uVar7 * uVar7) % 0x298837f;
      uVar2 = (uVar8 * uVar8) % 0x298837f;
      uVar3 = (uVar2 * uVar2) % 0x298837f;
      uVar4 = (uVar3 * uVar3) % 0x298837f;
      uVar5 = (uVar4 * uVar4) % 0x298837f;
      uVar9 = (uVar5 * uVar5) % 0x298837f;
      pbVar6 = pbVar6 + -1;
      *pbVar6 = (byte)uVar9 & 1 |
                (byte)((uVar5 & 1 |
                       (uVar4 & 1 |
                       (uVar3 & 1 |
                       (uVar2 & 1 | (uVar8 & 1 | (uVar1 * 2 & 2 | uVar7 & 1) << 1) << 1) << 1) << 1)
                       << 1) << 1);
    } while (pbVar6 != param_1);
  }
  uRam2014f4ec = (uRam2014f4ec % 0x298837f) * (uRam2014f4ec % 0x298837f);
  if (uRam2014f4ec == 0) {
    uRam2014f4ec = 3;
  }
  return;
}


