// FUN_0c1104d8 @ 0xc1104d8  (thumb)

undefined4 FUN_0c1104d8(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  byte *pbVar7;
  
  uVar3 = (uint)*(byte *)(param_1 + 2);
  if (uVar3 == 0xff) {
    func_0x0c113ac4(3,0x2cbe07dc,0xfa,0x2cd86a20,0x2cbe087c);
  }
  else if (uVar3 != 0) {
    iVar9 = *param_1;
    pbVar8 = (byte *)(iVar9 + uVar3 * 4);
    pbVar7 = pbVar8;
    do {
      pbVar6 = pbVar7 + 1;
      if (*pbVar7 == param_2) {
        iVar4 = func_0x0c113c04((uVar3 - 1) * 5);
        if (iVar4 == 0) {
          return 0;
        }
        uVar3 = 0;
        iVar5 = 0;
        *param_1 = iVar4;
        bVar10 = (char)param_1[2] - 1;
        uVar11 = (uint)bVar10;
        *(byte *)(param_1 + 2) = bVar10;
        pbVar8 = pbVar8 + -1;
        iVar1 = uVar11 * 4;
        goto LAB_0c110530;
      }
      pbVar7 = pbVar6;
    } while (pbVar6 != pbVar8 + uVar3);
  }
  return 0;
LAB_0c110530:
  pbVar8 = pbVar8 + 1;
  if (*pbVar8 != param_2) {
    iVar2 = uVar3 * 4;
    uVar3 = uVar3 + 1;
    *(undefined4 *)(iVar4 + iVar5 * 4) = *(undefined4 *)(iVar9 + iVar2);
    *(byte *)(iVar4 + iVar1 + iVar5) = *pbVar8;
    uVar11 = (uint)*(byte *)(param_1 + 2);
    iVar5 = iVar5 + 1;
    if (uVar11 < uVar3) goto LAB_0c110552;
    goto LAB_0c110530;
  }
  uVar3 = uVar3 + 1;
  if (uVar11 < uVar3) {
LAB_0c110552:
    func_0x0c113d4c(iVar9);
    return 1;
  }
  goto LAB_0c110530;
}


