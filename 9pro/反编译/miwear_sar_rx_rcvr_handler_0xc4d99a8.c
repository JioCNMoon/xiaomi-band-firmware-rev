// miwear_sar_rx_rcvr_handler @ 0xc4d99a8  (thumb)

/* WARNING: Possible PIC construction at 0x0c4cc548: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cc5ae: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cc5be: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cc5b6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cc56c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cc540: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cc52e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cc55a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d9a82: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d4aa0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d4942: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d4a98: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d4d64: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d4caa: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d494e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d4ca2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d4d5a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d4cce: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d49e0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d4a06: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d4d02: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d4d0e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d4cf8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d4bc4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d4bd6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d4ce4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d4d34: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d4a2c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d4c96: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d9adc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d9a28: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4d9ae0) */
/* WARNING: Removing unreachable block (ram,0x0c4d4c9a) */
/* WARNING: Removing unreachable block (ram,0x0c4d4a30) */
/* WARNING: Removing unreachable block (ram,0x0c4d4d38) */
/* WARNING: Removing unreachable block (ram,0x0c4d4ce8) */
/* WARNING: Removing unreachable block (ram,0x0c4d4bda) */
/* WARNING: Removing unreachable block (ram,0x0c4d4bc8) */
/* WARNING: Removing unreachable block (ram,0x0c4d4cfc) */
/* WARNING: Removing unreachable block (ram,0x0c4d4d12) */
/* WARNING: Removing unreachable block (ram,0x0c4d4d06) */
/* WARNING: Removing unreachable block (ram,0x0c4d4a0a) */
/* WARNING: Removing unreachable block (ram,0x0c4d4cd2) */
/* WARNING: Removing unreachable block (ram,0x0c4d4d5e) */
/* WARNING: Removing unreachable block (ram,0x0c4d4ca6) */
/* WARNING: Removing unreachable block (ram,0x0c4d4952) */
/* WARNING: Removing unreachable block (ram,0x0c4d4cae) */
/* WARNING: Removing unreachable block (ram,0x0c4d4d68) */
/* WARNING: Removing unreachable block (ram,0x0c4d4a9c) */
/* WARNING: Removing unreachable block (ram,0x0c4d4946) */
/* WARNING: Removing unreachable block (ram,0x0c4d4aa4) */
/* WARNING: Removing unreachable block (ram,0x0c4d9a86) */
/* WARNING: Removing unreachable block (ram,0x0c4cc55e) */
/* WARNING: Removing unreachable block (ram,0x0c4cc532) */
/* WARNING: Removing unreachable block (ram,0x0c4cc544) */
/* WARNING: Removing unreachable block (ram,0x0c4cc570) */
/* WARNING: Removing unreachable block (ram,0x0c4cc5ba) */
/* WARNING: Removing unreachable block (ram,0x0c4cc5c2) */
/* WARNING: Removing unreachable block (ram,0x0c4cc5b2) */
/* WARNING: Removing unreachable block (ram,0x0c4cc54c) */
/* WARNING: Removing unreachable block (ram,0x0c4d9a2c) */

