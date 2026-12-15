// FUN_0c958de8 @ 0xc958de8  (thumb)

void FUN_0c958de8(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  byte bStack_46;
  byte bStack_45;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccea868,0x2ce0db60,0x2cbd7260);
    return;
  }
  uVar2 = FUN_0c958348(param_1,0xd,&uStack_40);
  if ((int)uVar2 < 0) {
LAB_0c9590f4:
    bVar1 = false;
    *(undefined1 *)(param_1 + 0x98) = 5;
    *(undefined4 *)(param_1 + 0x44) = 5;
  }
  else {
    uVar2 = uStack_40 & 0x30;
    if ((uVar2 == 0x20) || (uVar2 == 0x10)) {
      bVar1 = true;
      *(undefined1 *)(param_1 + 0x98) = 4;
      *(undefined4 *)(param_1 + 0x44) = 4;
    }
    else {
      if (uVar2 != 0x30) goto LAB_0c9590f4;
      *(undefined1 *)(param_1 + 0x98) = 4;
      *(undefined4 *)(param_1 + 0x44) = 4;
      if (*(char *)(param_1 + 0x40) != '\0') {
        *(undefined4 *)(param_1 + 0x44) = 3;
        *(undefined1 *)(param_1 + 0x68) = 1;
        if (*(char *)(param_1 + 0x5c) == '\0') {
          uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x28);
          *(undefined1 *)(param_1 + 0x5c) = 1;
          *(undefined4 *)(param_1 + 0x58) = uVar6;
          FUN_0ca4ef40(6,0,0x2ccea880,0x2ce0db60,0x2cbd7260,uVar6);
        }
      }
      bVar1 = true;
    }
  }
  iVar3 = FUN_0c958348(param_1,0xd,&uStack_40);
  if (iVar3 < 0) {
    cVar7 = *(char *)(param_1 + 0x40);
    if (*(char *)(param_1 + 0x68) != '\0') {
      *(undefined1 *)(param_1 + 0x5d) = 0;
      *(undefined4 *)(param_1 + 0x60) = 0;
      *(undefined4 *)(param_1 + 100) = 0;
      *(undefined1 *)(param_1 + 0x68) = 0;
      goto LAB_0c958ea4;
    }
LAB_0c958f2e:
    *(undefined1 *)(param_1 + 0x5d) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    if (cVar7 != '\0') {
LAB_0c958f42:
      if (((*(char *)(param_1 + 0x5c) != '\0') &&
          (iVar3 = FUN_0c958348(param_1,0xd,&uStack_40), -1 < iVar3)) &&
         ((int)(uStack_40 << 0x1d) < 0)) {
        uStack_44 = 0x1194;
        if ((*(int *)(param_1 + 0x24) == 0) ||
           (iVar3 = FUN_0ca28204(&uStack_40,0x2cbd3cb0,0x41), iVar3 < 0)) {
LAB_0c959372:
          uVar5 = 0x1194;
        }
        else {
          iVar3 = FUN_0ca279bc(&uStack_40,0xe04,&uStack_44);
          if (iVar3 < 0) {
            FUN_0ca265b8(&uStack_40);
            goto LAB_0c959372;
          }
          FUN_0ca265b8(&uStack_40);
          uVar5 = uStack_44;
        }
        iVar9 = *(int *)(param_1 + 0x58);
        iVar3 = FUN_0c958348(param_1,0xc,&bStack_46);
        if (-1 < iVar3) {
          iVar9 = iVar9 - uVar5;
          uVar8 = (uint)((bStack_46 & 0x40) == 0);
          iVar3 = iVar9;
          FUN_0ca4ef40(6,0,0x2ccea92c,0x2ce0db2c,0x2cbd7260,*(undefined4 *)(param_1 + 0x58),uVar5,
                       iVar9,uVar8);
          if ((*(int *)(*(int *)(param_1 + 0x24) + 0x74) <= iVar9) && ((bStack_46 & 0x40) != 0)) {
            FUN_0ca4ef40(6,0,0x2ccea960,0x2ce0db2c,0x2cbd7260,iVar9,uVar5,iVar3,uVar8);
            iVar9 = FUN_0c958348(param_1,0xc,&bStack_45);
            if (-1 < iVar9) {
              iVar9 = *(int *)(param_1 + 0x20);
              uStack_40 = *(uint *)(iVar9 + 0xc);
              uStack_3c._0_3_ = CONCAT12(7,*(undefined2 *)(iVar9 + 8));
              uStack_44 = CONCAT31(CONCAT21(uStack_44._2_2_,bStack_45),0xc) & 0xffffbfff;
              bStack_45 = bStack_45 & 0xbf;
              iVar9 = FUN_0c9eb27c(**(undefined4 **)(iVar9 + 4),&uStack_40,&uStack_44,2);
              if (-1 < iVar9) {
                *(undefined4 *)(param_1 + 0x44) = 4;
                *(undefined2 *)(param_1 + 0x54) = 0x101;
                FUN_0c9f2448(param_1,1);
                *(undefined1 *)(param_1 + 0x5c) = 0;
                goto LAB_0c958ea8;
              }
            }
            FUN_0ca4ef40(3,0,0x2ccea990,0x2ce0db2c,0x2cbd7260,iVar9,uVar5,iVar3,uVar8);
          }
        }
      }
    }
  }
  else {
    cVar7 = *(char *)(param_1 + 0x40);
    if (*(char *)(param_1 + 0x68) == '\0') goto LAB_0c958f2e;
    if (cVar7 != '\0') {
      if ((uStack_40 & 4) == 0) {
        *(byte *)(param_1 + 0x5d) = (byte)uStack_40 & 4;
        *(byte *)(param_1 + 0x68) = (byte)uStack_40 & 4;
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
LAB_0c958e92:
          *(undefined4 *)(param_1 + 0x60) = 0;
          *(undefined4 *)(param_1 + 100) = 0;
          cVar7 = *(char *)(param_1 + 0x40);
          *(undefined1 *)(param_1 + 0x5d) = 0;
        }
        else {
          iVar3 = FUN_0ca279bc(&uStack_40,0xe07,&uStack_44);
          if (iVar3 < 0) {
            FUN_0ca265b8(&uStack_40);
            goto LAB_0c958e92;
          }
          FUN_0ca265b8(&uStack_40);
          if (((*(int *)(param_1 + 0x44) != 5) && (*(int *)(param_1 + 0x44) != 3)) ||
             ((int)uStack_44 < 100)) goto LAB_0c958e92;
          FUN_0ca61c8c(&uStack_40);
          iVar3 = uStack_3c +
                  ((((uStack_3c << 5 | uStack_40 >> 0x1b) - uStack_3c) -
                   (uint)(uStack_40 * 0x20 < uStack_40)) * 0x200 | uStack_40 * 0x1f >> 0x17) +
                  (uint)CARRY4(uStack_40 * 0x3e00,uStack_40);
          uVar5 = iStack_38 / 1000;
          uVar8 = uStack_40 * 1000000 + uVar5;
          iVar3 = uStack_3c +
                  (((iVar3 * 0x40 | uStack_40 * 0x3e01 >> 0x1a) - iVar3) -
                  (uint)(uStack_40 * 0xf8040 < uStack_40 * 0x3e01)) +
                  (uint)CARRY4(uStack_40 * 999999,uStack_40) +
                  ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_40 * 1000000,uVar5);
          if (*(char *)(param_1 + 0x5d) == '\0') {
            *(uint *)(param_1 + 0x60) = uVar8;
            *(int *)(param_1 + 100) = iVar3;
            *(undefined1 *)(param_1 + 0x5d) = 1;
            FUN_0ca4ef40(6,0,0x2ccea8ac,0x2ce0db44,0x2cbd7260);
            cVar7 = *(char *)(param_1 + 0x40);
          }
          else {
            uVar4 = (iVar3 - *(int *)(param_1 + 100)) - (uint)(uVar8 < *(uint *)(param_1 + 0x60));
            uVar5 = *(uint *)(*(int *)(param_1 + 0x24) + 0x7c);
            if (uVar5 < uVar4 ||
                uVar4 - uVar5 <
                (uint)(*(uint *)(*(int *)(param_1 + 0x24) + 0x78) <=
                      uVar8 - *(uint *)(param_1 + 0x60))) {
              FUN_0ca4ef40(6,0,0x2ccea8d0,0x2ce0db44,0x2cbd7260);
              iVar3 = FUN_0c958348(param_1,0xc,&bStack_45);
              if (-1 < iVar3) {
                iVar3 = *(int *)(param_1 + 0x20);
                uStack_40 = *(uint *)(iVar3 + 0xc);
                uStack_3c._0_3_ = CONCAT12(7,*(undefined2 *)(iVar3 + 8));
                uStack_44 = CONCAT31(CONCAT21(uStack_44._2_2_,bStack_45) & 0xffffbf,0xc) | 0x4000;
                bStack_45 = bStack_45 & 0xbf | 0x40;
                iVar3 = FUN_0c9eb27c(**(undefined4 **)(iVar3 + 4),&uStack_40,&uStack_44,2);
                if (-1 < iVar3) {
                  iVar3 = FUN_0c958348(param_1,0xc,&bStack_45);
                  if (-1 < iVar3) {
                    iVar3 = *(int *)(param_1 + 0x20);
                    uStack_40 = *(uint *)(iVar3 + 0xc);
                    uStack_3c = CONCAT13(uStack_3c._3_1_,0x70000);
                    uStack_3c = CONCAT22(uStack_3c._2_2_,*(undefined2 *)(iVar3 + 8));
                    uStack_44 = CONCAT22(uStack_44._2_2_,CONCAT11(bStack_45,0xc)) & 0xffffbfff;
                    bStack_45 = bStack_45 & 0xbf;
                    iVar3 = FUN_0c9eb27c(**(undefined4 **)(iVar3 + 4),&uStack_40,&uStack_44,2);
                    if (-1 < iVar3) {
                      *(undefined2 *)(param_1 + 0x54) = 0x101;
                      cVar7 = *(char *)(param_1 + 0x40);
                      *(undefined4 *)(param_1 + 0x60) = 0;
                      *(undefined4 *)(param_1 + 100) = 0;
                      *(undefined1 *)(param_1 + 0x5d) = 0;
                      *(undefined1 *)(param_1 + 0x68) = 0;
                      goto LAB_0c958ea4;
                    }
                  }
                  FUN_0ca4ef40(3,0,0x2ccea910,0x2ce0db44,0x2cbd7260,iVar3);
                  cVar7 = *(char *)(param_1 + 0x40);
                  goto LAB_0c958ea4;
                }
              }
              FUN_0ca4ef40(3,0,0x2ccea8f4,0x2ce0db44,0x2cbd7260,iVar3);
            }
            cVar7 = *(char *)(param_1 + 0x40);
          }
        }
LAB_0c958ea4:
        if (cVar7 == '\0') goto LAB_0c958ea8;
      }
      goto LAB_0c958f42;
    }
    *(undefined1 *)(param_1 + 0x5d) = 0;
    *(undefined1 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
  }
