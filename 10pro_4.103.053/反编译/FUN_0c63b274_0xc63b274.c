// FUN_0c63b274 @ 0xc63b274  (thumb)

void FUN_0c63b274(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  iVar1 = iRam20106758;
  if ((iRam20106758 != 0) && (0 < *param_1)) {
    iVar7 = 0;
    do {
      iVar6 = param_1[1] + iVar7 * 0x10;
      uVar2 = *(undefined4 *)(iVar6 + 0xc);
      uVar3 = *(undefined4 *)(iVar6 + 8);
      iVar5 = iVar7;
      FUN_0ca4ef40(6,0,0x2cc5159c,0x2cc4e0d8,0x2cdc9208,*(undefined4 *)(param_1[1] + iVar7 * 0x10),
                   *(undefined4 *)(iVar6 + 4),uVar3,uVar2,iVar7);
      iVar6 = *(int *)(param_1[1] + iVar7 * 0x10 + 0xc);
      if ((iVar6 != 200) && (iVar6 != 0x3ea)) {
        FUN_0ca4ef40(3,0,0x2cc515dc,0x2cc4e0d8,0x2cdc9208,param_2,iVar7,uVar3,uVar2,iVar5);
        iVar5 = iVar1 + param_2 * 4;
        iVar6 = *(int *)(iVar5 + 4);
        if (iVar6 != 4) {
          bVar8 = iVar6 == 3;
          iVar4 = iVar6 + 1;
          if (bVar8) {
            iVar6 = 0;
          }
          if (!bVar8) {
            *(int *)(iVar5 + 4) = iVar4;
          }
          if (bVar8) {
            *(int *)(iVar5 + 4) = iVar6;
          }
        }
        func_0x0c596140(iVar1 + 200,iVar1 + 4);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < *param_1);
  }
  return;
}


