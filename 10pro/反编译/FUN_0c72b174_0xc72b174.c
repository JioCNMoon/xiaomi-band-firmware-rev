// FUN_0c72b174 @ 0xc72b174  (thumb)

void FUN_0c72b174(byte *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *unaff_r5;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar6 = *unaff_r5;
  if (param_2 != 0) {
    pbVar7 = param_1 + (param_2 - 1U & 0xff) + 1;
    uVar10 = uVar6;
    do {
      uVar1 = (uVar10 * uVar10) % 0x298837f;
      uVar8 = (uVar1 * uVar1) % 0x298837f;
      uVar9 = (uVar8 * uVar8) % 0x298837f;
      uVar2 = (uVar9 * uVar9) % 0x298837f;
      uVar3 = (uVar2 * uVar2) % 0x298837f;
      uVar4 = (uVar3 * uVar3) % 0x298837f;
      uVar5 = (uVar4 * uVar4) % 0x298837f;
      uVar10 = (uVar5 * uVar5) % 0x298837f;
      pbVar7 = pbVar7 + -1;
      *pbVar7 = (byte)uVar10 & 1 |
                (byte)((uVar5 & 1 |
                       (uVar4 & 1 |
                       (uVar3 & 1 |
                       (uVar2 & 1 | (uVar9 & 1 | (uVar1 * 2 & 2 | uVar8 & 1) << 1) << 1) << 1) << 1)
                       << 1) << 1);
    } while (pbVar7 != param_1);
  }
  uVar6 = uVar6 % 0x298837f;
  uVar6 = uVar6 * uVar6;
  if (uVar6 == 0) {
    uVar6 = 3;
  }
  *unaff_r5 = uVar6;
  return;
}


