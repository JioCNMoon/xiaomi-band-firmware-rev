// miwear_remove_notification_by_hdl @ 0xc4d0024  (thumb)

/* WARNING: Possible PIC construction at 0x0c4d030c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d040c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d03ce: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d03e0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d0420: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d02d2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d02e0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4d02d6) */
/* WARNING: Removing unreachable block (ram,0x0c4d0424) */
/* WARNING: Removing unreachable block (ram,0x0c4d03e4) */
/* WARNING: Removing unreachable block (ram,0x0c4d03d2) */
/* WARNING: Removing unreachable block (ram,0x0c4d0410) */
/* WARNING: Removing unreachable block (ram,0x0c4d0310) */
/* WARNING: Removing unreachable block (ram,0x0c4d02e4) */

void miwear_remove_notification_by_hdl(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  byte bVar10;
  int iVar11;
  int unaff_r7;
  undefined4 *puVar12;
  undefined4 in_lr;
  undefined8 uVar13;
  undefined4 uStack_58;
  uint uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [36];
  
  iVar4 = func_0x0c4cd4ac();
  if (iVar4 == 0) {
    iVar4 = FUN_0c4ca1c8(0x2c7b351c);
    if (iVar4 == 0) {
      return;
    }
    uVar9 = 0x2c7b4114;
    uVar3 = 0x2c7b3634;
  }
  else {
    iVar11 = *(int *)(iVar4 + 0x330);
    puVar12 = (undefined4 *)(iVar4 + 0x330);
    if (iVar11 == 0) {
      iVar4 = FUN_0c4ca1c8(0x2c7b351c);
      if (iVar4 == 0) {
        return;
      }
      uVar9 = 0x32a;
      uVar3 = 0x2c7b3660;
    }
    else {
      iVar5 = FUN_0c4c7288(puVar12);
      uVar6 = FUN_0c4ca1c8(0x2c7b351c);
      if (3 < uVar6) {
        param_3 = iVar5;
        func_0x0c0ec318(0x2c7b3820,0x2c7b4114);
      }
      if (iVar5 - 4U < 2) {
        param_4 = iVar5 + -4;
        uVar6 = FUN_0c4ca1c8(0x2c7b351c);
        if (uVar6 < 5) {
          miwear_rcvr_unlock_data(iVar11,15000);
          if (iVar5 == 4) {
            uVar6 = FUN_0c4ca1c8(0x2c7b351c);
            if (4 < uVar6) {
              func_0x0c0ebcfc(0x2c7b38cc,iVar11 + 0x18,0x10);
            }
            uVar6 = FUN_0c4ca1c8(0x2c7b351c);
            if (4 < uVar6) {
              func_0x0c0ebcfc(0x2c7b38e0,iVar11 + 0x78,0x40);
            }
            uVar6 = FUN_0c4ca1c8(0x2c7b351c);
            if (4 < uVar6) {
              func_0x0c0ebcfc(0x2c7b38f8,iVar11 + 0xbc,0x20);
            }
            uVar6 = FUN_0c4ca1c8(0x2c7b351c);
            if (4 < uVar6) {
              func_0x0c0ebcfc(0x2c7b3910,param_2,0x20);
            }
            iVar5 = 0x20;
            unaff_r7 = func_0x0c06674e(param_2,iVar11 + 0xbc);
            if (unaff_r7 == 0) {
              param_4 = func_0x0c0eb6d8();
              unaff_r7 = iVar11 + 0x38;
              iRam200ee4d4 = param_4;
              func_0x0c0e899c(0,auStack_48,unaff_r7);
              uVar6 = FUN_0c4ca1c8(0x2c7b351c);
              if (uVar6 < 5) {
                iRam200ee4d4 = func_0x0c0eb6d8();
                iVar5 = iVar11 + 0xdc;
                param_4 = iVar5;
                func_0x0c0e8a48(0,auStack_48,iVar11 + 0x78);
                uVar6 = FUN_0c4ca1c8(0x2c7b351c);
                if (uVar6 < 5) {
                  uVar6 = FUN_0c4ca1c8(0x2c7b351c);
                  if (4 < uVar6) {
                    func_0x0c0ebcfc(0x2c7b3960,iVar5,0x20);
                  }
                  iRam200ee4d4 = func_0x0c0eb6d8();
                  uStack_54 = func_0x0c434888(0x2c7b3978);
                  uStack_54 = uStack_54 & 0xffff;
                  uStack_4c = 0x40;
                  param_4 = 0xc;
                  uStack_58 = 0x2c7b3978;
                  iStack_50 = iVar11 + 0x102;
                  func_0x0c0e8b98(iVar5,0x20,0x2c7b4174);
                  uVar6 = FUN_0c4ca1c8(0x2c7b351c);
                  if (uVar6 < 5) {
                    uVar6 = FUN_0c4ca1c8(0x2c7b351c);
                    if (4 < uVar6) {
                      func_0x0c0ebcfc(0x2c7b3984,iVar11 + 0x102,0x10);
                    }
                    uVar6 = FUN_0c4ca1c8(0x2c7b351c);
                    if (4 < uVar6) {
                      func_0x0c0ebcfc(0x2c7b39a8,iVar11 + 0x112,0x10);
                    }
                    uVar6 = FUN_0c4ca1c8(0x2c7b351c);
                    if (4 < uVar6) {
                      func_0x0c0ebcfc(0x2c7b39cc,iVar11 + 0x122,0x10);
                    }
                    uVar6 = FUN_0c4ca1c8(0x2c7b351c);
                    if (4 < uVar6) {
                      func_0x0c0ebcfc(0x2c7b39f0,iVar11 + 0x132,0x10);
                    }
                    iRam200ee4d4 = func_0x0c0eb6d8();
                    func_0x0c4349f0(iVar4 + 0x350,iVar11 + 0x28,0x10);
                    func_0x0c4349f0(iVar4 + 0x360,unaff_r7,0x40);
                    FUN_0c4c71e4(puVar12,5);
                    FUN_0c4c72f4(puVar12,0xc);
                    return;
                  }
                  iVar4 = func_0x0c0eb6d8();
                  uVar9 = 0x2c7afba8;
                  uVar3 = 0x2c7b38a0;
                  in_lr = 0xc4d0411;
                  param_1 = iVar4 - iRam200ee4d4;
                  register0x00000054 = (BADSPACEBASE *)&uStack_58;
                }
                else {
                  iVar4 = func_0x0c0eb6d8();
                  uVar9 = 0x2c7b3958;
                  uVar3 = 0x2c7b38a0;
                  in_lr = 0xc4d03d3;
                  param_1 = iVar4 - iRam200ee4d4;
                  register0x00000054 = (BADSPACEBASE *)&uStack_58;
                }
              }
              else {
                iVar4 = func_0x0c0eb6d8();
                uVar9 = 0x2c7b3948;
                uVar3 = 0x2c7b38a0;
                in_lr = 0xc4d03e5;
                param_1 = iVar4 - iRam200ee4d4;
                register0x00000054 = (BADSPACEBASE *)&uStack_58;
              }
            }
            else {
              uVar13 = FUN_0c4ca1c8(0x2c7b351c);
              uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
              if ((int)uVar13 == 0) {
                auStack_48[0] = 7;
                goto LAB_0c4d00f0;
              }
              uVar3 = 0x2c7b3918;
              in_lr = 0xc4d0425;
              param_1 = iVar5;
              register0x00000054 = (BADSPACEBASE *)&uStack_58;
            }
          }
          else {
            uVar6 = FUN_0c4ca1c8(0x2c7b351c);
            if (4 < uVar6) {
              param_3 = 0x10;
              func_0x0c0ebcfc(0x2c7b3a10,iVar11 + 0x28);
            }
            uVar6 = FUN_0c4ca1c8(0x2c7b351c);
            if (4 < uVar6) {
              param_3 = 0x40;
              func_0x0c0ebcfc(0x2c7b3a28,iVar11 + 0x38);
            }
            uVar6 = FUN_0c4ca1c8(0x2c7b351c);
            if (4 < uVar6) {
              param_3 = 0x20;
              func_0x0c0ebcfc(0x2c7b3910,param_2);
            }
            piVar7 = (int *)FUN_0c4c6c44();
            if (piVar7 == (int *)0x0) {
              uVar13 = FUN_0c4ca1c8(0x2c7b351c);
              uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
              if ((int)uVar13 == 0) {
                auStack_48[0] = 100;
LAB_0c4d00f0:
                FUN_0c4c6878(param_1,0x12,3,auStack_48);
                *(undefined1 *)(iVar4 + 0x350) = 8;
                FUN_0c4c72f4(puVar12,4);
                FUN_0c4c72bc(puVar12);
                FUN_0c4c7188(puVar12,0);
                if (*(int *)(iVar11 + 0xb8) != 0) {
                  func_0x0c0e0aa0();
                  *(undefined4 *)(iVar11 + 0xb8) = 0;
                }
                return;
              }
              uVar3 = 0x2c7b3a40;
              in_lr = 0xc4d0311;
              param_1 = param_3;
              unaff_r7 = 0;
              register0x00000054 = (BADSPACEBASE *)&uStack_58;
            }
            else {
              func_0x0c4349f0(*piVar7 + 2,iVar11 + 0x38,0x40);
              func_0x0c4349f0(piVar7[1] + 2,param_2,0x20);
              FUN_0c4c6878(param_1,0x12,0xe,piVar7);
              FUN_0c4c6c84(piVar7);
              func_0x0c0ec354(*(undefined4 *)(iVar4 + 0x344));
              bVar1 = *(byte *)(iVar4 + 0x348);
              func_0x0c0ec37c(*(undefined4 *)(iVar4 + 0x344));
              bVar10 = bVar1 & 0xf0;
              if ((bVar1 & 0xf0) == 0) {
                return;
              }
              puVar2 = (undefined4 *)(iVar4 + 0x334);
              if (bVar10 == 0x10) {
                puVar2 = puVar12;
              }
              piVar7 = (int *)*puVar2;
              func_0x0c0ec354(piVar7[1]);
              param_1 = *piVar7;
              *piVar7 = 6;
              func_0x0c0ec37c(piVar7[1]);
              if (piVar7[3] == 0) {
                uVar6 = FUN_0c4ca1c8(0x2c7af8bc);
                if (uVar6 < 3) {
                  return;
                }
                uVar9 = 0x2c7af900;
                param_4 = 6;
                if (bVar10 == 0x10) {
                  uVar9 = 0x2c7af8f8;
                }
                uVar3 = 0x2c7af930;
              }
              else {
                uVar6 = FUN_0c4ca1c8(0x2c7af8bc);
                if (uVar6 < 3) {
                  return;
                }
                uVar9 = 0x2c7af8f8;
                if (bVar10 != 0x10) {
                  uVar9 = 0x2c7af900;
                }
                param_1 = (*(code *)piVar7[3])(param_1);
                param_4 = (*(code *)piVar7[3])(6);
                uVar3 = 0x2c7af908;
              }
            }
          }
        }
        else {
          param_1 = func_0x0c0eb6d8();
          uVar9 = 0x2c7b3888;
          param_1 = param_1 - iRam200ee4d4;
          uVar3 = 0x2c7b38a0;
          in_lr = 0xc4d02d7;
          param_4 = 0x200ee4d4;
          unaff_r7 = iVar5;
          register0x00000054 = (BADSPACEBASE *)&uStack_58;
        }
      }
      else {
        iVar8 = FUN_0c4ca1c8(0x2c7b351c);
        if (iVar8 == 0) {
          auStack_48[0] = 8;
          goto LAB_0c4d00f0;
        }
        param_1 = 5;
        uVar9 = 4;
        uVar3 = 0x2c7b3848;
        in_lr = 0xc4d02e5;
        param_4 = iVar5;
        unaff_r7 = iVar5;
        register0x00000054 = (BADSPACEBASE *)&uStack_58;
      }
    }
  }
  *(int *)((int)register0x00000054 + -4) = param_4;
  *(int *)((int)register0x00000054 + -8) = param_1;
  *(undefined4 *)((int)register0x00000054 + -0xc) = uVar9;
  *(undefined4 *)((int)register0x00000054 + -0x10) = uVar3;
  *(undefined4 *)((int)register0x00000054 + -0x14) = in_lr;
  *(int *)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined1 **)((int)register0x00000054 + -0x1c) = (undefined1 *)((int)register0x00000054 + -0xc)
  ;
  func_0x0c06aeb8(6,*(undefined4 *)((int)register0x00000054 + -0x10));
  return;
}


