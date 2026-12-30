// FUN_0c747018 @ 0xc747018  (thumb)

undefined4 FUN_0c747018(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 uVar5;
  byte *pbVar6;
  uint uVar7;
  
  if ((undefined1 *)*param_1 < (undefined1 *)param_1[1]) {
    uVar5 = *(undefined1 *)*param_1;
  }
  else {
    uVar5 = 0;
  }
  *param_3 = uVar5;
  pbVar4 = (byte *)*param_1;
  *param_2 = pbVar4;
  pbVar3 = (byte *)param_1[1];
  param_2[1] = pbVar3;
  if (pbVar4 < pbVar3) {
    pbVar6 = pbVar4 + 1;
    bVar1 = *pbVar4;
    uVar7 = bVar1 & 7;
    *param_2 = pbVar6;
    switch(uVar7) {
    case 0:
      if (bVar1 >> 3 != 0) {
        pbVar6 = pbVar4 + 2;
      }
      break;
    default:
      pbVar6 = pbVar6 + (1 << uVar7);
      break;
    case 5:
      if (pbVar6 < pbVar3) {
        bVar1 = pbVar4[1];
        *param_2 = pbVar4 + 2;
        pbVar6 = pbVar4 + 2 + bVar1;
      }
      break;
    case 6:
      if (pbVar6 < pbVar3) {
        if ((int)pbVar3 - (int)pbVar6 == 1) goto code_r0x0c747064;
        uVar2 = *(ushort *)(pbVar4 + 1);
        *param_2 = pbVar4 + 3;
        pbVar6 = pbVar4 + 3 + ((uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8));
      }
      break;
    case 7:
      if (pbVar6 < pbVar3) {
        if ((int)pbVar3 - (int)pbVar6 < 4) goto code_r0x0c747064;
        uVar7 = *(uint *)(pbVar4 + 1);
        *param_2 = pbVar4 + 5;
        pbVar6 = pbVar4 + 5 +
                 (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                 uVar7 >> 0x18);
      }
    }
    if (pbVar6 <= pbVar3) {
code_r0x0c747064:
      param_2[1] = pbVar6;
      return 0;
    }
  }
  return 4;
}


