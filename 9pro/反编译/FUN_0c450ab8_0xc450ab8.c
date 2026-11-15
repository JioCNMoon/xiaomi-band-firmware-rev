//  @ 0xc450ab8  (thumb)

int FUN_0c450ab8(int param_1,undefined4 param_2,undefined4 param_3,uint *param_4,undefined4 param_5,
                undefined4 param_6,uint param_7)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  byte abStack_468 [64];
  byte abStack_428 [1028];
  
  if ((((*(int *)(param_1 + 0xa4) == 1) && (uVar6 = *(uint *)(param_1 + 4), uVar6 - 0x10 < 0x3f1))
      && (iVar1 = func_0x0c0a73ec(*(undefined1 *)(param_1 + 0xa8)), iVar1 != 0)) &&
     (iVar7 = iVar1 + 1, (uint)(iVar7 * 2) <= uVar6)) {
    iVar2 = func_0x0c0a5c84(param_1,param_2,param_3,param_5,abStack_428);
    if (iVar2 == 0) {
      pbVar8 = abStack_428 + iVar7;
      iVar9 = (uVar6 - 1) - iVar1;
      iVar2 = func_0x0c0a91f4(abStack_428 + 1,iVar1,pbVar8,iVar9,*(undefined1 *)(param_1 + 0xa8));
      if ((iVar2 == 0) &&
         (iVar2 = func_0x0c0a91f4(pbVar8,iVar9,abStack_428 + 1,iVar1,*(undefined1 *)(param_1 + 0xa8)
                                 ), iVar2 == 0)) {
        iVar2 = func_0x0c0a6150(*(undefined1 *)(param_1 + 0xa8));
        if (iVar2 == 0) {
          iVar2 = -0x4080;
        }
        else {
          iVar2 = func_0x0c0ab878(iVar2,0,0,abStack_468);
          if (iVar2 == 0) {
            pbVar5 = abStack_428 + iVar1 * 2 + 1;
            pbVar8 = abStack_428 + iVar1 + 1;
            pbVar4 = abStack_468;
            do {
              pbVar3 = pbVar8 + 1;
              abStack_428[0] = abStack_428[0] | *pbVar4 ^ *pbVar8;
              pbVar8 = pbVar3;
              pbVar4 = pbVar4 + 1;
            } while (pbVar5 != pbVar3);
            uVar10 = 0;
            iVar1 = 0;
            for (pbVar8 = pbVar5; pbVar5 + uVar6 + iVar7 * -2 != pbVar8; pbVar8 = pbVar8 + 1) {
              uVar10 = *pbVar8 | uVar10;
              iVar1 = iVar1 + (((uVar10 | -uVar10) << 0x18) >> 0x1f ^ 1);
            }
            if (pbVar5[iVar1] == 1 && abStack_428[0] == 0) {
              uVar6 = uVar6 - (int)(pbVar5 + ((iVar1 + 1) - (int)abStack_428));
              if (param_7 < uVar6) {
                iVar2 = -0x4400;
              }
              else {
                *param_4 = uVar6;
                if (uVar6 != 0) {
                  func_0x0c4349f0(param_6);
                }
              }
            }
            else {
              iVar2 = -0x4100;
            }
          }
        }
      }
    }
    func_0x0c0a64b0(abStack_428,0x400);
    func_0x0c0a64b0(abStack_468,0x40);
    return iVar2;
  }
  return -0x4080;
}