uint miwear_sar_rx_rcvr_handler
               (int param_1,ushort *param_2,ushort *param_3,ushort *param_4,ushort param_5)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  ushort *puVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  ushort *unaff_r4;
  int unaff_r7;
  ushort *puVar11;
  ushort *puVar12;
  undefined4 in_lr;
  undefined8 uVar13;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  ushort *puStack_34;
  ushort *puStack_30;
  ushort *puStack_2c;
  ushort *puStack_28;
  ushort *puStack_24;
  
  puVar11 = (ushort *)(uint)param_5;
  uVar1 = *(ushort *)(param_1 + 0xe);
  puVar2 = param_3;
  puVar10 = param_4;
  uVar9 = FUN_0c4ca1c8(0x2c7b9124);
  if (4 < uVar9) {
    puVar7 = (ushort *)0x2c7b9618;
    uVar4 = 0x2c7b9134;
    puStack_28 = puVar11;
    in_lr = 0xc4d9a2d;
    puVar11 = (ushort *)(uint)uVar1;
    puVar10 = param_2;
    unaff_r7 = param_1;
    register0x00000054 = (BADSPACEBASE *)&puStack_28;
    goto SUB_0c0ec318;
  }
  if (param_3 == (ushort *)0x1) {
    puVar2 = (ushort *)(*(ushort *)(param_1 + 0x10) & 0x100);
    if ((*(ushort *)(param_1 + 0x10) & 0x100) == 0) {
      puVar7 = (ushort *)0x4;
      puVar10 = puVar7;
      if (puVar11 < (ushort *)0x5) goto LAB_0c4d9a62;
    }
    else {
      if (param_2 != (ushort *)0x2) {
        puVar10 = (ushort *)0x4;
        puVar7 = (ushort *)0x4;
      }
      else {
        puVar10 = (ushort *)0x6;
        puVar7 = (ushort *)0x6;
      }
      puVar2 = (ushort *)(uint)(param_2 == (ushort *)0x2);
      if (puVar11 <= puVar7) {
LAB_0c4d9a62:
        iVar3 = FUN_0c4ca1c8(0x2c7b9124);
        if (iVar3 == 0) {
          return 0;
        }
        puVar7 = (ushort *)0x2c7b9600;
        uVar4 = 0x2c7b91b4;
        goto SUB_0c0ec318;
      }
    }
    puVar5 = puVar11;
    puStack_28 = param_4;
    puVar10 = (ushort *)miwear_unlock_add_confirm_by_hdl(param_1,param_4);
    if (puVar10 != (ushort *)0x0) {
      iVar3 = FUN_0c4ca1c8(0x2c7b9124);
      if (iVar3 == 0) {
        return 0;
      }
      puVar7 = (ushort *)0x2c7b9618;
      uVar4 = 0x2c7b91f4;
      goto SUB_0c0ec318;
    }
    uVar9 = FUN_0c4ca1c8(0x2c7b9124);
    if (4 < uVar9) {
      puVar5 = puVar11;
      uVar9 = func_0x0c0ec318(0x2c7b922c,0x2c7b9618);
      puVar2 = puVar10;
    }
    puVar10 = puVar2;
    puVar7 = (ushort *)((int)puVar11 - (int)puVar7 & 0xffff);
    puVar11 = puVar7;
    if (param_2 == (ushort *)0x5) goto LAB_0c4cc740;
    if (param_2 == (ushort *)0x7) {
      uVar9 = FUN_0c4ca1c8(0x2c7b9124);
      if (uVar9 < 5) {
LAB_0c4cc74c:
        uVar9 = FUN_0c4cd6ec(2,&stack0xffffffe8);
        return uVar9;
      }
      uVar4 = 0x2c7b9184;
      in_lr = 0xc4d9ae1;
      puVar11 = puVar5;
      unaff_r7 = param_1;
      register0x00000054 = (BADSPACEBASE *)&puStack_28;
      goto SUB_0c0ec318;
    }
  }
  else {
    if (param_2 == (ushort *)0x5) {
LAB_0c4cc740:
      puVar12 = (ushort *)(param_1 + 0x560);
      puVar10 = puVar11;
      func_0x0c0ec354(*(undefined4 *)(param_1 + 0x654));
      puVar2 = (ushort *)miwear_gatt_notify(puVar12,1);
      puStack_2c = puVar11 + 1;
      puVar5 = (ushort *)func_0x0c0e0a8c(puStack_2c);
      if (puVar5 == (ushort *)0x0) {
        puVar11 = puStack_2c;
        iVar3 = FUN_0c4ca1c8(0x2c7b12f8);
        if (iVar3 != 0) {
          puVar7 = (ushort *)FUN_0c4d5244(puVar2);
          uVar4 = 0x2c7b5a08;
          in_lr = 0xc4d4c9b;
          unaff_r7 = param_1;
          register0x00000054 = (BADSPACEBASE *)&uStack_48;
          goto SUB_0c0ec318;
        }
LAB_0c4d4c16:
        func_0x0c0ec37c(*(undefined4 *)(param_1 + 0x654));
      }
      else {
        func_0x0c4349c0(puVar5,0);
        *puVar5 = (ushort)puVar11;
        func_0x0c4349f0(puVar5 + 1,param_4);
        uVar9 = FUN_0c4ca1c8(0x2c7b12f8);
        if (3 < uVar9) {
          puStack_24 = (ushort *)(uint)*puVar5;
          puStack_28 = (ushort *)(uint)puVar5[2];
          puStack_2c = (ushort *)(uint)puVar5[1];
          uStack_44 = FUN_0c4d5244(puVar2);
          uVar4 = 0x2c7b5a2c;
          uStack_48 = 1;
          in_lr = 0xc4d4a31;
          puVar7 = puStack_24;
          puVar11 = puStack_28;
          puVar10 = puStack_2c;
          unaff_r7 = param_1;
          register0x00000054 = (BADSPACEBASE *)&uStack_48;
          goto SUB_0c0ec318;
        }
        puVar6 = (undefined4 *)func_0x0c0e0a8c(0xc);
        if (puVar6 == (undefined4 *)0x0) {
          uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
          if ((int)uVar13 == 0) {
            func_0x0c0e0aa0(puVar5);
            func_0x0c0ec37c(*(undefined4 *)(param_1 + 0x654));
            return 0xffffffff;
          }
          uVar4 = 0x2c7b5a8c;
          in_lr = 0xc4d4d39;
          puVar7 = (ushort *)((ulonglong)uVar13 >> 0x20);
          unaff_r7 = param_1;
          register0x00000054 = (BADSPACEBASE *)&uStack_48;
          goto SUB_0c0ec318;
        }
        puVar11 = (ushort *)0xc;
        func_0x0c4349c0(puVar6,0);
        puVar10 = (ushort *)(uint)puVar5[2];
        if (puVar10 == (ushort *)0x1) {
          uVar9 = FUN_0c4ca1c8(0x2c7b12f8);
          if (3 < uVar9) {
            func_0x0c0ec318(0x2c7b5aac);
          }
          puVar10 = (ushort *)(uint)(byte)puVar5[3];
          if (puVar10 == (ushort *)0x0) {
            *puVar6 = puVar5;
            FUN_0c4d52c0(puVar2,puVar6);
            iVar3 = FUN_0c4d51e8(puVar2);
            if (iVar3 == -1) {
              uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
              if ((uint)uVar13 < 4) {
                puVar7 = puVar5 + 4;
                func_0x0c0ebcfc(0x2c7b5b68,puVar7,0x10);
                func_0x0c0e9300(puVar2 + 0x1a,0xc554015,0);
                func_0x0c0e9398(*(undefined4 *)(puVar2 + 0x1a),45000,puVar2);
                uVar4 = FUN_0c4c7f58();
                puVar2[0x18] = 0;
                puVar2[0x19] = 0;
                *(byte *)((int)puVar2 + 0x39) = 0;
                puVar2[0] = 0xfffe;
                puVar2[1] = 0xffff;
                *(undefined4 *)(puVar2 + 2) = uVar4;
                puVar2[0x1d] = 1;
                puVar2[0x1e] = puVar5[1];
                FUN_0c4c7f7c(puVar2);
                uVar9 = FUN_0c4ca1c8(0x2c7b12f8);
                if (3 < uVar9) {
                  func_0x0c0ec318(0x2c7b5b7c,*(undefined4 *)(puVar2 + 2));
                }
                uVar4 = func_0x0c0eb6d8();
                puVar11 = (ushort *)0x10;
                *(undefined4 *)(puVar2 + 0x10) = uVar4;
                func_0x0c4349f0((byte *)((int)puVar2 + 0x51),puVar7);
                func_0x0c0e8d54(puVar2 + 0x32);
                puVar10 = *(ushort **)(puVar5 + 0xc);
                uVar1 = puVar5[3];
                *(ushort **)(puVar2 + 0x26) = puVar10;
                uVar9 = FUN_0c4ca1c8(0x2c7b12f8);
                uStack_3c = (uint)(byte)((byte)uVar1 >> 4);
                if (uVar9 < 4) {
                  uStack_38 = 0xc554359;
                  uStack_40 = *(undefined4 *)(puVar2 + 0x32);
                  uStack_44 = *(undefined4 *)(puVar2 + 2);
                  uStack_48 = *(undefined4 *)(puVar5 + 0xc);
                  uVar9 = func_0x0c0e9638(1,*(undefined1 *)((int)puVar5 + 7),puVar7,0x10);
                  func_0x0c0ec37c(*(undefined4 *)(param_1 + 0x654));
                  return uVar9;
                }
                uVar4 = 0x2c7b5bb4;
                in_lr = 0xc4d4bc9;
                puVar7 = *(ushort **)(puVar5 + 0xc);
                unaff_r7 = param_1;
                register0x00000054 = (BADSPACEBASE *)&uStack_48;
              }
              else {
                uVar4 = 0x2c7b5b1c;
                in_lr = 0xc4d4bdb;
                puVar7 = (ushort *)((ulonglong)uVar13 >> 0x20);
                unaff_r7 = param_1;
                register0x00000054 = (BADSPACEBASE *)&uStack_48;
              }
            }
            else if (*(int *)(puVar2 + 0x22) == 0) {
              iVar8 = FUN_0c4d5224(puVar2);
              if (iVar8 == 3) {
                FUN_0c4d5204(puVar2,0);
                uVar9 = FUN_0c4ca1c8(0x2c7b12f8);
                if (2 < uVar9) {
                  func_0x0c0ec318(0x2c7b5c84);
                }
                puVar11 = puVar2;
                func_0x0c0e9398(*(undefined4 *)(puVar2 + 0x1a),45000);
                uVar4 = func_0x0c0eb6d8();
                *(undefined4 *)(puVar2 + 0x10) = uVar4;
                puVar2[0x1d] = 1;
                puVar2[0x1e] = puVar5[1];
                func_0x0c0ec37c(*(undefined4 *)(param_1 + 0x654));
                puVar10 = *(ushort **)(puVar2 + 0x3a);
                if ((puVar10 == puVar12) || (iVar8 = FUN_0c4ca1c8(0x2c7b12f8), iVar8 == 0)) {
                  puVar7 = (ushort *)FUN_0c4d4040(puVar2,puVar6);
                  if (puVar7 == (ushort *)0x0) {
                    uVar9 = FUN_0c4ca1c8(0x2c7b12f8);
                    if (uVar9 < 4) {
                      return 0;
                    }
                    uVar4 = 0x2c7b5d68;
                    in_lr = 0xc4d4a0b;
                    puVar7 = *(ushort **)puVar2;
                    puVar11 = (ushort *)0x0;
                    unaff_r7 = param_1;
                    register0x00000054 = (BADSPACEBASE *)&uStack_48;
                  }
                  else {
                    iVar8 = FUN_0c4ca1c8(0x2c7b12f8);
                    if (iVar8 == 0) {
                      FUN_0c4d5744(puVar2,iVar3);
                      return 0xffffffff;
                    }
                    uVar4 = 0x2c7b5cec;
                    in_lr = 0xc4d4d07;
                    unaff_r7 = param_1;
                    register0x00000054 = (BADSPACEBASE *)&uStack_48;
                  }
                }
                else {
                  uVar4 = 0x2c7b5cc0;
                  in_lr = 0xc4d49e5;
                  puVar7 = *(ushort **)(puVar2 + 0x3a);
                  puVar11 = puVar12;
                  unaff_r7 = param_1;
                  register0x00000054 = (BADSPACEBASE *)&uStack_48;
                }
              }
              else {
                iVar3 = FUN_0c4ca1c8(0x2c7b12f8);
                if (iVar3 == 0) goto LAB_0c4d4c2e;
                uVar4 = 0x2c7b5c54;
                in_lr = 0xc4d4d13;
                puVar7 = (ushort *)(uint)*(byte *)((int)puVar2 + 0x39);
                unaff_r7 = param_1;
                register0x00000054 = (BADSPACEBASE *)&uStack_48;
              }
            }
            else {
              iVar3 = FUN_0c4ca1c8(0x2c7b12f8);
              if (iVar3 == 0) {
LAB_0c4d4c2e:
                FUN_0c4d4fc0(puVar2,puVar6);
                func_0x0c0ec37c(*(undefined4 *)(param_1 + 0x654));
                return 0xffffffff;
              }
              uVar4 = 0x2c7b5bec;
              in_lr = 0xc4d4cfd;
              puVar7 = *(ushort **)(puVar2 + 0x22);
              unaff_r7 = param_1;
              register0x00000054 = (BADSPACEBASE *)&uStack_48;
            }
            goto SUB_0c0ec318;
          }
          iVar3 = FUN_0c4ca1c8(0x2c7b12f8);
          if (iVar3 != 0) {
            uVar4 = 0x2c7b5adc;
            in_lr = 0xc4d4ce9;
            puVar7 = (ushort *)(uint)(byte)puVar5[3];
            unaff_r7 = param_1;
            register0x00000054 = (BADSPACEBASE *)&uStack_48;
            goto SUB_0c0ec318;
          }
        }
        else {
          iVar3 = FUN_0c4d5224(puVar2);
          if (iVar3 == 3) {
            iVar3 = FUN_0c4ca1c8(0x2c7b12f8);
            if (iVar3 != 0) {
              uVar4 = 0x2c7b5ddc;
              in_lr = 0xc4d4cd3;
              puVar7 = (ushort *)(uint)puVar5[2];
              unaff_r7 = param_1;
              register0x00000054 = (BADSPACEBASE *)&uStack_48;
              goto SUB_0c0ec318;
            }
          }
          else {
            puVar12 = (ushort *)FUN_0c4d51e8(puVar2);
            if (puVar12 == (ushort *)0xffffffff) {
              iVar3 = FUN_0c4ca1c8(0x2c7b12f8);
              if (iVar3 == 0) {
                func_0x0c0e0aa0(puVar5);
                func_0x0c0e0aa0(puVar6);
                func_0x0c0ec37c(*(undefined4 *)(param_1 + 0x654));
                return 0xffffffff;
              }
              uVar4 = 0x2c7b5e4c;
              in_lr = 0xc4d4d5f;
              puVar7 = (ushort *)(uint)puVar5[2];
              unaff_r7 = param_1;
              register0x00000054 = (BADSPACEBASE *)&uStack_48;
              goto SUB_0c0ec318;
            }
            puVar10 = (ushort *)(uint)puVar2[0x1e];
            if ((ushort *)(uint)puVar5[1] == puVar10) {
              uVar9 = FUN_0c4ca1c8(0x2c7b12f8);
              if (3 < uVar9) {
                uVar4 = 0x2c7b5eec;
                in_lr = 0xc4d4953;
                puVar7 = (ushort *)(uint)puVar5[2];
                puVar11 = puVar12;
                unaff_r7 = param_1;
                register0x00000054 = (BADSPACEBASE *)&uStack_48;
                goto SUB_0c0ec318;
              }
              puVar11 = (ushort *)(uint)puVar5[2];
              puVar10 = (ushort *)(puVar2[0x1d] + 1);
              if (puVar11 == puVar10) {
                puVar2[0x1d] = puVar5[2];
                iVar3 = FUN_0c4d5338(puVar2);
                if (iVar3 == 0) {
                  iVar3 = FUN_0c4d5224(puVar2);
                  if (iVar3 == 1) {
                    *puVar6 = puVar5;
                    FUN_0c4d52c0(puVar2,puVar6);
                    puVar10 = (ushort *)(uint)puVar5[1];
                    if (puVar10 <= (ushort *)(uint)puVar5[2]) {
                      uVar4 = func_0x0c0eb6d8();
                      *(undefined4 *)(puVar2 + 0x12) = uVar4;
                    }
                    puVar11 = puVar2;
                    func_0x0c0e9398(*(undefined4 *)(puVar2 + 0x1a),45000);
                    func_0x0c0ec37c(*(undefined4 *)(param_1 + 0x654));
                    uVar9 = FUN_0c4ca1c8(0x2c7b12f8);
                    if (3 < uVar9) {
                      func_0x0c0ec318(0x2c7b5fb0);
                    }
                    puVar7 = (ushort *)FUN_0c4d4040(puVar2,puVar6);
                    if (puVar7 == (ushort *)0x0) {
                      uVar9 = FUN_0c4ca1c8(0x2c7b12f8);
                      if (uVar9 < 4) goto LAB_0c4d4902;
                      uVar4 = 0x2c7b5fe8;
                      in_lr = 0xc4d4a9d;
                      puVar7 = *(ushort **)puVar2;
                      puVar11 = (ushort *)0x0;
                      unaff_r7 = param_1;
                      register0x00000054 = (BADSPACEBASE *)&uStack_48;
                    }
                    else {
                      iVar3 = FUN_0c4ca1c8(0x2c7b12f8);
                      if (iVar3 == 0) {
                        FUN_0c4d5744(puVar2,puVar12);
                        return 0xffffffff;
                      }
                      uVar4 = 0x2c7b56ac;
                      in_lr = 0xc4d4d69;
                      unaff_r7 = param_1;
                      register0x00000054 = (BADSPACEBASE *)&uStack_48;
                    }
                  }
                  else {
                    func_0x0c0e0aa0(puVar5);
                    func_0x0c0e0aa0(puVar6);
                    uVar9 = FUN_0c4ca1c8(0x2c7b12f8);
                    if (uVar9 < 4) goto LAB_0c4d4902;
                    puVar7 = (ushort *)FUN_0c4d5224(puVar2);
                    uVar4 = 0x2c7b6028;
                    in_lr = 0xc4d4947;
                    unaff_r7 = param_1;
                    register0x00000054 = (BADSPACEBASE *)&uStack_48;
                  }
                }
                else {
                  *puVar6 = puVar5;
                  FUN_0c4d52c0(puVar2,puVar6);
                  puVar10 = (ushort *)(uint)puVar5[1];
                  if (puVar10 <= (ushort *)(uint)puVar5[2]) {
                    uVar4 = func_0x0c0eb6d8();
                    *(undefined4 *)(puVar2 + 0x12) = uVar4;
                  }
                  func_0x0c0e9398(*(undefined4 *)(puVar2 + 0x1a),45000);
                  uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
                  if ((uint)uVar13 < 4) {
LAB_0c4d4902:
                    func_0x0c0ec37c(*(undefined4 *)(param_1 + 0x654));
                    return 0;
                  }
                  uVar4 = 0x2c7b607c;
                  in_lr = 0xc4d4aa5;
                  puVar7 = (ushort *)((ulonglong)uVar13 >> 0x20);
                  puVar11 = puVar2;
                  unaff_r7 = param_1;
                  register0x00000054 = (BADSPACEBASE *)&uStack_48;
                }
                goto SUB_0c0ec318;
              }
              iVar3 = FUN_0c4ca1c8(0x2c7b12f8);
              if (iVar3 != 0) {
                func_0x0c0ec318(0x2c7b5f2c,puVar2[0x1d] + 1,puVar5[2]);
              }
              func_0x0c0e0aa0(puVar5);
              func_0x0c0e0aa0(puVar6);
              puVar11 = (ushort *)(uint)(byte)puVar2[0x1c];
              FUN_0c4d5930(*(undefined4 *)(param_1 + 0x658),(byte *)((int)puVar2 + 0x51));
              uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
              if (2 < (uint)uVar13) {
                uVar4 = 0x2c7b5f7c;
                in_lr = 0xc4d4caf;
                puVar7 = (ushort *)((ulonglong)uVar13 >> 0x20);
                unaff_r7 = param_1;
                register0x00000054 = (BADSPACEBASE *)&uStack_48;
                goto SUB_0c0ec318;
              }
              FUN_0c4d5744(puVar2,puVar12,6);
              goto LAB_0c4d4c16;
            }
            iVar3 = FUN_0c4ca1c8(0x2c7b12f8);
            if (iVar3 != 0) {
              uVar4 = 0x2c7b5e8c;
              in_lr = 0xc4d4ca7;
              puVar7 = (ushort *)(uint)puVar2[0x1e];
              puVar11 = (ushort *)(uint)puVar5[2];
              unaff_r7 = param_1;
              register0x00000054 = (BADSPACEBASE *)&uStack_48;
              goto SUB_0c0ec318;
            }
          }
        }
        func_0x0c0e0aa0(puVar5);
        func_0x0c0e0aa0(puVar6);
        func_0x0c0ec37c(*(undefined4 *)(param_1 + 0x654));
      }
      return 0xffffffff;
    }
    puVar7 = puVar11;
    if (param_2 == (ushort *)0x7) {
      uVar9 = FUN_0c4ca1c8(0x2c7b9124);
      if (4 < uVar9) {
        uVar4 = 0x2c7b9184;
        in_lr = 0xc4d9a87;
        puVar11 = puVar2;
        unaff_r7 = param_1;
        register0x00000054 = (BADSPACEBASE *)&puStack_28;
        goto SUB_0c0ec318;
      }
      goto LAB_0c4cc74c;
    }
  }
  if (param_2 != (ushort *)0x2) {
    return uVar9;
  }
  puVar10 = (ushort *)0x0;
  uVar1 = *(ushort *)(param_1 + 0xe);
  puStack_2c = (ushort *)0x0;
  uStack_38 = (uint)uVar1;
  puVar11 = puVar7;
  puStack_34 = param_4;
  puStack_30 = puVar7;
  puVar2 = (ushort *)func_0x0c0e0a8c(0x150);
  if (puVar2 == (ushort *)0x0) {
    uVar13 = FUN_0c4ca1c8(0x2c7b1f6c);
    uVar9 = (uint)uVar13;
    if (uVar9 != 0) {
      uVar4 = 0x2c7b1fb0;
      in_lr = 0xc4cc55f;
      puVar7 = (ushort *)((ulonglong)uVar13 >> 0x20);
      unaff_r7 = param_1;
      register0x00000054 = (BADSPACEBASE *)&uStack_38;
      goto SUB_0c0ec318;
    }
  }
  else {
    func_0x0c5119c4(&puStack_28,param_4,puVar7);
    puVar11 = puVar2;
    iVar3 = func_0x0c512758(&puStack_28,0x2c7cd844);
    if (iVar3 == 0) {
      iVar3 = FUN_0c4ca1c8(0x2c7b1f6c);
      if (iVar3 != 0) {
        if (unaff_r4 == (ushort *)0x0) {
          unaff_r4 = (ushort *)0x2c7afa4c;
        }
        uVar4 = 0x2c7b1fdc;
        in_lr = 0xc4cc533;
        puVar7 = (ushort *)0x2c7b2340;
        puVar11 = unaff_r4;
        puVar10 = (ushort *)0x2c7afa4c;
        unaff_r7 = param_1;
        register0x00000054 = (BADSPACEBASE *)&uStack_38;
        goto SUB_0c0ec318;
      }
    }
    else {
      iVar3 = FUN_0c4d5bf0(uVar1,puVar2);
      if (iVar3 == 0) {
        uVar13 = FUN_0c4ca1c8(0x2c7b1f6c);
        if (3 < (uint)uVar13) {
          uVar4 = 0x2c7b2008;
          in_lr = 0xc4cc545;
          puVar7 = (ushort *)((ulonglong)uVar13 >> 0x20);
          unaff_r7 = param_1;
          register0x00000054 = (BADSPACEBASE *)&uStack_38;
          goto SUB_0c0ec318;
        }
      }
      else {
        iVar3 = FUN_0c4d7cc0(uVar1,puVar2);
        if (iVar3 == 0) {
          uVar13 = FUN_0c4ca1c8(0x2c7b1f6c);
          if (3 < (uint)uVar13) {
            uVar4 = 0x2c7b2030;
            in_lr = 0xc4cc571;
            puVar7 = (ushort *)((ulonglong)uVar13 >> 0x20);
            unaff_r7 = param_1;
            register0x00000054 = (BADSPACEBASE *)&uStack_38;
            goto SUB_0c0ec318;
          }
        }
        else {
          puVar10 = (ushort *)(uint)(byte)*puVar2;
          if (puVar10 == (ushort *)0x16) {
            uVar13 = FUN_0c4ca1c8(0x2c7b1f6c);
            if (3 < (uint)uVar13) {
              uVar4 = 0x2c7b2054;
              in_lr = 0xc4cc5bb;
              puVar7 = (ushort *)((ulonglong)uVar13 >> 0x20);
              unaff_r7 = param_1;
              register0x00000054 = (BADSPACEBASE *)&uStack_38;
              goto SUB_0c0ec318;
            }
            FUN_0c4d4dbc(param_1,puVar2);
          }
          else if (puVar10 == (ushort *)0x1) {
            uVar13 = FUN_0c4ca1c8(0x2c7b1f6c);
            if (3 < (uint)uVar13) {
              uVar4 = 0x2c7b2078;
              in_lr = 0xc4cc5c3;
              puVar7 = (ushort *)((ulonglong)uVar13 >> 0x20);
              unaff_r7 = param_1;
              register0x00000054 = (BADSPACEBASE *)&uStack_38;
              goto SUB_0c0ec318;
            }
            FUN_0c4c6658(uVar1,puVar2);
          }
          else {
            puVar10 = (ushort *)0xd02;
            puVar11 = (ushort *)(uint)*puVar2;
            if (puVar11 == (ushort *)0xd02) {
              uVar13 = FUN_0c4ca1c8(0x2c7b1f6c);
              if (2 < (uint)uVar13) {
                uVar4 = 0x2c7b209c;
                in_lr = 0xc4cc5b3;
                puVar7 = (ushort *)((ulonglong)uVar13 >> 0x20);
                unaff_r7 = param_1;
                register0x00000054 = (BADSPACEBASE *)&uStack_38;
                goto SUB_0c0ec318;
              }
              miwear_ancs_notification_source_receive(uVar1);
            }
            uVar13 = FUN_0c4ca1c8(0x2c7b1f6c);
            if (3 < (uint)uVar13) {
              uVar4 = 0x2c7b20d4;
              in_lr = 0xc4cc54d;
              puVar7 = (ushort *)((ulonglong)uVar13 >> 0x20);
              unaff_r7 = param_1;
              register0x00000054 = (BADSPACEBASE *)&uStack_38;
SUB_0c0ec318:
              *(ushort **)((int)register0x00000054 + -4) = puVar10;
              *(ushort **)((int)register0x00000054 + -8) = puVar11;
              *(ushort **)((int)register0x00000054 + -0xc) = puVar7;
              *(undefined4 *)((int)register0x00000054 + -0x10) = uVar4;
              *(undefined4 *)((int)register0x00000054 + -0x14) = in_lr;
              *(int *)((int)register0x00000054 + -0x18) = unaff_r7;
              *(undefined1 **)((int)register0x00000054 + -0x1c) =
                   (undefined1 *)((int)register0x00000054 + -0xc);
              uVar9 = func_0x0c06aeb8(6,*(undefined4 *)((int)register0x00000054 + -0x10));
              return uVar9;
            }
            puStack_2c = puVar2;
            FUN_0c4cd6ec(0,&uStack_38);
          }
        }
      }
      func_0x0c5128a4(0x2c7cd844,puVar2);
    }
    uVar9 = func_0x0c0e0aa0(puVar2);
  }
  return uVar9;
}


