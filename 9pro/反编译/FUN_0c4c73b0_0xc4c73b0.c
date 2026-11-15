//  @ 0xc4c73b0  (thumb)

/* WARNING: Possible PIC construction at 0x0c4d21ee: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d22e4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d22d0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d22ae: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d22ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d2298: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d2278: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d228e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cff78: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cffbc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cffd2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cffa6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cffea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cfe6c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cff6e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cff90: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4cff72) */
/* WARNING: Removing unreachable block (ram,0x0c4cfe70) */
/* WARNING: Removing unreachable block (ram,0x0c4cffee) */
/* WARNING: Removing unreachable block (ram,0x0c4cffaa) */
/* WARNING: Removing unreachable block (ram,0x0c4cffd6) */
/* WARNING: Removing unreachable block (ram,0x0c4cffc0) */
/* WARNING: Removing unreachable block (ram,0x0c4cff7c) */
/* WARNING: Removing unreachable block (ram,0x0c4d2292) */
/* WARNING: Removing unreachable block (ram,0x0c4d227c) */
/* WARNING: Removing unreachable block (ram,0x0c4d229c) */
/* WARNING: Removing unreachable block (ram,0x0c4d22f0) */
/* WARNING: Removing unreachable block (ram,0x0c4d22b2) */
/* WARNING: Removing unreachable block (ram,0x0c4d22d4) */
/* WARNING: Removing unreachable block (ram,0x0c4d22e8) */
/* WARNING: Removing unreachable block (ram,0x0c4cff94) */

