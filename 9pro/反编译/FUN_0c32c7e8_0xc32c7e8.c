// FUN_0c32c7e8 @ 0xc32c7e8  (thumb)

void FUN_0c32c7e8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int extraout_s15;
  
  iVar1 = FUN_0c32af8a(param_2,0);
  iVar12 = param_1 + 0x40;
  iVar13 = param_1 + 0x80;
  if (iVar1 == 0) {
    stopPullUpRefresh(param_1);
    stopPullUpRefresh(iVar12,1);
    stopPullUpRefresh(iVar13,0);
  }
  else {
    iVar1 = FUN_0c32af8a(param_2,1);
    iVar7 = param_3 + 0x40;
    iVar8 = param_3 + 0x80;
    if (iVar1 == 0) {
      func_0x0c4349f0(param_1,param_3,0x40);
      func_0x0c4349f0(iVar12,iVar7,0x40);
      func_0x0c4349f0(iVar13,iVar8,0x40);
    }
    else {
      func_0x0c4349f0(param_1,param_3,0x40);
      func_0x0c4349f0(iVar12,iVar7,0x40);
      func_0x0c4349f0(iVar13,iVar8,0x40);
      func_0x0c4349f0(iRam200d5360 + 0xc0,param_2,0x40);
      iVar1 = iRam200d5360;
      iVar2 = iRam200d5360 + 0xc0;
      FUN_0c32af1e();
      FUN_0c32afac(iVar2,param_2);
      iVar2 = FUN_0c32af8a(iVar2,0);
      if (iVar2 != 0) {
        iVar4 = 8;
        piVar11 = (int *)(iVar1 + 0xe0);
        while (*piVar11 == 0) {
          iVar4 = iVar4 + -1;
          piVar11 = piVar11 + -1;
        }
        iVar2 = 0x20;
        while (-1 < *piVar11) {
          *piVar11 = *piVar11 << 1;
          iVar2 = iVar2 + -1;
        }
        iVar2 = iVar2 + iVar4 * 0x20;
      }
      uVar14 = iVar2 - 2;
      uVar9 = uVar14 >> 5;
      if (uVar14 < 0x200) {
        uVar5 = 1 << (uVar14 & 0x1f);
        for (; uVar14 != 0; uVar14 = uVar14 - 1) {
          FUN_0c32bf20(param_1,param_1);
          uVar6 = *(uint *)(iRam200d5360 + uVar9 * 4 + 0xc0) & uVar5;
          FUN_0c32af1e(iRam200d5360 + 0xc0);
          uVar10 = *(uint *)(param_2 + uVar9 * 4) & uVar5;
          FUN_0c32af1e(param_2);
          iVar1 = iRam200d5364;
          if (uVar6 == 0) {
            if (uVar10 != 0) {
              func_0x0c4349f0(iRam200d5364 + 0x240,param_3,0x40);
              func_0x0c4349f0(iRam200d5364 + 0x280,iVar7,0x40);
              func_0x0c4349f0(iRam200d5364 + 0x2c0,iVar8,0x40);
              uVar3 = FUN_0c32af40(iRam200d5360 + 0x540);
              FUN_0c327378(iRam200d5364 + 0x280,uVar3,iRam200d5364 + 0x280,iRam200d5364 + 0x240);
              iVar2 = extraout_s15;
              goto LAB_0c32c942;
            }
          }
          else {
            iVar2 = param_3;
            if (uVar10 == 0) {
LAB_0c32c942:
              FUN_0c32c24c(iVar1 + 0x180,param_1,iVar2);
            }
            else if (uVar6 == uVar10) goto LAB_0c32c9e4;
            func_0x0c4349f0(param_1,iRam200d5364 + 0x180,0x40);
            func_0x0c4349f0(iVar12,iRam200d5364 + 0x1c0,0x40);
            func_0x0c4349f0(iVar13,iRam200d5364 + 0x200,0x40);
          }
LAB_0c32c9e4:
        }
      }
    }
  }
  return;
}


