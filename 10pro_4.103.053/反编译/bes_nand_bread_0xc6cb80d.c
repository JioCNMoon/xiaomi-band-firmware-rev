// bes_nand_bread @ 0xc6cb80d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bes_nand_bread(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  short *psVar11;
  int iVar12;
  int *piVar13;
  short sVar14;
  uint uVar15;
  int iVar16;
  uint uStack_2c;
  
  uVar1 = _DAT_0c6cbaa4;
  func_0x0ca4ef40(6,0,_DAT_0c6cbaac,_DAT_0c6cbaa8,_DAT_0c6cbaa4);
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c6cbad4,_DAT_0c6cbaa8,uVar1);
    return;
  }
  piVar4 = (int *)func_0x0c596910(0x38);
  if (piVar4 == (int *)0x0) {
    return;
  }
  *(int **)(param_1 + 0x44) = piVar4;
  iVar5 = func_0x0c6c933c();
  *piVar4 = iVar5;
  if (iVar5 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6cbad8,_DAT_0c6cbaa8,uVar1);
    func_0x0c596b38(piVar4);
    *(undefined4 *)(param_1 + 0x44) = 0;
    return;
  }
  func_0x0c595b40(param_2,0);
  func_0x0c5964b8(param_2,0x10);
  uVar6 = func_0x0c90125c();
  uVar7 = func_0x0c901270();
  func_0x0c596248(param_2,uVar6,uVar7);
  piVar4[1] = param_2;
  uStack_2c = uStack_2c & 0xff000000;
  func_0x0c5964d0(param_2,uStack_2c,0);
  func_0x0c596f60(param_2,0xff,0);
  if (piVar4[0xd] == 0) {
    iVar5 = func_0x0c595bb0();
    piVar4[0xd] = iVar5;
    if (iVar5 == 0) {
      func_0x0ca4ef40(4,0,_DAT_0c6cbadc,_DAT_0c6cbaa8,uVar1);
    }
    else {
      func_0x0c909258();
    }
  }
  iVar5 = (**(code **)(*piVar4 + 0x54))(*piVar4,_DAT_0c6cbab0,param_2,piVar4);
  piVar4[3] = iVar5;
  iVar5 = (**(code **)(*piVar4 + 0x58))(*piVar4,_DAT_0c6cbab4,param_2,piVar4);
  piVar4[4] = iVar5;
  iVar5 = (**(code **)(*piVar4 + 0x5c))(*piVar4,_DAT_0c6cbab8,param_2,piVar4);
  piVar4[5] = iVar5;
  iVar5 = (**(code **)(*piVar4 + 0x60))(*piVar4,_DAT_0c6cbabc,param_2,piVar4);
  piVar4[6] = iVar5;
  iVar5 = (**(code **)(*piVar4 + 100))(*piVar4,_DAT_0c6cbac0,param_2,piVar4);
  piVar4[7] = iVar5;
  iVar5 = (**(code **)(*piVar4 + 0x68))(*piVar4,_DAT_0c6cbac4,param_2,piVar4);
  piVar4[8] = iVar5;
  iVar5 = (**(code **)(*piVar4 + 0x6c))(*piVar4,_DAT_0c6cbac8,param_2,piVar4);
  puVar2 = _DAT_0c6cbae0;
  piVar4[9] = iVar5;
  if ((*(char *)(puVar2 + 1) != '\0') && (iVar5 = func_0x0c597210(*puVar2,0), iVar5 != 0)) {
    *(undefined1 *)(puVar2 + 1) = 0;
    iVar8 = func_0x0c6cee00();
    iVar9 = func_0x0c6cee10(iVar5);
    func_0x0c5963f0(iVar5,param_2);
    if (iVar8 != 0) {
      func_0x0c5963f0(iVar8,param_2);
    }
    if (iVar9 != 0) {
      func_0x0c5963f0(iVar9,param_2);
    }
    uVar6 = _DAT_0c6cbacc;
    piVar4[2] = iVar5;
    func_0x0c595e50(iVar5,uVar6,5,piVar4);
    iVar5 = func_0x0c596428(*(undefined4 *)piVar4[9]);
    if (iVar5 == 0) {
      if (((piVar4[2] != 0) && (piVar4[4] != 0)) && ((undefined4 *)piVar4[3] != (undefined4 *)0x0))
      {
        cVar3 = func_0x0c596428(*(undefined4 *)piVar4[3]);
        if (cVar3 == '\x01') {
          iVar5 = 3;
        }
        else if (cVar3 == '\x02') {
          iVar5 = 2;
        }
        else {
          iVar5 = 1;
        }
        if ((puVar2[2] == iVar5) && (iVar5 = func_0x0c595db0(*(undefined4 *)piVar4[4]), iVar5 != 0))
        {
          uVar10 = func_0x0c596478(piVar4[2]);
          psVar11 = (short *)func_0x0c597308(iVar5);
          iVar8 = _DAT_0c6cbae4;
          if (psVar11 != (short *)0x0) {
            uVar15 = 0;
LAB_0c6cbaf6:
            if ((int)((uint)*(byte *)(psVar11 + 10) << 0x1f) < 0) goto LAB_0c6cbae8;
            if (uVar15 < uVar10) {
              do {
                iVar9 = func_0x0c597210(piVar4[2],uVar15);
                if ((iVar9 != 0) && (iVar12 = func_0x0c597230(), iVar12 != 0)) {
                  iVar16 = 0;
                  do {
                    piVar13 = (int *)func_0x0c596d28(iVar9,iVar16);
                    iVar16 = iVar16 + 1;
                    if ((piVar13 != (int *)0x0) && (*piVar13 == iVar8)) {
                      if ((short)piVar13[1] != 0) {
                        iVar9 = func_0x0c597210(piVar4[2],uVar15);
                        if ((iVar9 == 0) || (iVar12 = func_0x0c597230(), iVar12 == 0))
                        goto LAB_0c6cbb8a;
                        iVar16 = 0;
                        goto LAB_0c6cbb70;
                      }
                      break;
                    }
                  } while (iVar12 != iVar16);
                }
                uVar15 = uVar15 + 1;
              } while (uVar10 != uVar15);
            }
            goto LAB_0c6cb99c;
          }
          uVar15 = 0;
LAB_0c6cbba6:
          iVar5 = _DAT_0c6cbc00;
          if (uVar15 < uVar10) {
            do {
              iVar8 = func_0x0c597210(piVar4[2],uVar15);
              if ((iVar8 != 0) && (iVar9 = func_0x0c597230(), iVar9 != 0)) {
                iVar12 = 0;
                do {
                  piVar13 = (int *)func_0x0c596d28(iVar8,iVar12);
                  iVar12 = iVar12 + 1;
                  if ((piVar13 != (int *)0x0) && (*piVar13 == iVar5)) {
                    if ((short)piVar13[1] != 0) goto LAB_0c6cb99c;
                    break;
                  }
                } while (iVar9 != iVar12);
              }
              uVar15 = uVar15 + 1;
            } while (uVar10 != uVar15);
          }
          goto LAB_0c6cb9d2;
        }
      }
    }
    else {
      (**(code **)(*piVar4 + 0x44))();
      (**(code **)(*piVar4 + 0x48))();
    }
LAB_0c6cb99c:
    func_0x0ca4ef40(6,0,_DAT_0c6cbad0,_DAT_0c6cbaa8,uVar1);
    func_0x0c5972e8(param_2);
    piVar4[2] = 0;
  }
  if (((piVar4[1] != 0) && (piVar4[3] != 0)) && (piVar4[4] != 0)) {
    func_0x0c5972e8();
    if (piVar4[0xd] != 0) {
      func_0x0c5972e8();
    }
    func_0x0c6ca3bc(piVar4);
  }
