// bes_nand_bread_6 @ 0xc6cb80c  (thumb)

void bes_nand_bread_6(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  short *psVar9;
  int *piVar10;
  short sVar11;
  uint uVar12;
  int iVar13;
  uint uStack_2c;
  
  FUN_0ca4ef40(6,0,0x2cc6d560,0x2cc6cf4c,0x2cdd1ed0);
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc6d57c,0x2cc6cf4c,0x2cdd1ed0);
    return;
  }
  piVar2 = (int *)func_0x0c596910(0x38);
  if (piVar2 == (int *)0x0) {
    return;
  }
  *(int **)(param_1 + 0x44) = piVar2;
  iVar3 = FUN_0c6c933c();
  *piVar2 = iVar3;
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc6cf4c,0x2cdd1ed0);
    func_0x0c596b38(piVar2);
    *(undefined4 *)(param_1 + 0x44) = 0;
    return;
  }
  func_0x0c595b40(param_2,0);
  func_0x0c5964b8(param_2,0x10);
  uVar4 = FUN_0c90125c();
  uVar5 = FUN_0c901270();
  func_0x0c596248(param_2,uVar4,uVar5);
  piVar2[1] = param_2;
  uStack_2c = uStack_2c & 0xff000000;
  func_0x0c5964d0(param_2,uStack_2c,0);
  func_0x0c596f60(param_2,0xff,0);
  if (piVar2[0xd] == 0) {
    iVar3 = func_0x0c595bb0();
    piVar2[0xd] = iVar3;
    if (iVar3 == 0) {
      FUN_0ca4ef40(4,0,0x2cc6d59c,0x2cc6cf4c,0x2cdd1ed0);
    }
    else {
      FUN_0c909258();
    }
  }
  iVar3 = (**(code **)(*piVar2 + 0x54))(*piVar2,0xc6cae4d,param_2,piVar2);
  piVar2[3] = iVar3;
  iVar3 = (**(code **)(*piVar2 + 0x58))(*piVar2,0xc6ca621,param_2,piVar2);
  piVar2[4] = iVar3;
  iVar3 = (**(code **)(*piVar2 + 0x5c))(*piVar2,0xc6cb16d,param_2,piVar2);
  piVar2[5] = iVar3;
  iVar3 = (**(code **)(*piVar2 + 0x60))(*piVar2,0xc6cb399,param_2,piVar2);
  piVar2[6] = iVar3;
  iVar3 = (**(code **)(*piVar2 + 100))(*piVar2,0xc6cb669,param_2,piVar2);
  piVar2[7] = iVar3;
  iVar3 = (**(code **)(*piVar2 + 0x68))(*piVar2,0xc6caee5,param_2,piVar2);
  piVar2[8] = iVar3;
  iVar3 = (**(code **)(*piVar2 + 0x6c))(*piVar2,0xc6ca65d,param_2,piVar2);
  piVar2[9] = iVar3;
  if ((cRam20108ebc != '\0') && (iVar3 = func_0x0c597210(uRam20108eb8,0), iVar3 != 0)) {
    cRam20108ebc = '\0';
    iVar6 = FUN_0c6cee00();
    iVar7 = FUN_0c6cee10(iVar3);
    func_0x0c5963f0(iVar3,param_2);
    if (iVar6 != 0) {
      func_0x0c5963f0(iVar6,param_2);
    }
    if (iVar7 != 0) {
      func_0x0c5963f0(iVar7,param_2);
    }
    piVar2[2] = iVar3;
    func_0x0c595e50(iVar3,0xc6c992d,5,piVar2);
    iVar3 = func_0x0c596428(*(undefined4 *)piVar2[9]);
    if (iVar3 == 0) {
      if (((piVar2[2] != 0) && (piVar2[4] != 0)) && ((undefined4 *)piVar2[3] != (undefined4 *)0x0))
      {
        cVar1 = func_0x0c596428(*(undefined4 *)piVar2[3]);
        if (cVar1 == '\x01') {
          iVar3 = 3;
        }
        else if (cVar1 == '\x02') {
          iVar3 = 2;
        }
        else {
          iVar3 = 1;
        }
        if ((iRam20108ec0 == iVar3) &&
           (iVar3 = func_0x0c595db0(*(undefined4 *)piVar2[4]), iVar3 != 0)) {
          uVar8 = func_0x0c596478(piVar2[2]);
          psVar9 = (short *)func_0x0c597308(iVar3);
          if (psVar9 != (short *)0x0) {
            uVar12 = 0;
LAB_0c6cbaf6:
            if ((int)((uint)*(byte *)(psVar9 + 10) << 0x1f) < 0) goto LAB_0c6cbae8;
            if (uVar12 < uVar8) {
              do {
                iVar6 = func_0x0c597210(piVar2[2],uVar12);
                if ((iVar6 != 0) && (iVar7 = func_0x0c597230(), iVar7 != 0)) {
                  iVar13 = 0;
                  do {
                    piVar10 = (int *)func_0x0c596d28(iVar6,iVar13);
                    iVar13 = iVar13 + 1;
                    if ((piVar10 != (int *)0x0) && (*piVar10 == 0xc6c9979)) {
                      if ((short)piVar10[1] != 0) {
                        iVar6 = func_0x0c597210(piVar2[2],uVar12);
                        if ((iVar6 == 0) || (iVar7 = func_0x0c597230(), iVar7 == 0))
                        goto LAB_0c6cbb8a;
                        iVar13 = 0;
                        goto LAB_0c6cbb70;
                      }
                      break;
                    }
                  } while (iVar7 != iVar13);
                }
                uVar12 = uVar12 + 1;
              } while (uVar8 != uVar12);
            }
            goto LAB_0c6cb99c;
          }
          uVar12 = 0;
LAB_0c6cbba6:
          if (uVar12 < uVar8) {
            do {
              iVar3 = func_0x0c597210(piVar2[2],uVar12);
              if ((iVar3 != 0) && (iVar6 = func_0x0c597230(), iVar6 != 0)) {
                iVar7 = 0;
                do {
                  piVar10 = (int *)func_0x0c596d28(iVar3,iVar7);
                  iVar7 = iVar7 + 1;
                  if ((piVar10 != (int *)0x0) && (*piVar10 == 0xc6c9979)) {
                    if ((short)piVar10[1] != 0) goto LAB_0c6cb99c;
                    break;
                  }
                } while (iVar6 != iVar7);
              }
              uVar12 = uVar12 + 1;
            } while (uVar8 != uVar12);
          }
          goto LAB_0c6cb9d2;
        }
      }
    }
    else {
      (**(code **)(*piVar2 + 0x44))();
      (**(code **)(*piVar2 + 0x48))();
    }
LAB_0c6cb99c:
    FUN_0ca4ef40(6,0,0x2cc6d5c8,0x2cc6cf4c,0x2cdd1ed0);
    func_0x0c5972e8(param_2);
    piVar2[2] = 0;
  }
  if (((piVar2[1] != 0) && (piVar2[3] != 0)) && (piVar2[4] != 0)) {
    func_0x0c5972e8();
    if (piVar2[0xd] != 0) {
      func_0x0c5972e8();
    }
    FUN_0c6ca3bc(piVar2);
  }
