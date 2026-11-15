//  @ 0xc4421bc  (thumb)

undefined4
FUN_0c4421bc(undefined4 *param_1,uint param_2,uint param_3,undefined4 param_4,int param_5,
            undefined4 param_6,char param_7,int *param_8)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  int iStack_44;
  uint uStack_40;
  uint uStack_3c;
  int aiStack_34 [2];
  
  uVar12 = *param_1;
  iVar11 = param_1[0x10];
  uStack_3c = param_3;
  if (param_2 < 3) {
    if (((param_3 == 0) && (iVar3 = func_0x0c15761c(param_1,0x87), iVar3 != 0)) &&
       (iVar3 = func_0x0c15841c(param_1,1), iVar3 != 10)) {
      iVar3 = func_0x0c157794(param_1);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      uStack_3c = 2;
    }
    iVar3 = func_0x0c157794(param_1);
    if (iVar3 != 0) {
      return 0xffffffff;
    }
    if (param_1[4] == 0x2a) {
      iVar3 = func_0x0c157794(param_1);
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      uStack_3c = uStack_3c | 1;
    }
    iVar3 = param_1[4];
    if (iVar3 == -0x7d) {
      if (param_1[10] != 0) goto LAB_0c442260;
      if (param_1[8] == 0x2f) {
        if (param_2 == 2) {
          uVar9 = uStack_3c & 1;
LAB_0c44225e:
          if (uVar9 != 0) {
LAB_0c442260:
            uVar12 = func_0x0c1575f4(param_1);
            return uVar12;
          }
        }
      }
      else if ((param_1[8] == 0x30) && (param_2 == 2)) {
        uVar9 = uStack_3c & 2;
        goto LAB_0c44225e;
      }
LAB_0c4422b0:
      iVar3 = func_0x0c14ae6c(uVar12,param_1[8]);
      iVar4 = func_0x0c157794(param_1);
      if (iVar4 != 0) goto LAB_0c4422c2;
    }
    else {
      if (iVar3 == -0x27) {
        if (-1 < (int)((uint)*(byte *)(iVar11 + 0x6e) << 0x1f)) goto LAB_0c4422aa;
LAB_0c44228a:
        if (param_2 == 2) goto LAB_0c442310;
      }
      else {
        if ((iVar3 != -0x26) || (param_1[0x11] != 0)) goto LAB_0c44228a;
LAB_0c4422aa:
        if (param_2 == 2) goto LAB_0c4422b0;
      }
      if (param_7 != '\x02') {
        uVar12 = func_0x0c1572ea(param_1,0x2c7701cf);
        return uVar12;
      }
LAB_0c442310:
      iVar3 = 0;
    }
  }
  else {
    if (param_2 == 3) goto LAB_0c442310;
    iVar3 = func_0x0c14ae6c(uVar12,0);
  }
  uStack_40 = *(uint *)(iVar11 + 0x20);
  if ((uStack_40 == 0) || (*(int *)(iVar11 + 0x24) != 1)) {
LAB_0c442314:
    if (param_2 != 1) goto LAB_0c4424b2;
    if ((*(byte *)(iVar11 + 0x6e) & 1) == 0) {
      if (uStack_3c != 0) {
        uVar9 = *(byte *)(iVar11 + 0x6e) & 1;
        if (uStack_40 != 0) goto LAB_0c44237a;
        uVar8 = 4;
        goto LAB_0c4423b4;
      }
      iVar4 = FUN_0c442166(iVar11,iVar3,*(undefined4 *)(iVar11 + 0xc0),0);
      if ((iVar4 < 0) &&
         ((iVar4 = func_0x0c15886a(uVar12,iVar11,iVar3), iVar4 < 0 || (-1 < iVar4 << 2)))) {
        if (iVar3 == 0x4f) {
          uVar9 = (uint)(*(int *)(iVar11 + 0x48) == 0);
        }
        else {
          uVar9 = 1;
        }
      }
      else {
        uVar9 = 0;
      }
      if (uStack_40 == 0) {
        uVar8 = 3;
        uStack_40 = uVar9;
        goto LAB_0c4423b4;
      }
LAB_0c44237a:
      uStack_40 = uVar9;
      if ((1 < *(uint *)(iVar11 + 0x24)) ||
         (iVar4 = *(int *)(iVar11 + 0xbc), iVar4 != *(int *)(iVar11 + 0xf0))) goto LAB_0c4423aa;
      iVar10 = func_0x0c1588b2(iVar11,iVar3);
      if ((iVar10 != 0) && (iVar4 == *(int *)(iVar10 + 8))) {
        uVar8 = 0x2c661b43;
        goto LAB_0c442308;
      }
      goto LAB_0c4424b6;
    }
    if (uStack_40 != 0) {
      uVar9 = 0;
      goto LAB_0c44237a;
    }
LAB_0c4423aa:
    if (uStack_3c == 0) {
      uVar8 = 3;
    }
    else {
      uVar8 = 4;
    }
LAB_0c4423b4:
    iStack_44 = func_0x0c1593a0(param_1,iVar11,iVar3,uVar8);
    if (iStack_44 < 0) goto LAB_0c4422c2;
  }
  else {
    if (param_2 < 2) {
      iVar4 = func_0x0c1588b2(iVar11,iVar3);
      if ((iVar4 == 0) || (*(int *)(iVar4 + 8) != *(int *)(iVar11 + 0xbc))) goto LAB_0c442314;
      uVar8 = 0x2c7701e6;
LAB_0c442308:
      func_0x0c1572ea(param_1,uVar8);
      goto LAB_0c4422c2;
    }
LAB_0c4424b2:
    uStack_40 = 0;
LAB_0c4424b6:
    iStack_44 = -1;
  }
  iVar11 = func_0x0c162050(uVar12,iVar11,0,1 < param_2,param_1[3],param_6);
  if (iVar11 == 0) {
LAB_0c4422c2:
    func_0x0c14ae90(uVar12,iVar3);
    return 0xffffffff;
  }
  if (param_8 != (int *)0x0) {
    *param_8 = iVar11;
  }
  if (param_2 < 3) {
    uVar9 = (uint)(uStack_3c == 0);
  }
  else {
    uVar9 = 0;
  }
  param_1[0x10] = iVar11;
  *(int *)(iVar11 + 0x70) = iVar3;
  *(uint *)(iVar11 + 0x34) = uVar9;
  if (param_2 == 6) {
    iVar4 = 1;
  }
  else {
    uVar9 = param_2 - 4 & 0xff;
    if (uVar9 < 5) {
      iVar4 = (int)*(char *)(uVar9 + 0x2c771508);
    }
    else {
      iVar4 = 0;
    }
  }
  iVar10 = param_2 - 3;
  if (iVar10 != 0) {
    iVar10 = 1;
  }
  *(int *)(iVar11 + 0x48) = iVar10;
  *(int *)(iVar11 + 0x4c) = iVar10;
  *(int *)(iVar11 + 0x30) = iVar4;
  *(uint *)(iVar11 + 0x60) = (uint)(param_2 == 8);
  if (param_2 == 3) {
    iVar4 = *(int *)(iVar11 + 4);
    *(undefined4 *)(iVar11 + 0x50) = *(undefined4 *)(iVar4 + 0x50);
    *(undefined4 *)(iVar11 + 0x54) = *(undefined4 *)(iVar4 + 0x54);
    *(undefined4 *)(iVar11 + 0x58) = *(undefined4 *)(iVar4 + 0x58);
    uVar8 = *(undefined4 *)(iVar4 + 0x5c);
  }
  else {
    uVar8 = 1;
    *(int *)(iVar11 + 0x58) = iVar4;
    *(undefined4 *)(iVar11 + 0x50) = 1;
    *(uint *)(iVar11 + 0x54) = (uint)(param_2 == 8);
  }
  *(undefined4 *)(iVar11 + 0x5c) = uVar8;
  *(char *)(iVar11 + 0x6d) = (char)param_2;
  *(char *)(iVar11 + 0x6c) = (char)uStack_3c;
  uVar9 = param_2 - 7 & 0xff;
  if ((uVar9 < 2) && (func_0x0c1584be(param_1,0x2b), param_2 == 7)) {
    func_0x0c1592b0(param_1);
  }
  *(undefined4 *)(iVar11 + 0x38) = 1;
  *(undefined4 *)(iVar11 + 0x3c) = 0;
  if ((param_2 == 3) && (param_1[4] == -0x7d)) {
    if (param_1[10] == 0) {
      iVar4 = func_0x0c158b48(uVar12,iVar11,param_1[8]);
      if (-1 < iVar4) {
        *(undefined4 *)(iVar11 + 0x8c) = 1;
LAB_0c4424f2:
        if (*(int *)(iVar11 + 0x3c) != 0) {
          for (iVar4 = *(int *)(*(int *)(iVar11 + 0xcc) + *(int *)(iVar11 + 0xbc) * 8 + 4);
              -1 < iVar4; iVar4 = *(int *)(iVar4 + 8)) {
            iVar10 = iVar4 * 0x10;
            iVar4 = *(int *)(iVar11 + 0x74) + iVar4 * 0x10;
            if (*(int *)(iVar4 + 4) != *(int *)(iVar11 + 0xbc)) break;
            uVar8 = *(undefined4 *)(*(int *)(iVar11 + 0x74) + iVar10);
            iVar6 = func_0x0c15886a(uVar12,iVar11);
            if (iVar6 < 0) {
              iVar4 = func_0x0c158a08(uVar12,iVar11,uVar8);
              if (iVar4 < 0) goto LAB_0c442496;
              iVar6 = *(int *)(iVar11 + 0x74);
              iVar4 = iVar6 + iVar10;
              func_0x0c1584be(param_1,0xb6);
              func_0x0c158502(param_1,*(undefined4 *)(iVar6 + iVar10));
              func_0x0c15849e(param_1,*(undefined2 *)(iVar11 + 0xbc));
              func_0x0c1584be(param_1,0xb7);
              func_0x0c158502(param_1,*(undefined4 *)(iVar6 + iVar10));
              func_0x0c15849e(param_1,0);
            }
          }
          func_0x0c1584be(param_1,0xb3);
          func_0x0c15849e(param_1,*(undefined2 *)(iVar11 + 0xbc));
          *(undefined4 *)(iVar11 + 0xbc) = 0;
          *(undefined4 *)(iVar11 + 0xc0) = *(undefined4 *)(*(int *)(iVar11 + 0xcc) + 4);
        }
        iVar4 = func_0x0c157794(param_1);
        if (iVar4 == 0) {
          if ((uStack_3c & 0xfd) == 1) {
            func_0x0c1584be(param_1,0x87);
          }
          *(undefined4 *)(iVar11 + 100) = 1;
          func_0x0c1588d8(param_1);
          *(undefined4 *)(iVar11 + 0xf0) = *(undefined4 *)(iVar11 + 0xbc);
          if (param_1[4] == -0x5c) {
            iVar4 = func_0x0c157794(param_1);
            if (iVar4 != 0) goto LAB_0c442496;
            if (param_1[4] != 0x7b) {
              iVar3 = func_0x0c16a0b8(param_1,iVar11,iVar3);
              if ((iVar3 == 0) && (iVar3 = func_0x0c162904(param_1), iVar3 == 0)) {
                if (uStack_3c == 0) {
                  uVar8 = 0x28;
                }
                else {
                  uVar8 = 0x2e;
                }
                func_0x0c1584be(param_1,uVar8);
                uVar8 = extraout_r1;
                if (-1 < (int)((uint)*(byte *)(iVar11 + 0x6e) << 0x1e)) {
                  *(int *)(iVar11 + 400) = param_1[0xd] - param_5;
                  uVar15 = func_0x0c14da82(uVar12,param_5);
                  uVar8 = (undefined4)((ulonglong)uVar15 >> 0x20);
                  *(int *)(iVar11 + 0x18c) = (int)uVar15;
                  if ((int)uVar15 == 0) goto LAB_0c442496;
                }
LAB_0c4425c2:
                param_1[0x10] = *(undefined4 *)(iVar11 + 4);
                iVar3 = *(int *)(iVar11 + 0x70);
                uVar5 = func_0x0c158772(param_1,uVar8,0,2);
                *(uint *)(iVar11 + 8) = uVar5;
                if (1 < param_2) {
                  if (uVar9 < 2) {
                    return 0;
                  }
                  func_0x0c1584be(param_1,3);
                  func_0x0c1584ae(param_1,uVar5);
                  if (iVar3 == 0) {
                    func_0x0c1584be(param_1,0x4d);
                    func_0x0c1584ae(param_1,0);
                    return 0;
                  }
                  return 0;
                }
                if (param_2 == 1) {
                  func_0x0c1584be(param_1,3);
                  func_0x0c1584ae(param_1,uVar5);
                  if (uStack_40 != 0) {
                    iVar4 = param_1[0x10];
                    if (*(int *)(iVar4 + 0x28) == 0) {
                      iVar10 = func_0x0c15886a(uVar12,iVar4,iVar3);
                      if ((iVar10 < 0) && (iVar4 = func_0x0c158a08(uVar12,iVar4,iVar3), iVar4 < 0))
                      goto LAB_0c442496;
                    }
                    else {
                      iVar4 = func_0x0c158bc8(uVar12);
                      if (iVar4 == 0) goto LAB_0c442496;
                      *(undefined4 *)(iVar4 + 8) = 0;
                      *(byte *)(iVar4 + 4) =
                           *(byte *)(iVar4 + 4) & 0xfe | *(byte *)(param_1[0x10] + 0x6e) & 1;
                    }
                    func_0x0c1584be(param_1,0x11);
                    func_0x0c1584be(param_1,0xb7);
                    func_0x0c158502(param_1,iVar3);
                    func_0x0c15849e(param_1,0);
                  }
                  if (iStack_44 == -1) {
                    func_0x0c1584be(param_1,0xbb);
                    func_0x0c158502(param_1,iVar3);
                    func_0x0c15849e(param_1,*(undefined2 *)(param_1[0x10] + 0xbc));
                    return 0;
                  }
                  iVar11 = *(int *)(param_1[0x10] + 0x74) + iStack_44 * 0x10;
                  *(uint *)(iVar11 + 0xc) =
                       *(uint *)(iVar11 + 0xc) & 0x8000007f | (uVar5 & 0xffffff) << 7;
                  func_0x0c1584be(param_1,0xe);
                  return 0;
                }
                iVar4 = param_1[0x10];
                if (*(int *)(iVar4 + 0x28) == 0) {
                  uVar9 = func_0x0c1593a0(param_1,iVar4,iVar3,6);
                  if (-1 < (int)uVar9) {
                    uVar5 = (int)(uVar5 << 8) >> 8;
                    if ((uVar9 & 0x20000000) == 0) {
                      iVar11 = *(int *)(param_1[0x10] + 0x74) + uVar9 * 0x10;
                      *(uint *)(iVar11 + 0xc) =
                           *(uint *)(iVar11 + 0xc) & 0x8000007f | (uVar5 & 0xffffff) << 7;
                      return 0;
                    }
                    iVar11 = *(int *)(param_1[0x10] + 0x80) + uVar9 * 0x10;
                    *(uint *)(iVar11 + 0xc) =
                         *(uint *)(iVar11 + 0xc) & 0x8000007f | (uVar5 & 0xffffff) << 7;
                    return 0;
                  }
                }
                else {
                  if (iVar3 == 0) {
                    iVar3 = 0x7e;
                  }
                  puVar7 = (uint *)func_0x0c158bc8(uVar12,iVar4,iVar3);
                  if (puVar7 != (uint *)0x0) {
                    *puVar7 = uVar5;
                    if (param_7 == '\0') {
                      return 0;
                    }
                    iVar4 = iVar3;
                    if (param_7 != '\x01') {
                      iVar4 = 0x16;
                    }
                    iVar3 = func_0x0c161ae4(*param_1,param_1,*(undefined4 *)(param_1[0x10] + 0x194),
                                            iVar3,iVar4,0);
                    if (iVar3 != 0) {
                      return 0;
                    }
                  }
                }
              }
              goto LAB_0c442496;
            }
          }
          iVar4 = func_0x0c157f00(param_1,0x7b);
          if ((iVar4 == 0) &&
             ((param_1[4] != -0x7f || (iVar4 = func_0x0c17d4c0(param_1), iVar4 == 0)))) {
            iVar3 = func_0x0c16a0b8(param_1,iVar11,iVar3);
            while (iVar3 == 0) {
              if (param_1[4] == 0x7d) {
                if (-1 < (int)((uint)*(byte *)(iVar11 + 0x6e) << 0x1e)) {
                  *(int *)(iVar11 + 400) = param_1[0xe] - param_5;
                  iVar3 = func_0x0c14da82(uVar12,param_5);
                  *(int *)(iVar11 + 0x18c) = iVar3;
                  if (iVar3 == 0) break;
                }
                iVar3 = func_0x0c157794(param_1);
                if (iVar3 == 0) {
                  uVar15 = func_0x0c158448(param_1);
                  uVar8 = (undefined4)((ulonglong)uVar15 >> 0x20);
                  if ((int)uVar15 != 0) {
                    func_0x0c161830(param_1,0);
                    uVar8 = extraout_r1_00;
                  }
                  goto LAB_0c4425c2;
                }
                break;
              }
              iVar3 = func_0x0c165020(param_1);
            }
          }
        }
      }
    }
    else {
LAB_0c442490:
      func_0x0c1575f4(param_1);
    }
  }
  else {
    if (param_1[4] == 0x28) {
      func_0x0c159094(param_1,aiStack_34,0);
      bVar13 = aiStack_34[0] << 0x1d < 0;
      if (bVar13) {
        aiStack_34[0] = 1;
      }
      if (bVar13) {
        *(int *)(iVar11 + 0x3c) = aiStack_34[0];
      }
      iVar4 = func_0x0c157794(param_1);
    }
    else {
      iVar4 = func_0x0c157f00(param_1,0x28);
    }
    if (iVar4 == 0) {
      if (*(int *)(iVar11 + 0x3c) != 0) {
        *(undefined4 *)(iVar11 + 0xbc) = 0xffffffff;
        iVar4 = func_0x0c1588d8(param_1);
        if (iVar4 < 0) {
          return 0xffffffff;
        }
      }
      bVar13 = false;
      do {
        if (param_1[4] == 0x29) {
LAB_0c4427fc:
          if (param_2 == 4) {
            if (*(int *)(iVar11 + 0x88) == 0) goto LAB_0c4424f2;
          }
          else if ((param_2 != 5) || (*(int *)(iVar11 + 0x88) == 1)) goto LAB_0c4424f2;
          uVar8 = 0x2c770238;
LAB_0c442858:
          func_0x0c1572ea(param_1,uVar8);
          break;
        }
        if (param_1[4] == -0x5b) {
          *(undefined4 *)(iVar11 + 0x38) = 0;
          iVar4 = func_0x0c157794(param_1);
          if (iVar4 != 0) break;
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if ((param_1[4] & 0xffffffdf) == 0x5b) {
          *(undefined4 *)(iVar11 + 0x38) = 0;
          if (bVar1) {
            func_0x0c1584be(param_1,0xd);
            uVar2 = *(undefined2 *)(iVar11 + 0x88);
          }
          else {
            uVar2 = func_0x0c158b48(uVar12,iVar11,0);
            func_0x0c1584be(param_1,0x5b);
          }
          func_0x0c15849e(param_1,uVar2);
          if (*(int *)(iVar11 + 0x3c) == 0) {
            uVar8 = 0xffffffb1;
          }
          else {
            uVar8 = 0xffffffd3;
          }
          iVar4 = func_0x0c15ff70(param_1,uVar8,1,1,0xffffffff,1);
          if (iVar4 < 0) break;
          bVar14 = bVar13 || iVar4 != 0;
          if (!bVar13 && iVar4 == 0) {
            *(int *)(iVar11 + 0x8c) = *(int *)(iVar11 + 0x8c) + 1;
          }
          bVar13 = bVar14;
          if (bVar1) {
LAB_0c442720:
            bVar13 = bVar14;
            if (param_1[4] != 0x29) {
              func_0x0c157f00(param_1,0x29);
              break;
            }
          }
        }
        else {
          if (param_1[4] != 0xffffff83) {
            uVar8 = 0x2c77021f;
            goto LAB_0c442858;
          }
          if ((param_1[10] != 0) ||
             ((iVar4 = param_1[8], iVar4 == 0x2f && (*(char *)(iVar11 + 0x6c) == '\x01'))))
          goto LAB_0c442490;
          if (((*(int *)(iVar11 + 0x3c) != 0) &&
              (iVar10 = func_0x0c1593a0(param_1,iVar11,iVar4,1), iVar10 < 0)) ||
             ((uVar5 = func_0x0c158b48(uVar12,iVar11,iVar4), (int)uVar5 < 0 ||
              (iVar10 = func_0x0c157794(param_1), iVar10 != 0)))) break;
          if (bVar1) {
            func_0x0c1584be(param_1,0xd);
            func_0x0c15849e(param_1,uVar5 & 0xffff);
            if (*(int *)(iVar11 + 0x3c) != 0) {
              func_0x0c1584be(param_1,0x11);
              func_0x0c1584be(param_1,0xbb);
              func_0x0c158502(param_1,iVar4);
              func_0x0c15849e(param_1,*(undefined2 *)(iVar11 + 0xbc));
            }
            func_0x0c1584be(param_1,0x5c);
            func_0x0c15849e(param_1,uVar5 & 0xffff);
            *(undefined4 *)(iVar11 + 0x38) = 0;
            bVar14 = bVar1;
            goto LAB_0c442720;
          }
          if (param_1[4] != 0x3d) {
            if (!bVar13) {
              *(int *)(iVar11 + 0x8c) = *(int *)(iVar11 + 0x8c) + 1;
            }
            if (*(int *)(iVar11 + 0x3c) != 0) {
              func_0x0c1584be(param_1,0x5b);
              func_0x0c15849e(param_1,uVar5 & 0xffff);
              func_0x0c1584be(param_1,0xbb);
              func_0x0c158502(param_1,iVar4);
              func_0x0c15849e(param_1,*(undefined2 *)(iVar11 + 0xbc));
            }
            goto LAB_0c4427f6;
          }
          *(undefined4 *)(iVar11 + 0x38) = 0;
          iVar10 = func_0x0c157794(param_1);
          if (iVar10 != 0) break;
          uVar8 = func_0x0c15856e(param_1);
          func_0x0c1584be(param_1,0x5b);
          func_0x0c15849e(param_1,uVar5 & 0xffff);
          func_0x0c1584be(param_1,0x11);
          func_0x0c1584be(param_1,6);
          func_0x0c1584be(param_1,0xab);
          func_0x0c1585b8(param_1,0x69,uVar8);
          func_0x0c1584be(param_1,0xe);
          iVar10 = func_0x0c162904(param_1);
          if (iVar10 != 0) break;
          func_0x0c15f42c(param_1,iVar4);
          func_0x0c1584be(param_1,0x11);
          func_0x0c1584be(param_1,0x5c);
          func_0x0c15849e(param_1,uVar5 & 0xffff);
          func_0x0c15857e(param_1,uVar8);
          func_0x0c1584be(param_1,0xbb);
          func_0x0c158502(param_1,iVar4);
          func_0x0c15849e(param_1,*(undefined2 *)(iVar11 + 0xbc));
          bVar13 = true;
        }
LAB_0c4427f6:
        if (param_1[4] == 0x29) goto LAB_0c4427fc;
        iVar4 = func_0x0c157f00(param_1,0x2c);
      } while (iVar4 == 0);
    }
  }
LAB_0c442496:
  param_1[0x10] = *(undefined4 *)(iVar11 + 4);
  func_0x0c162168(uVar12,iVar11);
  if (param_8 == (int *)0x0) {
    return 0xffffffff;
  }
  *param_8 = 0;
  return 0xffffffff;
}