LAB_0c6cb9d2:
  *(undefined1 *)(piVar4 + 10) = 1;
  (**(code **)(*piVar4 + 0x4c))();
  iVar5 = piVar4[2];
  *(undefined1 *)(piVar4 + 0xc) = 1;
  func_0x0c5966b0(iVar5,_DAT_0c6cf780);
  if ((*(uint *)(iVar5 + 0x8c0) & 0xfffeffff) == 2) {
    iVar8 = 100;
  }
  else {
    iVar8 = 0x49;
  }
  iVar9 = iVar8 * *(int *)(iVar5 + 0x94);
  *(byte *)(iVar5 + 0x8e0) = *(byte *)(iVar5 + 0x8e0) | 4;
  *(int *)(iVar5 + 0x8d0) = iVar9;
  func_0x0c89e830(iVar5,0);
  func_0x0c6cfab0(iVar5,-iVar9,*(undefined4 *)(iVar5 + 0x8d0),iVar8,*(undefined4 *)(iVar5 + 0xa0),
                  _DAT_0c6cf780,_DAT_0c6cf784);
  return;
  while (iVar12 != iVar16) {
LAB_0c6cbb70:
    piVar13 = (int *)func_0x0c596d28(iVar9,iVar16);
    iVar16 = iVar16 + 1;
    if ((piVar13 != (int *)0x0) && (*piVar13 == iVar8)) {
      sVar14 = (short)piVar13[1];
      goto LAB_0c6cbb8c;
    }
  }
LAB_0c6cbb8a:
  sVar14 = 0;
LAB_0c6cbb8c:
  if (*psVar11 != sVar14) goto LAB_0c6cb99c;
  uVar15 = uVar15 + 1;
LAB_0c6cbae8:
  psVar11 = (short *)func_0x0c597628(iVar5,psVar11);
  if (psVar11 == (short *)0x0) goto LAB_0c6cbba6;
  goto LAB_0c6cbaf6;
}


