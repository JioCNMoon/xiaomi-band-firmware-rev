// FUN_0c95a7c8 @ 0xc95a7c8  (thumb)

void FUN_0c95a7c8(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  byte bStack_46;
  byte bStack_45;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccea868,0x2ce0de44,0x2cbd7268);
    return;
  }
  uVar2 = FUN_0c959dd0(param_1,0x30,&uStack_40);
  if ((int)uVar2 < 0) {
LAB_0c95a954:
    bVar1 = false;
    *(undefined1 *)(param_1 + 0x98) = 5;
    *(undefined4 *)(param_1 + 0x44) = 5;
  }
  else {
    uVar2 = uStack_40 & 0x60;
    if ((uVar2 == 0x40) || (uVar2 == 0x20)) {
      bVar1 = true;
      *(undefined1 *)(param_1 + 0x98) = 4;
      *(undefined4 *)(param_1 + 0x44) = 4;
    }
    else {
      if (uVar2 != 0x60) goto LAB_0c95a954;
      *(undefined1 *)(param_1 + 0x98) = 4;
      *(undefined4 *)(param_1 + 0x44) = 4;
      if (*(char *)(param_1 + 0x40) != '\0') {
        *(undefined4 *)(param_1 + 0x44) = 3;
        *(undefined1 *)(param_1 + 0x68) = 1;
        if (*(char *)(param_1 + 0x5c) == '\0') {
          uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x28);
          *(undefined1 *)(param_1 + 0x5c) = 1;
          *(undefined4 *)(param_1 + 0x58) = uVar5;
          FUN_0ca4ef40(6,0,0x2ccea880,0x2ce0de44,0x2cbd7268,uVar5);
        }
      }
      bVar1 = true;
    }
  }
  iVar3 = FUN_0c959dd0(param_1,0x30,&uStack_40);
  if (iVar3 < 0) {
    cVar8 = *(char *)(param_1 + 0x40);
    if (*(char *)(param_1 + 0x68) != '\0') {
      *(undefined1 *)(param_1 + 0x5d) = 0;
      *(undefined4 *)(param_1 + 0x60) = 0;
      *(undefined4 *)(param_1 + 100) = 0;
      *(undefined1 *)(param_1 + 0x68) = 0;
      goto LAB_0c95a88e;
    }
LAB_0c95a970:
    *(undefined1 *)(param_1 + 0x5d) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    if (cVar8 != '\0') {
LAB_0c95a984:
      if (((*(char *)(param_1 + 0x5c) != '\0') &&
          (iVar3 = FUN_0c959dd0(param_1,0x30,&uStack_40), -1 < iVar3)) &&
         ((int)(uStack_40 << 0x1c) < 0)) {
        uStack_44 = 0x1194;
        if (*(int *)(param_1 + 0x24) == 0) {
LAB_0c95ae8e:
          uVar10 = 0x1194;
        }
        else {
          iVar3 = FUN_0ca28204(&uStack_40,0x2cbd3cb0,0x41);
          if (iVar3 < 0) {
            FUN_0ca4ef40(3,0,0x2cceaf48,0x2ce0dde0,0x2cbd7268,0x2cbd3cb0,iVar3);
            goto LAB_0c95ae8e;
          }
          iVar3 = FUN_0ca279bc(&uStack_40,0xe04,&uStack_44);
          if (iVar3 < 0) {
            FUN_0ca4ef40(3,0,0x2cceaf64,0x2ce0dde0,0x2cbd7268,0x2cbd3cb0,iVar3);
            FUN_0ca265b8(&uStack_40);
            goto LAB_0c95ae8e;
          }
          FUN_0ca265b8(&uStack_40);
          uVar10 = uStack_44;
        }
        iVar4 = *(int *)(param_1 + 0x58);
        iVar3 = FUN_0c959dd0(param_1,0x1d,&bStack_46);
        if (-1 < iVar3) {
          iVar4 = iVar4 - uVar10;
          uVar9 = (uint)((bStack_46 & 0x40) == 0);
          iVar3 = iVar4;
          FUN_0ca4ef40(6,0,0x2ccea92c,0x2ce0ddfc,0x2cbd7268,*(undefined4 *)(param_1 + 0x58),uVar10,
                       iVar4,uVar9);
          if ((*(int *)(*(int *)(param_1 + 0x24) + 0x74) <= iVar4) && ((bStack_46 & 0x40) != 0)) {
            FUN_0ca4ef40(6,0,0x2ccea960,0x2ce0ddfc,0x2cbd7268,iVar4,uVar10,iVar3,uVar9);
            iVar4 = FUN_0c959dd0(param_1,0x1d,&bStack_45);
            if (-1 < iVar4) {
              iVar4 = *(int *)(param_1 + 0x20);
              uStack_40 = *(uint *)(iVar4 + 0xc);
              uStack_3c._0_3_ = CONCAT12(7,*(undefined2 *)(iVar4 + 8));
              uStack_44 = CONCAT31(CONCAT21(uStack_44._2_2_,bStack_45),0x1d) & 0xffffbfff;
              bStack_45 = bStack_45 & 0xbf;
              iVar4 = FUN_0c9eb27c(**(undefined4 **)(iVar4 + 4),&uStack_40,&uStack_44,2);
              if (-1 < iVar4) {
                *(undefined4 *)(param_1 + 0x44) = 4;
                *(undefined2 *)(param_1 + 0x54) = 0x101;
                FUN_0c9f2448(param_1,1);
                *(undefined1 *)(param_1 + 0x5c) = 0;
                goto LAB_0c95a892;
              }
            }
            FUN_0ca4ef40(3,0,0x2ccea990,0x2ce0ddfc,0x2cbd7268,iVar4,uVar10,iVar3,uVar9);
          }
        }
      }
    }
  }
  else {
    cVar8 = *(char *)(param_1 + 0x40);
    if (*(char *)(param_1 + 0x68) == '\0') goto LAB_0c95a970;
    if (cVar8 != '\0') {
      if ((uStack_40 & 8) == 0) {
        *(byte *)(param_1 + 0x5d) = (byte)uStack_40 & 8;
        *(byte *)(param_1 + 0x68) = (byte)uStack_40 & 8;
        *(undefined4 *)(param_1 + 0x60) = 0;
        *(undefined4 *)(param_1 + 100) = 0;
      }
      else if (*(int *)(param_1 + 0x24) == 0) {
        *(undefined1 *)(param_1 + 0x5d) = 0;
        *(undefined4 *)(param_1 + 0x60) = 0;
        *(undefined4 *)(param_1 + 100) = 0;
      }
      else {
        iVar3 = FUN_0ca28204(&uStack_40,0x2cbd3cb0,0x41);
        if (iVar3 < 0) {
          FUN_0ca4ef40(3,0,0x2cceaf48,0x2ce0de14,0x2cbd7268,0x2cbd3cb0,iVar3);
          cVar8 = *(char *)(param_1 + 0x40);
LAB_0c95a880:
          *(undefined4 *)(param_1 + 0x60) = 0;
          *(undefined4 *)(param_1 + 100) = 0;
          *(undefined1 *)(param_1 + 0x5d) = 0;
        }
        else {
          iVar3 = FUN_0ca279bc(&uStack_40,0xe07,&uStack_44);
          if (iVar3 < 0) {
            FUN_0ca4ef40(3,0,0x2cceaf64,0x2ce0de14,0x2cbd7268,0x2cbd3cb0,iVar3);
            FUN_0ca265b8(&uStack_40);
            cVar8 = *(char *)(param_1 + 0x40);
            goto LAB_0c95a880;
          }
          FUN_0ca265b8(&uStack_40);
          if (((*(int *)(param_1 + 0x44) != 5) && (*(int *)(param_1 + 0x44) != 3)) ||
             ((int)uStack_44 < 100)) {
            cVar8 = *(char *)(param_1 + 0x40);
            goto LAB_0c95a880;
          }
          FUN_0ca61c8c(&uStack_40);
          iVar3 = uStack_3c +
                  ((((uStack_3c << 5 | uStack_40 >> 0x1b) - uStack_3c) -
                   (uint)(uStack_40 * 0x20 < uStack_40)) * 0x200 | uStack_40 * 0x1f >> 0x17) +
                  (uint)CARRY4(uStack_40 * 0x3e00,uStack_40);
          uVar10 = iStack_38 / 1000;
          uVar9 = uStack_40 * 1000000 + uVar10;
          iVar3 = uStack_3c +
                  (((iVar3 * 0x40 | uStack_40 * 0x3e01 >> 0x1a) - iVar3) -
                  (uint)(uStack_40 * 0xf8040 < uStack_40 * 0x3e01)) +
                  (uint)CARRY4(uStack_40 * 999999,uStack_40) +
                  ((int)uVar10 >> 0x1f) + (uint)CARRY4(uStack_40 * 1000000,uVar10);
          if (*(char *)(param_1 + 0x5d) == '\0') {
            *(uint *)(param_1 + 0x60) = uVar9;
            *(int *)(param_1 + 100) = iVar3;
            *(undefined1 *)(param_1 + 0x5d) = 1;
            FUN_0ca4ef40(6,0,0x2ccea8ac,0x2ce0de28,0x2cbd7268);
            cVar8 = *(char *)(param_1 + 0x40);
          }
          else {
            uVar7 = (iVar3 - *(int *)(param_1 + 100)) - (uint)(uVar9 < *(uint *)(param_1 + 0x60));
            uVar10 = *(uint *)(*(int *)(param_1 + 0x24) + 0x7c);
            if (uVar10 < uVar7 ||
                uVar7 - uVar10 <
                (uint)(*(uint *)(*(int *)(param_1 + 0x24) + 0x78) <=
                      uVar9 - *(uint *)(param_1 + 0x60))) {
              FUN_0ca4ef40(6,0,0x2ccea8d0,0x2ce0de28,0x2cbd7268);
              iVar3 = FUN_0c959dd0(param_1,0x1d,&bStack_45);
              if (-1 < iVar3) {
                iVar3 = *(int *)(param_1 + 0x20);
                uStack_40 = *(uint *)(iVar3 + 0xc);
                uStack_3c._0_3_ = CONCAT12(7,*(undefined2 *)(iVar3 + 8));
                uStack_44 = CONCAT31(CONCAT21(uStack_44._2_2_,bStack_45) & 0xffffbf,0x1d) | 0x4000;
                bStack_45 = bStack_45 & 0xbf | 0x40;
                iVar3 = FUN_0c9eb27c(**(undefined4 **)(iVar3 + 4),&uStack_40,&uStack_44,2);
                if (-1 < iVar3) {
                  iVar3 = FUN_0c959dd0(param_1,0x1d,&bStack_45);
                  if (-1 < iVar3) {
                    iVar3 = *(int *)(param_1 + 0x20);
                    uStack_40 = *(uint *)(iVar3 + 0xc);
                    uStack_3c = CONCAT13(uStack_3c._3_1_,0x70000);
                    uStack_3c = CONCAT22(uStack_3c._2_2_,*(undefined2 *)(iVar3 + 8));
                    uStack_44 = CONCAT22(uStack_44._2_2_,CONCAT11(bStack_45,0x1d)) & 0xffffbfff;
                    bStack_45 = bStack_45 & 0xbf;
                    iVar3 = FUN_0c9eb27c(**(undefined4 **)(iVar3 + 4),&uStack_40,&uStack_44,2);
                    if (-1 < iVar3) {
                      *(undefined2 *)(param_1 + 0x54) = 0x101;
                      cVar8 = *(char *)(param_1 + 0x40);
                      *(undefined4 *)(param_1 + 0x60) = 0;
                      *(undefined4 *)(param_1 + 100) = 0;
                      *(undefined1 *)(param_1 + 0x5d) = 0;
                      *(undefined1 *)(param_1 + 0x68) = 0;
                      goto LAB_0c95a88e;
                    }
                  }
                  FUN_0ca4ef40(3,0,0x2ccea910,0x2ce0de28,0x2cbd7268,iVar3);
                  cVar8 = *(char *)(param_1 + 0x40);
                  goto LAB_0c95a88e;
                }
              }
              FUN_0ca4ef40(3,0,0x2ccea8f4,0x2ce0de28,0x2cbd7268,iVar3);
            }
            cVar8 = *(char *)(param_1 + 0x40);
          }
        }
LAB_0c95a88e:
        if (cVar8 == '\0') goto LAB_0c95a892;
      }
      goto LAB_0c95a984;
    }
    *(undefined1 *)(param_1 + 0x5d) = 0;
    *(undefined1 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
  }
LAB_0c95a892:
  iVar3 = FUN_0c959dd0(param_1,0x30,&uStack_40);
  if (iVar3 < 0) {
LAB_0c95ab46:
    if (*(char *)(param_1 + 0x54) == '\0') {
LAB_0c95ab50:
      *(undefined4 *)(param_1 + 0x44) = 5;
      if (*(char *)(param_1 + 0x55) != '\0') {
        FUN_0ca4ef40(6,0,0x2cceafa8,0x2ce0de44,0x2cbd7268);
        *(undefined1 *)(param_1 + 0x55) = 0;
      }
    }
  }
  else {
    if (*(char *)(param_1 + 0x54) == '\0') goto LAB_0c95ab50;
    if ((((int)(uStack_40 << 0x1c) < 0) && (*(char *)(param_1 + 0x40) != '\0')) &&
       (*(char *)(param_1 + 0x55) != '\0')) {
      *(undefined4 *)(param_1 + 0x44) = 4;
      FUN_0ca4ef40(6,0,0x2cceaf84,0x2ce0de44,0x2cbd7268);
      *(undefined1 *)(param_1 + 0x55) = 0;
      goto LAB_0c95ab46;
    }
  }
  iVar3 = FUN_0c959dd0(param_1,0x30,&uStack_40);
  if ((iVar3 < 0) || (-1 < (int)(uStack_40 << 0x1b))) {
    if (bVar1) {
      if (*(char *)(param_1 + 0x40) == '\0') {
        iVar3 = *(int *)(param_1 + 0x44);
        iVar4 = *(int *)(param_1 + 0x48);
        if (uVar2 == 0) goto LAB_0c95aac8;
      }
      else {
        if (uVar2 == 0) {
          *(undefined4 *)(param_1 + 0x44) = 6;
          FUN_0ca4ef40(6,0,0x2cceafd0,0x2ce0de44,0x2cbd7268);
          iVar3 = *(int *)(param_1 + 0x44);
          iVar4 = *(int *)(param_1 + 0x48);
LAB_0c95aac8:
          iVar6 = iVar3 - iVar4;
          if (iVar6 != 0) {
            iVar6 = 1;
          }
          *(char *)(param_1 + 0x98) = (char)iVar3;
          *(char *)(param_1 + 0xa1) = (char)iVar6;
          goto LAB_0c95aada;
        }
        iVar3 = *(int *)(param_1 + 0x44);
        iVar4 = *(int *)(param_1 + 0x48);
LAB_0c95ab00:
        if ((iVar4 == 6) && (iVar3 == 4)) {
          FUN_0ca4ef40(6,0,0x2cceafec,0x2ce0de44,0x2cbd7268);
          goto LAB_0c95a8e2;
        }
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0x44);
      iVar4 = *(int *)(param_1 + 0x48);
      if (uVar2 == 0) goto LAB_0c95aac8;
      if (*(char *)(param_1 + 0x40) != '\0') goto LAB_0c95ab00;
    }
LAB_0c95a8e6:
    iVar6 = iVar4 - iVar3;
    if (iVar6 != 0) {
      iVar6 = 1;
    }
    *(char *)(param_1 + 0x98) = (char)iVar3;
    *(char *)(param_1 + 0xa1) = (char)iVar6;
    if (((uVar2 != 0x40) && (uVar2 != 0x60)) ||
       (iVar6 = *(int *)(param_1 + 0x50), *(int *)(param_1 + 0x4c) == iVar6)) goto LAB_0c95aada;
    uVar5 = 1;
    *(int *)(param_1 + 0x4c) = iVar6;
    *(int *)(param_1 + 0x9c) = iVar6;
    *(undefined1 *)(param_1 + 0xa0) = 1;
  }
  else {
    if (*(char *)(param_1 + 0x40) == '\0') {
LAB_0c95a8e2:
      iVar3 = *(int *)(param_1 + 0x44);
      iVar4 = *(int *)(param_1 + 0x48);
      goto LAB_0c95a8e6;
    }
    iVar3 = FUN_0c959dd0(param_1,0x30,&uStack_40);
    if ((-1 < iVar3) && ((int)(uStack_40 << 0x1c) < 0)) {
      *(undefined4 *)(param_1 + 0x44) = 6;
      FUN_0ca4ef40(6,0,0x2cceafd0,0x2ce0de44,0x2cbd7268);
      iVar3 = *(int *)(param_1 + 0x44);
      iVar4 = *(int *)(param_1 + 0x48);
      goto LAB_0c95a8e6;
    }
    if (((!bVar1) || (*(char *)(param_1 + 0x40) == '\0')) || (uVar2 != 0)) goto LAB_0c95a8e2;
    *(undefined4 *)(param_1 + 0x44) = 6;
    FUN_0ca4ef40(6,0,0x2cceafd0,0x2ce0de44,0x2cbd7268);
    iVar3 = *(int *)(param_1 + 0x44);
    iVar4 = *(int *)(param_1 + 0x48);
    iVar6 = iVar3 - iVar4;
    if (iVar6 != 0) {
      iVar6 = 1;
    }
    *(char *)(param_1 + 0x98) = (char)iVar3;
    *(char *)(param_1 + 0xa1) = (char)iVar6;
LAB_0c95aada:
    uVar5 = 0;
    *(undefined1 *)(param_1 + 0xa0) = 0;
    if (iVar4 == iVar3) goto LAB_0c95a936;
  }
  FUN_0ca4ef40(3,0,0x2cceb010,0x2ce0de44,0x2cbd7268,uVar2,uVar5);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x44);
  FUN_0c92a4c4(0x2ccea620,param_1 + 0x98,0xc);
LAB_0c95a936:
  FUN_0ca6c144(1,param_1 + 0x28,0xc95a7c9,param_1,20000);
  return;
}


