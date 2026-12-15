// FUN_0cb19760 @ 0xcb19760  (thumb)

undefined4 FUN_0cb19760(int param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  byte abStack_64 [64];
  byte *apbStack_24 [2];
  undefined4 uVar9;
  
  apbStack_24[0] = (byte *)0x0;
  bVar3 = FUN_0cb19224();
  if (param_2 == (int *)0x0) {
    uVar5 = 0;
  }
  else if (*param_2 == 0) {
    uVar5 = 0;
  }
  else {
    for (uVar7 = 0; (uVar7 < 0x3f && (param_2[2] + uVar7 < (uint)param_2[1])); uVar7 = uVar7 + 1) {
      bVar1 = *(byte *)(*param_2 + param_2[2] + uVar7);
      if (bVar1 < 0x46) {
        if (bVar1 < 0x2b) break;
        uVar6 = 1 << (uint)(byte)(bVar1 - 0x2b);
        if ((uVar6 & 0x4007fe5) != 0) goto LAB_0cb197da;
        if ((uVar6 & 8) == 0) break;
        abStack_64[uVar7] = bVar3;
      }
      else {
        if (bVar1 != 0x65) break;
LAB_0cb197da:
        abStack_64[uVar7] = bVar1;
      }
    }
    abStack_64[uVar7] = 0;
    uVar8 = FUN_0ca495e4(abStack_64,apbStack_24);
    pbVar2 = apbStack_24[0];
    uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
    uVar5 = (undefined4)uVar8;
    if (apbStack_24[0] == abStack_64) {
      uVar5 = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0x18) = uVar8;
      iVar4 = FUN_0ca9d918(uVar5,uVar9,0xffc00000,0x41dfffff);
      if (iVar4 == 0) {
        iVar4 = FUN_0ca9d904(uVar5,uVar9,0,0xc1e00000);
        if (iVar4 == 0) {
          uVar5 = FUN_0ca9d96c(uVar5,uVar9);
          *(undefined4 *)(param_1 + 0x14) = uVar5;
        }
        else {
          *(undefined4 *)(param_1 + 0x14) = 0x80000000;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x14) = 0x7fffffff;
      }
      *(undefined4 *)(param_1 + 0xc) = 8;
      param_2[2] = (int)(pbVar2 + (param_2[2] - (int)abStack_64));
      uVar5 = 1;
    }
  }
  return uVar5;
}