LAB_0c958ea8:
  iVar3 = FUN_0c958348(param_1,0xd,&uStack_40);
  if (iVar3 < 0) {
    if (*(char *)(param_1 + 0x54) == '\0') goto LAB_0c9590de;
  }
  else if (*(char *)(param_1 + 0x54) == '\0') {
LAB_0c9590de:
    *(undefined4 *)(param_1 + 0x44) = 5;
    if (*(char *)(param_1 + 0x55) != '\0') {
      *(undefined1 *)(param_1 + 0x55) = 0;
    }
  }
  else if ((((int)(uStack_40 << 0x1d) < 0) && (*(char *)(param_1 + 0x40) != '\0')) &&
          (*(char *)(param_1 + 0x55) != '\0')) {
    *(undefined4 *)(param_1 + 0x44) = 4;
    *(undefined1 *)(param_1 + 0x55) = 0;
  }
  iVar3 = FUN_0c958348(param_1,0xd,&uStack_40);
  if ((iVar3 < 0) || ((uStack_40 & 8) == 0)) {
LAB_0c958ef0:
    uVar5 = *(uint *)(param_1 + 0x48);
    if ((!bVar1) || ((*(char *)(param_1 + 0x40) == '\0' || (uVar2 != 0)))) {
      uVar4 = *(uint *)(param_1 + 0x44) & 0xff;
      uVar8 = *(uint *)(param_1 + 0x44);
      goto LAB_0c959076;
    }
    iVar3 = uVar5 - 6;
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    uVar8 = 6;
    *(undefined4 *)(param_1 + 0x44) = 6;
    *(undefined1 *)(param_1 + 0x98) = 6;
    *(char *)(param_1 + 0xa1) = (char)iVar3;
LAB_0c95908c:
    *(undefined1 *)(param_1 + 0xa0) = 0;
    if (uVar8 == uVar5) goto LAB_0c9590a4;
  }
  else {
    if (*(char *)(param_1 + 0x40) == '\0') {
      uVar5 = *(uint *)(param_1 + 0x48);
      uVar4 = *(uint *)(param_1 + 0x44) & 0xff;
      uVar8 = *(uint *)(param_1 + 0x44);
    }
    else {
      iVar3 = FUN_0c958348(param_1,0xd,&uStack_40);
      if ((iVar3 < 0) || (-1 < (int)(uStack_40 << 0x1d))) goto LAB_0c958ef0;
      uVar4 = 6;
      uVar5 = *(uint *)(param_1 + 0x48);
      *(undefined4 *)(param_1 + 0x44) = 6;
      uVar8 = uVar4;
    }
LAB_0c959076:
    iVar3 = uVar5 - uVar8;
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    *(char *)(param_1 + 0x98) = (char)uVar4;
    *(char *)(param_1 + 0xa1) = (char)iVar3;
    if (((uVar2 & 0xffffffef) != 0x20) ||
       (iVar3 = *(int *)(param_1 + 0x50), *(int *)(param_1 + 0x4c) == iVar3)) goto LAB_0c95908c;
    *(int *)(param_1 + 0x4c) = iVar3;
    *(int *)(param_1 + 0x9c) = iVar3;
    *(undefined1 *)(param_1 + 0xa0) = 1;
  }
  *(uint *)(param_1 + 0x48) = uVar8;
  FUN_0c92a4c4(0x2ccea620,param_1 + 0x98,0xc);
LAB_0c9590a4:
  FUN_0ca6c144(1,param_1 + 0x28,0xc958de9,param_1,20000);
  return;
}