LAB_0c6cb9d2:
  *(undefined1 *)(piVar2 + 10) = 1;
  (**(code **)(*piVar2 + 0x4c))();
  iVar3 = piVar2[2];
  *(undefined1 *)(piVar2 + 0xc) = 1;
  func_0x0c5966b0(iVar3,&UNK_0c6ce2f9);
  if ((*(uint *)(iVar3 + 0x8c0) & 0xfffeffff) == 2) {
    iVar6 = 100;
  }
  else {
    iVar6 = 0x49;
  }
  iVar7 = iVar6 * *(int *)(iVar3 + 0x94);
  *(byte *)(iVar3 + 0x8e0) = *(byte *)(iVar3 + 0x8e0) | 4;
  *(int *)(iVar3 + 0x8d0) = iVar7;
  FUN_0c89e830(iVar3,0);
  FUN_0c6cfab0(iVar3,-iVar7,*(undefined4 *)(iVar3 + 0x8d0),iVar6,*(undefined4 *)(iVar3 + 0xa0),
               &UNK_0c6ce2f9,&UNK_0c6cd261);
  return;
  while (iVar7 != iVar13) {
LAB_0c6cbb70:
    piVar10 = (int *)func_0x0c596d28(iVar6,iVar13);
    iVar13 = iVar13 + 1;
    if ((piVar10 != (int *)0x0) && (*piVar10 == 0xc6c9979)) {
      sVar11 = (short)piVar10[1];
      goto LAB_0c6cbb8c;
    }
  }
LAB_0c6cbb8a:
  sVar11 = 0;
LAB_0c6cbb8c:
  if (*psVar9 != sVar11) goto LAB_0c6cb99c;
  uVar12 = uVar12 + 1;
LAB_0c6cbae8:
  psVar9 = (short *)func_0x0c597628(iVar3,psVar9);
  if (psVar9 == (short *)0x0) goto LAB_0c6cbba6;
  goto LAB_0c6cbaf6;
}


