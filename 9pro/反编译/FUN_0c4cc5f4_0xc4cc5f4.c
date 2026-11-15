//  @ 0xc4cc5f4  (thumb)

/* WARNING: Possible PIC construction at 0x0c4cc6de: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d4924: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d4be8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d4ba8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d4d1e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d4c70: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cc50c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4d4d22) */
/* WARNING: Removing unreachable block (ram,0x0c4d4bac) */
/* WARNING: Removing unreachable block (ram,0x0c4d4bec) */
/* WARNING: Removing unreachable block (ram,0x0c4d4ca8) */
/* WARNING: Removing unreachable block (ram,0x0c4d4c0c) */
/* WARNING: Removing unreachable block (ram,0x0c4d4928) */
/* WARNING: Removing unreachable block (ram,0x0c4d4938) */
/* WARNING: Removing unreachable block (ram,0x0c4cc6e2) */
/* WARNING: Removing unreachable block (ram,0x0c4d4c74) */

int FUN_0c4cc5f4(undefined4 param_1,int param_2,int param_3,int param_4,ushort param_5)

{
  ushort uVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int unaff_r7;
  uint uVar13;
  ushort *puVar14;
  undefined *in_lr;
  undefined8 uVar15;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  ushort *puStack_30;
  ushort *puStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uVar2 = param_5;
  uVar13 = (uint)param_5;
  iVar5 = func_0x0c4cd4ac();
  if (iVar5 == 0) {
    return 0;
  }
  if (param_3 == 2) {
    puVar8 = (ushort *)func_0x0c0e0aaa(1,uVar13);
    if (puVar8 == (ushort *)0x0) {
      return 0;
    }
    puStack_30 = puVar8;
    iVar5 = FUN_0c4ca164(iVar5,0,uVar13,param_4);
    if (iVar5 == 0) {
      func_0x0c4349f0(param_4,puVar8,uVar13);
      in_lr = (undefined *)0xc4cc6e3;
      unaff_r7 = param_4;
      register0x00000054 = (BADSPACEBASE *)&puStack_30;
    }
    else {
      iVar5 = FUN_0c4ca1c8(0x2c7b1f6c);
      if (iVar5 != 0) {
        func_0x0c0ec318(0x2c7b2100);
      }
    }
  }
  else {
    iVar6 = iVar5;
    if ((*(ushort *)(iVar5 + 0x10) & 0xe) == 0) {
      if (param_2 == 7) {
        func_0x0c4ce968(*(undefined2 *)(iVar5 + 0xe));
        goto code_r0x0c4cc664;
      }
      iVar6 = func_0x0c4cea14();
    }
    unaff_r7 = iVar5;
    switch(param_2) {
    case 1:
      uVar7 = FUN_0c4ca1c8(0x2c7b1f6c);
      if (3 < uVar7) {
        func_0x0c0ec318(0x2c7b213c);
      }
      uVar1 = *(ushort *)(iVar5 + 0xe);
      puStack_2c = (ushort *)0x0;
      uStack_38 = (uint)uVar1;
      puStack_30 = (ushort *)(uint)uVar2;
      iStack_34 = param_4;
      puVar8 = (ushort *)func_0x0c0e0a8c(0x150);
      if (puVar8 == (ushort *)0x0) {
        iVar5 = FUN_0c4ca1c8(0x2c7b1f6c);
        if (iVar5 != 0) {
          iVar5 = func_0x0c0ec318(0x2c7b1fb0);
        }
        return iVar5;
      }
      func_0x0c5119c4(&uStack_28,param_4,uVar13);
      iVar6 = func_0x0c512758(&uStack_28,0x2c7cd844,puVar8);
      if (iVar6 == 0) {
        iVar5 = FUN_0c4ca1c8(0x2c7b1f6c);
        if (iVar5 != 0) {
          if (iStack_1c == 0) {
            iStack_1c = 0x2c7afa4c;
          }
          func_0x0c0ec318(0x2c7b1fdc,0x2c7b2340,iStack_1c);
        }
      }
      else {
        iVar6 = func_0x0c4d5bf0(uVar1,puVar8);
        if (iVar6 == 0) {
          uVar13 = FUN_0c4ca1c8(0x2c7b1f6c);
          if (3 < uVar13) {
            func_0x0c0ec318(0x2c7b2008);
          }
        }
        else {
          iVar6 = func_0x0c4d7cc0(uVar1,puVar8);
          if (iVar6 == 0) {
            uVar13 = FUN_0c4ca1c8(0x2c7b1f6c);
            if (3 < uVar13) {
              func_0x0c0ec318(0x2c7b2030);
            }
          }
          else if ((char)*puVar8 == '\x16') {
            uVar13 = FUN_0c4ca1c8(0x2c7b1f6c);
            if (3 < uVar13) {
              func_0x0c0ec318(0x2c7b2054);
            }
            func_0x0c4d4dbc(iVar5,puVar8);
          }
          else if ((char)*puVar8 == '\x01') {
            uVar13 = FUN_0c4ca1c8(0x2c7b1f6c);
            if (3 < uVar13) {
              func_0x0c0ec318(0x2c7b2078);
            }
            FUN_0c4c6658(uVar1,puVar8);
          }
          else {
            if (*puVar8 == 0xd02) {
              uVar13 = FUN_0c4ca1c8(0x2c7b1f6c);
              if (2 < uVar13) {
                func_0x0c0ec318(0x2c7b209c);
              }
              func_0x0c4cd4f8(uVar1);
            }
            uVar13 = FUN_0c4ca1c8(0x2c7b1f6c);
            if (3 < uVar13) {
              func_0x0c0ec318(0x2c7b20d4);
            }
            puStack_2c = puVar8;
            func_0x0c4cd6ec(0,&uStack_38);
          }
        }
        func_0x0c5128a4(0x2c7cd844,puVar8);
      }
      in_lr = (undefined *)0xc4cc511;
      register0x00000054 = (BADSPACEBASE *)&uStack_38;
      break;
    case 2:
      uVar7 = FUN_0c4ca1c8(0x2c7b1f6c);
      if (3 < uVar7) {
        func_0x0c0ec318(0x2c7b217c,uVar13);
      }
      iVar6 = iVar5 + 0x560;
      func_0x0c0ec354(*(undefined4 *)(iVar5 + 0x654));
      puVar4 = (undefined4 *)func_0x0c4d51a0(iVar6,1);
      puStack_2c = (ushort *)(uVar13 + 2);
      uVar15 = func_0x0c0e0a8c(puStack_2c);
      puVar8 = (ushort *)uVar15;
      if (puVar8 == (ushort *)0x0) {
        iVar6 = FUN_0c4ca1c8(0x2c7b12f8,(int)((ulonglong)uVar15 >> 0x20),puStack_2c);
        if (iVar6 != 0) {
          uVar12 = func_0x0c4d5244(puVar4);
          func_0x0c0ec318(0x2c7b5a08,uVar12);
        }
        func_0x0c0ec37c(*(undefined4 *)(iVar5 + 0x654));
        return -1;
      }
      func_0x0c4349c0(puVar8,0);
      *puVar8 = uVar2;
      func_0x0c4349f0(puVar8 + 1,param_4,uVar13);
      uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
      if (3 < uVar13) {
        uStack_24 = (uint)*puVar8;
        uStack_28 = (uint)puVar8[2];
        puStack_2c = (ushort *)(uint)puVar8[1];
        uStack_44 = func_0x0c4d5244(puVar4);
        uStack_48 = 1;
        func_0x0c0ec318(0x2c7b5a2c,uStack_24,uStack_28,puStack_2c);
      }
      puVar9 = (undefined4 *)func_0x0c0e0a8c(0xc);
      if (puVar9 == (undefined4 *)0x0) {
        iVar5 = FUN_0c4ca1c8(0x2c7b12f8);
        if (iVar5 != 0) {
          func_0x0c0ec318(0x2c7b5a8c);
        }
        in_lr = &UNK_0c4d4c75;
        register0x00000054 = (BADSPACEBASE *)&uStack_48;
      }
      else {
        func_0x0c4349c0(puVar9,0,0xc);
        if (puVar8[2] == 1) {
          uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
          if (3 < uVar13) {
            func_0x0c0ec318(0x2c7b5aac);
          }
          if ((char)puVar8[3] == '\0') {
            *puVar9 = puVar8;
            func_0x0c4d52c0(puVar4,puVar9);
            iVar10 = func_0x0c4d51e8(puVar4);
            if (iVar10 == -1) {
              uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
              if (3 < uVar13) {
                func_0x0c0ec318(0x2c7b5b1c);
              }
              puVar14 = puVar8 + 4;
              func_0x0c0ebcfc(0x2c7b5b68,puVar14,0x10);
              func_0x0c0e9300(puVar4 + 0xd,0xc554015,0);
              func_0x0c0e9398(puVar4[0xd],45000,puVar4);
              uVar12 = FUN_0c4c7f58();
              puVar4[0xc] = 0;
              *(undefined1 *)((int)puVar4 + 0x39) = 0;
              *puVar4 = 0xfffffffe;
              puVar4[1] = uVar12;
              *(undefined2 *)((int)puVar4 + 0x3a) = 1;
              *(ushort *)(puVar4 + 0xf) = puVar8[1];
              FUN_0c4c7f7c(puVar4);
              uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
              if (3 < uVar13) {
                func_0x0c0ec318(0x2c7b5b7c,puVar4[1]);
              }
              uVar12 = func_0x0c0eb6d8();
              puVar4[8] = uVar12;
              func_0x0c4349f0((int)puVar4 + 0x51,puVar14,0x10);
              func_0x0c0e8d54(puVar4 + 0x19);
              uVar2 = puVar8[3];
              puVar4[0x13] = *(undefined4 *)(puVar8 + 0xc);
              uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
              uStack_3c = (uint)(byte)((byte)uVar2 >> 4);
              if (3 < uVar13) {
                func_0x0c0ec318(0x2c7b5bb4,*(undefined4 *)(puVar8 + 0xc));
              }
              uStack_38 = 0xc554359;
              uStack_40 = puVar4[0x19];
              uStack_44 = puVar4[1];
              uStack_48 = *(undefined4 *)(puVar8 + 0xc);
              iVar6 = func_0x0c0e9638(1,*(char *)((int)puVar8 + 7),puVar14,0x10);
              func_0x0c0ec37c(*(undefined4 *)(iVar5 + 0x654));
            }
            else {
              if (puVar4[0x11] == 0) {
                iVar11 = func_0x0c4d5224(puVar4);
                if (iVar11 == 3) {
                  func_0x0c4d5204(puVar4,0);
                  uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
                  if (2 < uVar13) {
                    func_0x0c0ec318(0x2c7b5c84);
                  }
                  func_0x0c0e9398(puVar4[0xd],45000,puVar4);
                  uVar12 = func_0x0c0eb6d8();
                  puVar4[8] = uVar12;
                  *(undefined2 *)((int)puVar4 + 0x3a) = 1;
                  *(ushort *)(puVar4 + 0xf) = puVar8[1];
                  func_0x0c0ec37c(*(undefined4 *)(iVar5 + 0x654));
                  if ((puVar4[0x1d] != iVar6) && (iVar5 = FUN_0c4ca1c8(0x2c7b12f8), iVar5 != 0)) {
                    func_0x0c0ec318(0x2c7b5cc0,puVar4[0x1d],iVar6);
                  }
                  iVar5 = func_0x0c4d4040(puVar4,puVar9);
                  if (iVar5 == 0) {
                    uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
                    if (uVar13 < 4) {
                      return 0;
                    }
                    func_0x0c0ec318(0x2c7b5d68,*puVar4,0);
                    return 0;
                  }
                  iVar6 = FUN_0c4ca1c8(0x2c7b12f8);
                  if (iVar6 != 0) {
                    func_0x0c0ec318(0x2c7b5cec,iVar5);
                  }
                  func_0x0c4d5744(puVar4,iVar10);
                  return -1;
                }
                iVar6 = FUN_0c4ca1c8(0x2c7b12f8);
                if (iVar6 != 0) {
                  func_0x0c0ec318(0x2c7b5c54,*(undefined1 *)((int)puVar4 + 0x39));
                }
              }
              else {
                iVar6 = FUN_0c4ca1c8(0x2c7b12f8);
                if (iVar6 != 0) {
                  func_0x0c0ec318(0x2c7b5bec,puVar4[0x11]);
                }
              }
              func_0x0c4d4fc0(puVar4,puVar9);
              func_0x0c0ec37c(*(undefined4 *)(iVar5 + 0x654));
              iVar6 = -1;
            }
            return iVar6;
          }
          iVar5 = FUN_0c4ca1c8(0x2c7b12f8);
          if (iVar5 != 0) {
            func_0x0c0ec318(0x2c7b5adc,(char)puVar8[3]);
          }
        }
        else {
          iVar6 = func_0x0c4d5224(puVar4);
          if (iVar6 == 3) {
            iVar5 = FUN_0c4ca1c8(0x2c7b12f8);
            if (iVar5 != 0) {
              func_0x0c0ec318(0x2c7b5ddc,puVar8[2]);
            }
          }
          else {
            iVar6 = func_0x0c4d51e8(puVar4);
            if (iVar6 == -1) {
              iVar5 = FUN_0c4ca1c8(0x2c7b12f8);
              if (iVar5 != 0) {
                func_0x0c0ec318(0x2c7b5e4c,puVar8[2]);
              }
              in_lr = &UNK_0c4d4d23;
              register0x00000054 = (BADSPACEBASE *)&uStack_48;
              break;
            }
            if (puVar8[1] == *(ushort *)(puVar4 + 0xf)) {
              uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
              if (3 < uVar13) {
                func_0x0c0ec318(0x2c7b5eec,puVar8[2],iVar6);
              }
              if ((uint)puVar8[2] == *(ushort *)((int)puVar4 + 0x3a) + 1) {
                *(ushort *)((int)puVar4 + 0x3a) = puVar8[2];
                iVar10 = func_0x0c4d5338(puVar4);
                if (iVar10 == 0) {
                  iVar10 = func_0x0c4d5224(puVar4);
                  if (iVar10 != 1) {
                    in_lr = &UNK_0c4d4929;
                    register0x00000054 = (BADSPACEBASE *)&uStack_48;
                    break;
                  }
                  *puVar9 = puVar8;
                  func_0x0c4d52c0(puVar4,puVar9);
                  if (puVar8[1] <= puVar8[2]) {
                    uVar12 = func_0x0c0eb6d8();
                    puVar4[9] = uVar12;
                  }
                  func_0x0c0e9398(puVar4[0xd],45000,puVar4);
                  func_0x0c0ec37c(*(undefined4 *)(iVar5 + 0x654));
                  uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
                  if (3 < uVar13) {
                    func_0x0c0ec318(0x2c7b5fb0);
                  }
                  iVar10 = func_0x0c4d4040(puVar4,puVar9);
                  if (iVar10 != 0) {
                    iVar5 = FUN_0c4ca1c8(0x2c7b12f8);
                    if (iVar5 != 0) {
                      func_0x0c0ec318(0x2c7b56ac,iVar10);
                    }
                    func_0x0c4d5744(puVar4,iVar6);
                    return -1;
                  }
                  uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
                  if (3 < uVar13) {
                    func_0x0c0ec318(0x2c7b5fe8,*puVar4,0);
                  }
                }
                else {
                  *puVar9 = puVar8;
                  func_0x0c4d52c0(puVar4,puVar9);
                  if (puVar8[1] <= puVar8[2]) {
                    uVar12 = func_0x0c0eb6d8();
                    puVar4[9] = uVar12;
                  }
                  func_0x0c0e9398(puVar4[0xd],45000,puVar4);
                  uVar13 = FUN_0c4ca1c8(0x2c7b12f8);
                  if (3 < uVar13) {
                    func_0x0c0ec318(0x2c7b607c);
                  }
                }
                func_0x0c0ec37c(*(undefined4 *)(iVar5 + 0x654));
                return 0;
              }
              iVar5 = FUN_0c4ca1c8(0x2c7b12f8);
              if (iVar5 != 0) {
                func_0x0c0ec318(0x2c7b5f2c,*(ushort *)((int)puVar4 + 0x3a) + 1,puVar8[2]);
              }
              in_lr = &UNK_0c4d4bed;
              register0x00000054 = (BADSPACEBASE *)&uStack_48;
              break;
            }
            iVar5 = FUN_0c4ca1c8(0x2c7b12f8);
            if (iVar5 != 0) {
              func_0x0c0ec318(0x2c7b5e8c,*(undefined2 *)(puVar4 + 0xf),puVar8[2]);
            }
          }
        }
        in_lr = &UNK_0c4d4bad;
        register0x00000054 = (BADSPACEBASE *)&uStack_48;
      }
      break;
    default:
      return iVar6;
    case 6:
      uVar7 = FUN_0c4ca1c8(0x2c7b1f6c);
      if (3 < uVar7) {
        func_0x0c0ec318(0x2c7b21c0,uVar13);
      }
      uStack_28 = (uint)*(ushort *)(iVar5 + 0xe);
      uStack_20 = (uint)uVar2;
      iStack_1c = 0;
      uStack_24 = param_4;
      iVar5 = func_0x0c4cd6ec(2,&uStack_28);
      return iVar5;
    case 7:
code_r0x0c4cc664:
      uVar7 = FUN_0c4ca1c8(0x2c7b1f6c);
      if (3 < uVar7) {
        func_0x0c0ec318(0x2c7b2204,uVar13);
      }
      if ((uVar13 == 0) || (uRam200a0984 < uVar13)) {
        uStack_20 = uVar13;
        func_0x0c06b0e8(3,0x2c643566,0x2c7439c5,0x2c645a8e);
        iVar5 = -1;
      }
      else if (iRam200a0980 == -1) {
        func_0x0c06b0e8(3,0x2c643582,0x2c7439c5,0x2c645a8e);
        iVar5 = -1;
      }
      else {
        uVar7 = func_0x0c2ff458(iRam200a0980,uRam200a098c);
        if (0 < (int)uVar7) {
          uStack_20 = 0;
          func_0x0c4cf97c(uRam200a097c,uRam200a098c,uVar7 & 0xffff);
        }
        do {
          iVar5 = func_0x0c2ff0fc(iRam200a0980,param_4,uVar13);
          if (iVar5 != -1) {
            if (-1 < iVar5) {
              return iVar5;
            }
            break;
          }
          piVar3 = (int *)func_0x0c064120();
        } while (*piVar3 == 4);
        puVar4 = (undefined4 *)func_0x0c064120();
        iStack_1c = *puVar4;
        uStack_20 = iVar5;
        func_0x0c06b0e8(3,0x2c64359b,0x2c7439c5,0x2c645a8e);
      }
      return iVar5;
    }
  }
  *(undefined **)((int)register0x00000054 + -4) = in_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r7;
  iVar5 = func_0x0c070790(puVar8);
  return iVar5;
}


