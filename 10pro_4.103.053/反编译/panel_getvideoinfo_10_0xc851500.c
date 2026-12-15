// panel_getvideoinfo_10 @ 0xc851500  (thumb)

void panel_getvideoinfo_10(int param_1,int param_2)

{
  undefined4 *puVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  undefined4 *puStack_54;
  undefined8 uStack_48;
  undefined4 auStack_3c [6];
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cca3f5c,0x2ccbb310);
    return;
  }
  if (*(int *)(param_2 + 0x18) == 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccbca7c,0x2ccbb310,0x2cdf01ec);
  if ((param_2 == 0) || (param_1 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccbc414,0x2ccbb310,0x2cdf01ec);
    return;
  }
  iVar14 = *(int *)(param_2 + 0x18);
  if (iVar14 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2ccbb310,0x2cdf01ec);
    return;
  }
  func_0x0c596248(param_2,0x150,0x9c);
  func_0x0c597238(param_2,0x28,0);
  FUN_0c84da60(iVar14);
  if (*(int *)(param_1 + 4) == 0x2897) {
    iVar4 = func_0x0c596478(param_2);
    if (iVar4 != 0) {
      func_0x0c5972e8(param_2);
    }
    if (*(int *)(iVar14 + 0x14) == 0) {
      iVar4 = 1;
    }
    else {
      iVar4 = *(short *)(iVar14 + 0x410) + -0x210;
      if (iVar4 != 0) {
        iVar4 = 1;
      }
    }
    uStack_48 = FUN_0ca4fa14(0);
    iVar5 = FUN_0ca52f6c(&uStack_48);
    if (iVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2cc94794,0x2ccbb310,0x2cdf01ec);
    }
    else {
      FUN_0c84e094(param_2,*(undefined4 *)(param_1 + 4),iVar14);
      uVar6 = func_0x0c5965a8(param_2);
      func_0x0c5963e8(uVar6,0x2ccbca9c);
      iVar12 = 0;
      iVar15 = 0;
      func_0x0c597290(uVar6,1,8,0x47);
      auStack_3c[0] = 0;
      auStack_3c[1] = 0;
      auStack_3c[2] = 0;
      auStack_3c[3] = 0;
      puVar13 = auStack_3c;
      auStack_3c[4] = 0;
      puStack_54 = puVar13;
LAB_0c85120c:
      do {
        uVar6 = func_0x0c597170(param_2);
        *puStack_54 = uVar6;
        if (iVar12 == 0) {
          func_0x0c597290(uVar6,1,0x11,0x81);
          FUN_0c909364(uVar6,0x2011a088,0xb2,0);
          if (iVar4 != 0) {
            func_0x0c5973b8(uVar6,0x2cbe8de4,0x2cbd9654);
            sVar3 = func_0x0c597778(uVar6);
            iVar12 = 1;
            iVar15 = (int)(short)(sVar3 + (short)iVar15);
            puStack_54 = puStack_54 + 1;
            goto LAB_0c85120c;
          }
LAB_0c851232:
          uVar7 = 0x2cc8e008;
          iVar9 = (*(int *)(iVar5 + 8) + iVar12 * 6) % 0x18;
        }
        else {
          FUN_0c909364(uVar6,0x2011a088,0xb2,0);
          iVar9 = 0x2cbd9654;
          uVar7 = 0x2cbe8de4;
          if (iVar4 == 0) goto LAB_0c851232;
        }
        func_0x0c5973b8(uVar6,uVar7,iVar9);
        sVar3 = func_0x0c597778(uVar6);
        iVar12 = iVar12 + 1;
        iVar15 = (int)(short)(sVar3 + (short)iVar15);
        puStack_54 = puStack_54 + 1;
      } while (iVar12 != 5);
      iVar15 = -iVar15;
      iVar5 = iVar15 + 0x130;
      if (iVar15 + 0x133 < 0 == SCARRY4(iVar5,3)) {
        if (iVar5 < 0) {
          iVar5 = iVar15 + 0x133;
        }
        iVar5 = iVar5 >> 2;
      }
      else {
        iVar5 = 0;
      }
      do {
        uVar6 = *puVar13;
        puVar1 = puVar13 + 1;
        puVar13 = puVar13 + 1;
        func_0x0c596ac8(*puVar1,uVar6,0x14,iVar5,0);
      } while (puVar13 != auStack_3c + 4);
      if (iVar4 == 0) {
        iVar4 = FUN_0c878a2c(param_2);
        if (iVar4 == 0) {
          FUN_0ca4ef40(3,0,0x2ccbcad0,0x2ccbb310,0x2cdf01ec);
        }
        else {
          func_0x0c5964b8(iVar4,2);
          func_0x0c5964b8(iVar4,0x10);
          iVar5 = FUN_0c87c204(iVar4,0xffffff,1);
          if (iVar5 == 0) {
            FUN_0ca4ef40(3,0,0x2ccbcaf0,0x2ccbb310,0x2cdf01ec);
          }
          else {
            *(int *)(iVar4 + 0x18) = iVar5;
            FUN_0c87c3a8(iVar4,iVar5,1);
            iVar5 = *(int *)(iVar14 + 0x14);
            if (iVar5 == 0) {
              FUN_0ca4ef40(3,0,0x2ccbcb1c,0x2ccbcb0c,0x2cdf01d8);
            }
            else {
              sVar3 = *(short *)(iVar5 + 0x3f6);
              iVar15 = iVar5 + 0x450;
              sVar8 = sVar3;
              do {
                sVar2 = *(short *)(iVar5 + 0x3f6);
                iVar5 = iVar5 + 0x30;
                if (sVar3 < sVar2) {
                  sVar3 = sVar2;
                }
                if (sVar2 <= sVar8) {
                  sVar8 = sVar2;
                }
              } while (iVar5 != iVar15);
              FUN_0c878c2c(iVar4,1);
              func_0x0c596248(iVar4,0x137,0x3c);
              func_0x0c596ac8(iVar4,param_2,2,0,0x48);
              func_0x0c596f60(iVar4,0);
              FUN_0c878a48(iVar4,1);
              FUN_0c878d7c(iVar4,5,0);
              func_0x0c596d18(iVar4,0);
              FUN_0c878c2c(iVar4,2,0,0x17);
              func_0x0c596690(iVar4,4,0x50000);
              func_0x0c5975b8(iVar4,4,0x20000);
              func_0x0c5974d0(iVar4,4,0x20000);
              FUN_0c878b38(iVar4,0x17);
              func_0x0c596568(iVar4,8,0);
              func_0x0c595d88(iVar4,8,0);
              func_0x0c5975c0(iVar4,10,0);
              func_0x0c595bc8(iVar4,10,0);
            }
            iVar14 = *(int *)(iVar14 + 0x14);
            if (iVar14 == 0) {
              FUN_0ca4ef40(3,0,0x2ccbcb44,0x2ccbb310,0x2cdf01cc);
            }
            else {
              iVar5 = *(int *)(iVar4 + 0x18);
              uVar11 = 0;
              if (iVar5 != 0) {
                do {
                  uVar10 = uVar11 & 0xffff;
                  uVar11 = uVar11 + 1;
                  FUN_0c87c5bc(iVar4,iVar5,uVar10,(int)*(short *)(iVar14 + 0x3f6));
                  iVar14 = iVar14 + 0x30;
                } while (uVar11 != 0x17);
              }
            }
          }
        }
      }
    }
  }
  return;
}


