// FUN_0c7c4d56 @ 0xc7c4d56  (thumb)

void FUN_0c7c4d56(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  short *unaff_r4;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int unaff_r7;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  
  if (*unaff_r4 == 0) {
    uVar4 = *(uint *)(unaff_r4 + 0xc);
    fVar13 = (float)FUN_0c795b2c(uVar4);
    uVar2 = FUN_0c795b4c();
    if (uVar4 < 1000) {
      fVar13 = (float)(longlong)(int)uVar4;
      uVar6 = 3;
      uVar2 = 0;
    }
    else {
      uVar6 = 1;
    }
    FUN_0ca9d35c(fVar13);
    FUN_0ca4ef40(6,0,0x2cc9deb4,0x2cca1904);
    uVar6 = FUN_0c76a8b0(2,uVar6,1);
    FUN_0c76a8c4(uVar6,2,uVar2);
  }
  else {
    uVar8 = *(uint *)(unaff_r4 + 10);
    uVar4 = (uVar8 / 0x3c) * 0xf;
    if (uVar8 < 0xe10) {
      if (uVar8 % 0x3c == 0) {
        uVar3 = FUN_0c76a8b0(2,2,1);
        uVar2 = 1;
        uVar6 = *(undefined4 *)(unaff_r7 + 0x14);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x18);
        uVar10 = *(undefined4 *)(unaff_r7 + 0x1c);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x20);
        uVar12 = *(undefined4 *)(unaff_r7 + 0x34);
      }
      else {
        uVar3 = FUN_0c76a8b0(2,4,1);
        uVar2 = 2;
        uVar6 = *(undefined4 *)(unaff_r7 + 0x14);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x18);
        uVar10 = *(undefined4 *)(unaff_r7 + 0x1c);
        uVar11 = *(undefined4 *)(unaff_r7 + 0x20);
        uVar12 = *(undefined4 *)(unaff_r7 + 0x34);
        uVar4 = uVar8 % 0x3c;
      }
      *(uint *)(unaff_r7 + 0x34) = uVar4;
      *(uint *)(unaff_r7 + 0x30) = uVar8 / 0x3c;
      *(undefined4 *)(unaff_r7 + 0x2c) = uVar2;
      *(undefined4 *)(unaff_r7 + 0x28) = uVar12;
      *(undefined4 *)(unaff_r7 + 0x24) = uVar11;
      *(undefined4 *)(unaff_r7 + 0x20) = uVar10;
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x18) = uVar6;
      iVar5 = *(int *)(unaff_r7 + 0x2c);
      FUN_0c79d984();
      if ((iRam2010e0bc != 0) && (*(uint *)(iRam2010e0bc + 4) != 0)) {
        uVar4 = 0;
        do {
          iVar1 = iRam2010e0bc + 8 + uVar4 * 8;
          iVar9 = uVar4 * 8;
          uVar4 = uVar4 + 1 & 0xff;
          if (uVar3 == ((uint)*(byte *)(iVar1 + 1) << 8 |
                        (uint)*(byte *)(iRam2010e0bc + 8 + iVar9) << 0x10 |
                       (uint)*(byte *)(iVar1 + 2))) {
            iVar9 = *(int *)(iVar1 + 4);
            if (iVar9 != 0) {
              iVar1 = func_0x0c5975d8(iVar9);
              iVar1 = iVar5 * 5 + 1 + iVar1;
              iVar5 = (unaff_r7 - (iVar1 + 7U & 0xfffffff8)) + 0x10;
              func_0x0c596e18(iVar5,0,iVar1);
              *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x30;
              FUN_0ca46ac0(iVar5,iVar1,iVar9);
              FUN_0c793d9c(0x2cc8c294,0x2cc8c294,iVar5,0);
              return;
            }
            break;
          }
        } while (uVar4 < *(uint *)(iRam2010e0bc + 4));
      }
      *(undefined4 *)(unaff_r7 + 8) = 0x2cddc1e8;
      *(uint *)(unaff_r7 + 0xc) = uVar3;
      FUN_0ca4ef40(3,0,0x2cc8c268,0x2cca1904);
      return;
    }
    uVar2 = FUN_0c76a8b0(2,5,1);
    FUN_0c76a8c4(uVar2,3,uVar8 / 0xe10 & 0xff,(uVar8 % 0xe10) / 0x3c);
  }
  return;
}