void FUN_0c4c73b0(uint param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  char cVar9;
  int iVar10;
  uint unaff_r7;
  int iVar11;
  undefined1 uVar12;
  undefined4 in_lr;
  undefined8 uVar13;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  undefined1 uStack_73;
  undefined1 uStack_72;
  undefined1 uStack_71;
  byte bStack_70;
  byte bStack_6f;
  byte bStack_6e;
  byte bStack_6d;
  byte bStack_6c;
  undefined1 uStack_6b;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = func_0x0c4cd4ac();
  if (iVar1 == 0) {
    iVar1 = func_0x0c4ca1c8(0x2c7af8bc);
    if (iVar1 == 0) {
      return;
    }
    uVar6 = 0x2c7afa04;
    uVar7 = 0x2c7af98c;
  }
  else {
    func_0x0c0ec354(*(undefined4 *)(iVar1 + 0x344));
    cVar9 = *(char *)(iVar1 + 0x348);
    func_0x0c0ec37c(*(undefined4 *)(iVar1 + 0x344));
    uVar6 = param_3;
    unaff_r7 = param_3;
    if (cVar9 == '\x11') {
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      uVar8 = param_3;
      iVar1 = func_0x0c4cd4ac();
      if (iVar1 == 0) {
        iVar1 = func_0x0c4ca1c8(0x2c7b351c);
        if (iVar1 == 0) {
          return;
        }
        uVar6 = 0x2c7b4130;
        uVar7 = 0x2c7b3634;
        in_lr = 0xc4cff95;
        register0x00000054 = (BADSPACEBASE *)&uStack_90;
      }
      else {
        iVar11 = *(int *)(iVar1 + 0x330);
        iVar10 = iVar1 + 0x330;
        if (iVar11 != 0) {
          uVar3 = FUN_0c4c7288(iVar10);
          uVar4 = func_0x0c4ca1c8(0x2c7b351c);
          if (3 < uVar4) {
            uVar8 = uVar3;
            param_4 = param_3;
            func_0x0c0ec318(0x2c7b3684,0x2c7b4130);
          }
          if (uVar3 == 2) {
            if ((param_3 == 0) || (0x1f < (int)param_3)) {
              iVar2 = func_0x0c4ca1c8(0x2c7b351c);
              if (iVar2 != 0) {
                uVar7 = 0x2c7b36f8;
                in_lr = 0xc4cff7d;
                param_1 = uVar8;
                register0x00000054 = (BADSPACEBASE *)&uStack_90;
                goto SUB_0c0ec318;
              }
            }
            else {
              miwear_rcvr_unlock_data(iVar11,15000);
              param_4 = 0x20;
              uStack_73 = 0x20;
              uStack_72 = 0x20;
              puVar5 = (undefined1 *)local_bind_fsm(1);
              if (puVar5 == (undefined1 *)0x0) {
                uVar13 = func_0x0c4ca1c8(0x2c7b351c);
                uVar6 = (uint)((ulonglong)uVar13 >> 0x20);
                if ((int)uVar13 == 0) {
                  uStack_71 = 100;
                  goto LAB_0c4cfe04;
                }
                uVar7 = 0x2c7b3724;
                in_lr = 0xc4cffef;
                param_1 = uVar8;
                register0x00000054 = (BADSPACEBASE *)&uStack_90;
                goto SUB_0c0ec318;
              }
              uVar6 = func_0x0c0ec220(&uStack_68,&uStack_73);
              if (uVar6 == 0) {
                uVar6 = func_0x0c0ebd08(&uStack_48,&uStack_72);
                if (uVar6 == 0) {
                  param_4 = 1;
                  *puVar5 = 1;
                  func_0x0c0669b4(*(undefined4 *)(puVar5 + 4),&uStack_68);
                  uVar6 = func_0x0c0e1006(&bStack_70);
                  if (uVar6 == 0) {
                    uStack_80 = (uint)bStack_70;
                    uStack_84 = (uint)bStack_6f;
                    uStack_88 = (uint)bStack_6e;
                    uStack_8c = (uint)bStack_6d;
                    uStack_90 = (uint)bStack_6c;
                    func_0x0c068350(*(undefined4 *)(puVar5 + 8),0x12,0x2c7b3800,uStack_6b);
                    func_0x0c0669b4(*(undefined4 *)(puVar5 + 0xc),&uStack_48);
                    if (cRam200a1743 == '\x01') {
                      uVar12 = 1;
                    }
                    else {
                      uVar12 = 0;
                      if (cRam200a1743 == '\x04') {
                        uVar12 = 3;
                      }
                    }
                    puVar5[0x10] = uVar12;
                    func_0x0c0eb660(iVar11 + 0x18,0x10);
                    func_0x0c4349f0(*(undefined2 **)(puVar5 + 0x14) + 1,iVar11 + 0x18,
                                    **(undefined2 **)(puVar5 + 0x14));
                    func_0x0c4349f0(*(undefined4 *)(puVar5 + 0x18),param_2,param_3);
                    *(undefined1 *)(*(int *)(puVar5 + 0x18) + param_3) = 0;
                    FUN_0c4c6878(param_1,0x11,0xc,puVar5);
                    FUN_0c4c6bf8(puVar5);
                    FUN_0c4c71e4(iVar10,3);
                    return;
                  }
                  iVar2 = func_0x0c4ca1c8(0x2c7b351c);
                  if (iVar2 != 0) {
                    uVar7 = 0x2c7b37c8;
                    in_lr = 0xc4cffc1;
                    param_1 = uVar8;
                    register0x00000054 = (BADSPACEBASE *)&uStack_90;
                    goto SUB_0c0ec318;
                  }
                }
                else {
                  iVar2 = func_0x0c4ca1c8(0x2c7b351c);
                  if (iVar2 != 0) {
                    uVar7 = 0x2c7b3790;
                    in_lr = 0xc4cffd7;
                    param_1 = uVar8;
                    register0x00000054 = (BADSPACEBASE *)&uStack_90;
                    goto SUB_0c0ec318;
                  }
                }
              }
              else {
                iVar2 = func_0x0c4ca1c8(0x2c7b351c);
                if (iVar2 != 0) {
                  uVar7 = 0x2c7b3758;
                  in_lr = 0xc4cffab;
                  param_1 = uVar8;
                  register0x00000054 = (BADSPACEBASE *)&uStack_90;
                  goto SUB_0c0ec318;
                }
              }
            }
            uStack_71 = 2;
          }
          else {
            iVar2 = func_0x0c4ca1c8(0x2c7b351c);
            if (iVar2 != 0) {
              uVar6 = 2;
              uVar7 = 0x2c7b36bc;
              in_lr = 0xc4cfe71;
              param_1 = uVar3;
              register0x00000054 = (BADSPACEBASE *)&uStack_90;
              goto SUB_0c0ec318;
            }
            uStack_71 = 8;
          }
LAB_0c4cfe04:
          FUN_0c4c6878(param_1,0x11,3,&uStack_71);
          *(undefined1 *)(iVar1 + 0x350) = 8;
          FUN_0c4c72f4(iVar10,4);
          FUN_0c4c72bc(iVar10);
          FUN_0c4c7188(iVar10,0);
          if (*(int *)(iVar11 + 0xb8) != 0) {
            func_0x0c0e0aa0();
            *(undefined4 *)(iVar11 + 0xb8) = 0;
          }
          return;
        }
        iVar1 = func_0x0c4ca1c8(0x2c7b351c);
        if (iVar1 == 0) {
          return;
        }
        uVar6 = 0x2cb;
        uVar7 = 0x2c7b3660;
        in_lr = 0xc4cff73;
        register0x00000054 = (BADSPACEBASE *)&uStack_90;
      }
    }
    else {
      if (cVar9 != '\x12') {
        return;
      }
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      uVar8 = param_3;
      iVar1 = func_0x0c4cd4ac();
      if (iVar1 != 0) {
        iVar10 = iVar1 + 0x330;
        iVar11 = *(int *)(iVar1 + 0x330);
        uVar3 = FUN_0c4c7288(iVar10);
        uVar4 = func_0x0c4ca1c8(0x2c7b41a4);
        if (3 < uVar4) {
          uVar8 = uVar3;
          param_4 = param_3;
          func_0x0c0ec318(0x2c7b46b4,0x2c7b49ac);
        }
        if (uVar3 == 2) {
          if ((param_3 == 0) || (0x1f < (int)param_3)) {
            iVar11 = func_0x0c4ca1c8(0x2c7b41a4);
            if (iVar11 != 0) {
              uVar7 = 0x2c7b472c;
              in_lr = 0xc4d229d;
              param_1 = uVar8;
              register0x00000054 = (BADSPACEBASE *)&uStack_98;
              goto SUB_0c0ec318;
            }
          }
          else {
            miwear_rcvr_unlock_data(iVar11,15000);
            param_4 = 0x20;
            uStack_73 = 0x20;
            uStack_72 = 0x20;
            puVar5 = (undefined1 *)local_bind_fsm(0);
            if (puVar5 == (undefined1 *)0x0) {
              uVar13 = func_0x0c4ca1c8(0x2c7b41a4);
              uVar6 = (uint)((ulonglong)uVar13 >> 0x20);
              if ((int)uVar13 == 0) {
                uStack_71 = 100;
                goto LAB_0c4d222c;
              }
              uVar7 = 0x2c7b4758;
              in_lr = 0xc4d22f1;
              param_1 = uVar8;
              register0x00000054 = (BADSPACEBASE *)&uStack_98;
              goto SUB_0c0ec318;
            }
            uVar6 = func_0x0c0ec220(&uStack_68,&uStack_73);
            if (uVar6 == 0) {
              uVar6 = func_0x0c0ebd08(&uStack_48,&uStack_72);
              if (uVar6 == 0) {
                *puVar5 = 2;
                func_0x0c0669b4(*(undefined4 *)(puVar5 + 4),&uStack_68);
                uVar6 = func_0x0c0e1006(&bStack_70);
                if (uVar6 == 0) {
                  uStack_88 = (uint)bStack_70;
                  uStack_8c = (uint)bStack_6f;
                  uStack_90 = (uint)bStack_6e;
                  uStack_94 = (uint)bStack_6d;
                  uStack_98 = (uint)bStack_6c;
                  func_0x0c068350(*(undefined4 *)(puVar5 + 8),0x12,0x2c7b3800,uStack_6b);
                  func_0x0c0669b4(*(undefined4 *)(puVar5 + 0xc),&uStack_48);
                  cVar9 = *(char *)(iVar11 + 0x11c);
                  if (cVar9 != '\x02') {
                    cVar9 = '\x03';
                  }
                  puVar5[0x10] = cVar9;
                  uVar6 = func_0x0c4ca1c8(0x2c7b41a4);
                  if (uVar6 < 4) {
                    func_0x0c4349f0(*(undefined4 *)(puVar5 + 0x18),param_2,param_3);
                    *(undefined1 *)(*(int *)(puVar5 + 0x18) + param_3) = 0;
                    FUN_0c4c6878(param_1,0x11,0xc,puVar5);
                    FUN_0c4c6bf8(puVar5);
                    FUN_0c4c71e4(iVar10,3);
                    return;
                  }
                  param_1 = 0x2c7b4670;
                  param_4 = 0x2c7b4680;
                  uVar7 = 0x2c7b4838;
                  if (*(byte *)(iVar11 + 0x11c) != 2) {
                    param_1 = 0x2c7b4680;
                  }
                  in_lr = 0xc4d21f3;
                  uVar6 = (uint)*(byte *)(iVar11 + 0x11c);
                  register0x00000054 = (BADSPACEBASE *)&uStack_98;
                  goto SUB_0c0ec318;
                }
                iVar11 = func_0x0c4ca1c8(0x2c7b41a4);
                if (iVar11 != 0) {
                  uVar7 = 0x2c7b4800;
                  in_lr = 0xc4d22e9;
                  param_1 = uVar8;
                  register0x00000054 = (BADSPACEBASE *)&uStack_98;
                  goto SUB_0c0ec318;
                }
              }
              else {
                uStack_7c = uVar6;
                iVar11 = func_0x0c4ca1c8(0x2c7b41a4);
                if (iVar11 != 0) {
                  uVar7 = 0x2c7b47c8;
                  in_lr = 0xc4d22d5;
                  uVar6 = uStack_7c;
                  param_1 = uVar8;
                  register0x00000054 = (BADSPACEBASE *)&uStack_98;
                  goto SUB_0c0ec318;
                }
              }
            }
            else {
              uStack_7c = uVar6;
              iVar11 = func_0x0c4ca1c8(0x2c7b41a4);
              if (iVar11 != 0) {
                uVar7 = 0x2c7b478c;
                in_lr = 0xc4d22b3;
                uVar6 = uStack_7c;
                param_1 = uVar8;
                register0x00000054 = (BADSPACEBASE *)&uStack_98;
                goto SUB_0c0ec318;
              }
            }
          }
          uStack_71 = 2;
        }
        else {
          iVar11 = func_0x0c4ca1c8(0x2c7b41a4);
          if (iVar11 != 0) {
            uVar6 = 2;
            uVar7 = 0x2c7b46f0;
            in_lr = 0xc4d227d;
            param_1 = uVar3;
            register0x00000054 = (BADSPACEBASE *)&uStack_98;
            goto SUB_0c0ec318;
          }
          uStack_71 = 8;
        }
LAB_0c4d222c:
        FUN_0c4c6878(param_1,0x11,3,&uStack_71);
        *(undefined1 *)(iVar1 + 0x350) = 8;
        FUN_0c4c72f4(iVar10,4);
        FUN_0c4c72bc(iVar10);
        return;
      }
      iVar1 = func_0x0c4ca1c8(0x2c7b41a4);
      if (iVar1 == 0) {
        return;
      }
      uVar6 = 0x2c7b49ac;
      uVar7 = 0x2c7b4688;
      in_lr = 0xc4d2293;
      register0x00000054 = (BADSPACEBASE *)&uStack_98;
    }
  }
SUB_0c0ec318:
  *(uint *)((int)register0x00000054 + -4) = param_4;
  *(uint *)((int)register0x00000054 + -8) = param_1;
  *(uint *)((int)register0x00000054 + -0xc) = uVar6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = uVar7;
  *(undefined4 *)((int)register0x00000054 + -0x14) = in_lr;
  *(uint *)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined1 **)((int)register0x00000054 + -0x1c) = (undefined1 *)((int)register0x00000054 + -0xc)
  ;
  func_0x0c06aeb8(6,*(undefined4 *)((int)register0x00000054 + -0x10));
  return;
}


