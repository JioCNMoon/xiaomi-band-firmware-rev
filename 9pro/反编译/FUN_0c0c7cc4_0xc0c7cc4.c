// FUN_0c0c7cc4 @ 0xc0c7cc4  (thumb)

undefined4 FUN_0c0c7cc4(undefined4 param_1,byte *param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int unaff_r4;
  uint uVar4;
  int unaff_r5;
  uint uVar5;
  uint unaff_r6;
  int *unaff_r7;
  int unaff_r9;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  
  if ((unaff_r6 != 0) && (unaff_r9 != 0)) {
    iVar2 = *(int *)(unaff_r4 + 8);
    unaff_r7[4] = unaff_r9;
    unaff_r7[2] = iVar2;
    uVar6 = 8 - (param_4 & 7);
    unaff_r7[5] = param_4 & 7;
    uVar8 = uVar6;
    if ((int)unaff_r6 <= (int)uVar6) {
      uVar8 = unaff_r6;
    }
    unaff_r7[1] = ~(0xff << (uVar8 & 0xff)) << (uVar6 - uVar8 & 0xff) & 0xff;
    pbVar3 = (byte *)(*(int *)(unaff_r4 + 0xc) + unaff_r5 * unaff_r7[2] + ((int)param_4 >> 3) + 1);
    uVar6 = 0;
    uVar4 = 0;
    *unaff_r7 = 8 - uVar8;
    do {
      pbVar7 = pbVar3 + -1;
      uVar5 = unaff_r6;
      if (unaff_r7[5] != 0) {
        if (unaff_r9 == unaff_r7[4]) {
          uVar6 = (uint)*param_2;
          uVar4 = unaff_r7[5];
          param_2 = param_2 + 1;
        }
        else if ((int)uVar4 < (int)uVar8) {
          if (param_2 < (byte *)unaff_r7[3]) {
            uVar6 = uVar6 | *param_2;
            param_2 = param_2 + 1;
          }
          uVar4 = uVar4 + *unaff_r7;
        }
        else {
          uVar6 = uVar6 >> 8;
          uVar4 = uVar4 - uVar8;
        }
        pbVar3[-1] = (byte)((int)uVar6 >> (uVar4 & 0xff)) & (byte)unaff_r7[1] | pbVar3[-1];
        uVar6 = (uVar6 & 0xff) << 8;
        uVar5 = unaff_r6 - uVar8;
        pbVar7 = pbVar3;
      }
      for (; 7 < (int)uVar5; uVar5 = uVar5 - 8) {
        bVar1 = *param_2;
        *pbVar7 = *pbVar7 | (byte)((int)(uVar6 | bVar1) >> (uVar4 & 0xff));
        uVar6 = (uint)bVar1 << 8;
        param_2 = param_2 + 1;
        pbVar7 = pbVar7 + 1;
      }
      if (0 < (int)uVar5) {
        bVar1 = (byte)(0xff00 >> (uVar5 & 0xff));
        if ((int)uVar4 < (int)uVar5) {
          if (param_2 < (byte *)unaff_r7[3]) {
            uVar6 = uVar6 | *param_2;
            param_2 = param_2 + 1;
          }
          *pbVar7 = *pbVar7 | bVar1 & (byte)((int)uVar6 >> (uVar4 & 0xff));
          uVar4 = uVar4 + (8 - uVar5);
          uVar6 = (uVar6 & 0xff) << 8;
        }
        else {
          *pbVar7 = *pbVar7 | bVar1 & (byte)((int)uVar6 >> (uVar4 & 0xff));
          uVar4 = uVar4 - uVar5;
        }
      }
      pbVar3 = pbVar3 + unaff_r7[2];
      iVar2 = unaff_r7[4];
      unaff_r7[4] = iVar2 + -1;
    } while (iVar2 + -1 != 0);
  }
  return 0;
}


