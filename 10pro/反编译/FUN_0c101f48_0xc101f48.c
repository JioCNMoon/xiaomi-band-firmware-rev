// FUN_0c101f48 @ 0xc101f48  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c101f48(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 ushort param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  bool bVar17;
  undefined4 uVar18;
  uint *puVar19;
  uint uStack_88;
  uint uStack_78;
  int iStack_74;
  uint auStack_70 [4];
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined1 uStack_52;
  undefined1 uStack_51;
  int iStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  
  uStack_88 = (uint)param_6;
  while (1 < uStack_88) {
    uVar10 = 0;
    uVar12 = uStack_88;
    do {
      uStack_48 = 0;
      uVar1 = FUN_0c0fed3c(param_1,param_5,0,0xffffffff,param_3,param_4,0x400ffc00,uVar10 & 0xffff,
                           uStack_88,(int)(short)-(short)uVar10,&UNK_0c1bddd9,&uStack_48);
      if (uVar1 != 0) {
        return uVar1;
      }
      if (uVar12 < 0xff) {
        iVar3 = *(int *)(param_1 + 0x68);
        uVar1 = *(uint *)(iVar3 + 0x48);
        uVar2 = *(uint *)(iVar3 + 0x1c) - 0x28;
        if (uVar1 == 0) {
          uVar1 = *(uint *)(iVar3 + 0x1c);
        }
        uVar5 = *(uint *)(iVar3 + 0x18);
        uVar5 = uVar5 * (((uVar5 - 1) + (uVar1 >> 1)) / uVar5);
        if (uVar2 <= uVar5) {
          uVar5 = uVar2;
        }
        if (uStack_48 <= uVar5) {
          if (uVar10 == 0) goto LAB_0c102056;
          break;
        }
      }
      uVar10 = uVar10 + (uVar12 >> 1);
      uVar12 = uStack_88 - uVar10;
    } while (1 < uVar12);
    uVar12 = FUN_0c1004c0(param_1,&uStack_48);
    if (uVar12 != 0) {
LAB_0c101ffe:
      if (uVar12 != 0xffffffe4) {
        return uVar12;
      }
      FUN_0c130d20(4,0x2cb25abc,0x2ccbf370,*param_2,param_2[1]);
      iVar3 = *(int *)(param_1 + 0x68);
      goto LAB_0c102056;
    }
    uStack_34 = CONCAT13(*(undefined1 *)((int)param_2 + 0x17),(undefined3)uStack_34);
    iStack_2c = param_2[7];
    iStack_30 = param_2[6];
    uVar12 = FUN_0c1015a0(param_1,&uStack_48,param_3,param_4,param_5,uVar10 & 0xffff,uStack_88);
    if ((int)uVar12 < 0) goto LAB_0c101ffe;
    *(undefined1 *)((int)param_2 + 0x17) = 1;
    param_2[7] = iStack_44;
    param_2[6] = uStack_48;
    uStack_88 = uVar10 & 0xffff;
  }
  iVar3 = *(int *)(param_1 + 0x68);
LAB_0c102056:
  if (((0 < *(int *)(iVar3 + 0x24)) &&
      (uVar12 = *(int *)(iVar3 + 0x24) + 1U | 1,
      param_2[2] + 1U == uVar12 * ((param_2[2] + 1U) / uVar12))) &&
     ((*param_2 == 0 || (((uint)param_2[1] < 2 || (*param_2 == 1)))))) {
    iVar3 = 1;
    uStack_48 = 0;
    iStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    iStack_2c = 1;
    uStack_78 = 0;
    iStack_30 = 0;
    do {
      iVar15 = iStack_2c;
      iVar4 = iStack_30;
      iVar3 = iVar3 << 1;
      iVar13 = 1;
      while( true ) {
        uStack_78 = uStack_78 + 2;
        uVar12 = FUN_0c0ffa7c(param_1,&uStack_48,&iStack_30,0xffffffff,0xffffffff,0,0,0);
        if (uVar12 != 0) goto LAB_0c10225c;
        if ((short)uStack_34 != 0) {
          uVar10 = 0;
          do {
            uVar12 = FUN_0c0ff6dc(param_1,&uStack_48,uVar10 << 10 | 0x20000008,auStack_70,8);
            uVar2 = auStack_70[0];
            uVar1 = uStack_78;
            if ((int)uVar12 < 0) {
              if (uVar12 != 0xfffffffe) goto LAB_0c10225c;
            }
            else if ((uVar12 >> 0x14 == 0x202) && (auStack_70[1] != 0)) {
              iVar6 = *(int *)(param_1 + 0x68);
              uVar1 = uStack_78 + 1;
              uVar5 = auStack_70[1] - 1;
              uVar12 = *(int *)(iVar6 + 0x1c) - 8;
              if (uVar12 <= uVar5) {
                iVar8 = FUN_0c67e828(uVar5 / uVar12 - 1);
                uVar5 = uVar5 + (iVar8 + 2) * -4;
                uVar14 = uVar5 / uVar12;
                uStack_78 = uVar1;
                if (uVar12 <= uVar5) {
                  while( true ) {
                    uVar12 = (2 - (uVar14 & 1)) * 4;
                    if (*(uint *)(iVar6 + 0x20) <= uVar2) {
                      return 0xffffffac;
                    }
                    if (*(uint *)(iVar6 + 0x1c) < uVar12) {
                      return 0xffffffac;
                    }
                    uVar12 = FUN_0c0fe014(param_1,0,param_1,uVar12,uVar2,0,auStack_70 + 2,uVar12);
                    if (uVar12 != 0) goto LAB_0c10225c;
                    if ((uVar14 & 1) == 0) {
                      uVar1 = uStack_78 + 2;
                      uVar14 = uVar14 - 2;
                      uVar2 = auStack_70[3];
                    }
                    else {
                      uVar1 = uStack_78 + 1;
                      uVar14 = uVar14 - 1;
                      uVar2 = auStack_70[2];
                    }
                    if (uVar14 == 0) break;
                    iVar6 = *(int *)(param_1 + 0x68);
                    uStack_78 = uVar1;
                  }
                }
              }
            }
            uStack_78 = uVar1;
            uVar10 = uVar10 + 1;
          } while ((uVar10 & 0xffff) < (uStack_34 & 0xffff));
        }
        if ((iStack_30 == -1) || (iStack_2c == -1)) {
          piVar11 = *(int **)(param_1 + 0x28);
          uVar12 = uStack_78;
          goto joined_r0x0c10212e;
        }
        iVar6 = iVar15;
        if (((iStack_30 == iVar4) || (iVar6 = iVar4, iStack_30 == iVar15)) && (iVar6 == iStack_2c))
        {
          FUN_0c130d20(4,0x2cb25a54,0x2ccbf398);
          return 0xffffffac;
        }
        if (iVar3 == iVar13) break;
        iVar13 = iVar13 + 1;
      }
    } while( true );
  }
LAB_0c10221c:
  uVar12 = FUN_0c1015a0(param_1,param_2,param_3,param_4,param_5,0,uStack_88);
  return uVar12;
joined_r0x0c10212e:
  uStack_78 = uVar12;
  if (piVar11 == (int *)0x0) goto LAB_0c10225c;
  if (*(char *)((int)piVar11 + 6) == '\x01') {
    uVar12 = piVar11[0xc];
    if ((uVar12 & 0x110000) == 0x10000) {
      if (piVar11[0xb] != 0) {
        uVar12 = FUN_0c0fe2d0(param_1,piVar11 + 0x10,param_1,piVar11[10],piVar11[0xb],&UNK_0c1bde01,
                              &uStack_78);
        if (uVar12 != 0) goto LAB_0c10225c;
        uVar12 = piVar11[0xc];
      }
    }
    if ((uVar12 & 0x120000) == 0x20000) {
      if ((piVar11[0xd] != 0) &&
         (uVar12 = FUN_0c0fe2d0(param_1,piVar11 + 0x10,param_1,piVar11[0xe],piVar11[0xd],
                                &UNK_0c1bde01,&uStack_78), uVar12 != 0)) goto LAB_0c10225c;
    }
  }
  piVar11 = (int *)*piVar11;
  uVar12 = uStack_78;
  goto joined_r0x0c10212e;
LAB_0c10225c:
  if ((int)uVar12 < 0) {
    return uVar12;
  }
  if (uVar12 < *(uint *)(*(int *)(param_1 + 0x68) + 0x20) >> 1) {
    iVar3 = *(int *)(param_1 + 0x54);
    uVar1 = *(uint *)(param_1 + 0x58);
    uVar12 = 0;
    uVar10 = *(uint *)(param_1 + 0x60);
    do {
LAB_0c10228e:
      uVar2 = *(uint *)(param_1 + 0x5c);
      do {
        uVar5 = uVar2;
        uVar2 = uVar5 + 1;
        if (uVar1 == uVar5) goto code_r0x0c1022da;
        uVar10 = uVar10 - 1;
        *(uint *)(param_1 + 0x5c) = uVar2;
        *(uint *)(param_1 + 0x60) = uVar10;
        iVar4 = *(int *)(param_1 + 100);
      } while ((1 << (uVar5 & 0x1f) & *(uint *)(iVar4 + (uVar5 >> 5) * 4)) != 0);
      iVar15 = *(int *)(param_1 + 0x68);
      auStack_70[(uVar12 ^ 1) + 2] =
           (uVar5 + iVar3) - *(uint *)(iVar15 + 0x20) * ((uVar5 + iVar3) / *(uint *)(iVar15 + 0x20))
      ;
      while ((uVar2 != uVar1 &&
             (uVar5 = uVar2 >> 5, uVar14 = uVar2 & 0x1f, uVar2 = uVar2 + 1,
             (1 << uVar14 & *(uint *)(iVar4 + uVar5 * 4)) != 0))) {
        uVar10 = uVar10 - 1;
        *(uint *)(param_1 + 0x5c) = uVar2;
        *(uint *)(param_1 + 0x60) = uVar10;
      }
      bVar17 = uVar12 == 1;
      uVar12 = 1;
      if (bVar17) {
        uStack_60 = 0;
        if ((auStack_70[2] < *(uint *)(iVar15 + 0x20)) && (3 < *(uint *)(iVar15 + 0x1c))) {
          uVar1 = FUN_0c0fe014(param_1,0,param_1,4,auStack_70[2],0,auStack_70 + 4,4);
          if ((uVar1 == 0) || (uVar1 == 0xffffffac)) {
            iVar15 = *(int *)(param_1 + 0x68);
            goto LAB_0c102188;
          }
        }
        else {
LAB_0c102188:
          if (0 < *(int *)(iVar15 + 0x24)) {
            uVar12 = *(int *)(iVar15 + 0x24) + 1U | 1;
            uStack_60 = uVar12 * (((uVar12 - 1) + uStack_60) / uVar12);
          }
          uStack_5c = 4;
          uStack_54 = 0;
          uStack_52 = 0;
          uStack_58 = 0xffffffff;
          uStack_51 = *(undefined1 *)((int)param_2 + 0x17);
          iStack_4c = param_2[7];
          iStack_50 = param_2[6];
          uVar1 = FUN_0c1015a0(param_1,auStack_70 + 2,param_3,param_4,param_5,0,uStack_88);
          if (-1 < (int)uVar1) {
            *(undefined1 *)((int)param_2 + 0x17) = 1;
            param_2[6] = auStack_70[2];
            param_2[7] = auStack_70[3];
            if (*param_2 == *(int *)(param_1 + 0x20)) {
LAB_0c10283e:
              *(uint *)(param_1 + 0x20) = auStack_70[2];
              *(uint *)(param_1 + 0x24) = auStack_70[3];
            }
            else if (((param_2[1] == *(int *)(param_1 + 0x24)) ||
                     (*param_2 == *(int *)(param_1 + 0x24))) ||
                    (*(int *)(param_1 + 0x20) == param_2[1])) goto LAB_0c10283e;
            uStack_88 = 0;
            break;
          }
        }
        goto LAB_0c1026c8;
      }
    } while( true );
  }
  goto LAB_0c10221c;
code_r0x0c1022da:
  if (uVar10 != 0) {
    iVar4 = *(int *)(param_1 + 0x68);
    *(uint *)(param_1 + 0x54) =
         (uVar1 + iVar3) - *(uint *)(iVar4 + 0x20) * ((uVar1 + iVar3) / *(uint *)(iVar4 + 0x20));
    iVar3 = *(int *)(iVar4 + 0x2c);
    *(undefined4 *)(param_1 + 0x5c) = 0;
    uVar1 = iVar3 << 3;
    if (uVar10 <= uVar1) {
      uVar1 = uVar10;
    }
    *(uint *)(param_1 + 0x58) = uVar1;
    func_0x0c4c8980(*(undefined4 *)(param_1 + 100),0,*(undefined4 *)(iVar4 + 0x2c));
    iVar3 = 1;
    uStack_48 = 0;
    iStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    iStack_30 = 0;
    iStack_2c = 1;
    do {
      iVar15 = iStack_2c;
      iVar4 = iStack_30;
      iVar3 = iVar3 * 2;
      iVar13 = 1;
      while( true ) {
        uVar10 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
        iVar6 = uVar10 - *(int *)(param_1 + 0x54);
        uVar2 = (iStack_30 + iVar6) - uVar10 * ((uint)(iStack_30 + iVar6) / uVar10);
        uVar1 = *(uint *)(param_1 + 0x58);
        if (uVar2 < uVar1) {
          *(uint *)(*(int *)(param_1 + 100) + (uVar2 >> 5) * 4) =
               *(uint *)(*(int *)(param_1 + 100) + (uVar2 >> 5) * 4) | 1 << (uVar2 & 0x1f);
          uVar10 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
          uVar1 = *(uint *)(param_1 + 0x58);
          iVar6 = uVar10 - *(int *)(param_1 + 0x54);
        }
        uVar10 = (iVar6 + iStack_2c) - uVar10 * ((uint)(iVar6 + iStack_2c) / uVar10);
        if (uVar10 < uVar1) {
          *(uint *)(*(int *)(param_1 + 100) + (uVar10 >> 5) * 4) =
               *(uint *)(*(int *)(param_1 + 100) + (uVar10 >> 5) * 4) | 1 << (uVar10 & 0x1f);
        }
        puVar19 = (uint *)0x0;
        uVar2 = 0;
        uVar10 = 0xffffffff;
        uVar18 = 0;
        uVar1 = FUN_0c0ffa7c(param_1,&uStack_48,&iStack_30,0xffffffff,0xffffffff,0,0,0);
        if (uVar1 != 0) {
          iVar6 = *(int *)(param_1 + 0x68);
          goto LAB_0c1026ec;
        }
        if ((short)uStack_34 != 0) {
          uVar5 = 0;
          do {
            uVar10 = 8;
            uVar1 = FUN_0c0ff6dc(param_1,&uStack_48,uVar5 << 10 | 0x20000008,&uStack_78,8);
            uVar14 = uStack_78;
            if ((int)uVar1 < 0) {
              if (uVar1 != 0xfffffffe) {
                iVar6 = *(int *)(param_1 + 0x68);
                goto LAB_0c1026ec;
              }
            }
            else if (uVar1 >> 0x14 == 0x202) {
              if (iStack_74 != 0) {
                iVar6 = *(int *)(param_1 + 0x68);
                uVar1 = iStack_74 - 1;
                uVar9 = *(int *)(iVar6 + 0x1c) - 8;
                if (uVar1 < uVar9) {
                  uVar9 = 0;
                }
                else {
                  iVar8 = FUN_0c67e828(uVar1 / uVar9 - 1);
                  uVar9 = (uVar1 + (iVar8 + 2) * -4) / uVar9;
                }
                iVar8 = *(int *)(param_1 + 0x54);
                uVar1 = *(uint *)(param_1 + 0x58);
                uVar16 = *(uint *)(iVar6 + 0x20);
                while( true ) {
                  uVar7 = (uVar14 + uVar16) - iVar8;
                  uVar7 = uVar7 - uVar16 * (uVar7 / uVar16);
                  if (uVar7 < uVar1) {
                    *(uint *)(*(int *)(param_1 + 100) + (uVar7 >> 5) * 4) =
                         *(uint *)(*(int *)(param_1 + 100) + (uVar7 >> 5) * 4) | 1 << (uVar7 & 0x1f)
                    ;
                  }
                  if (uVar9 == 0) break;
                  iVar6 = *(int *)(param_1 + 0x68);
                  uVar7 = uVar9 & 1;
                  uVar2 = (2 - uVar7) * 4;
                  if ((*(uint *)(iVar6 + 0x20) <= uVar14) || (*(uint *)(iVar6 + 0x1c) < uVar2)) {
                    uVar1 = 0xffffffac;
                    goto LAB_0c1026ec;
                  }
                  puVar19 = auStack_70;
                  uVar18 = 0;
                  uVar10 = uVar14;
                  uVar1 = FUN_0c0fe014(param_1);
                  if (uVar1 != 0) {
                    iVar6 = *(int *)(param_1 + 0x68);
                    goto LAB_0c1026ec;
                  }
                  iVar8 = *(int *)(param_1 + 0x54);
                  uVar16 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
                  uVar14 = auStack_70[0] + (uVar16 - iVar8);
                  uVar14 = uVar14 - uVar16 * (uVar14 / uVar16);
                  uVar1 = *(uint *)(param_1 + 0x58);
                  iVar6 = 0;
                  if (uVar7 == 0) {
                    if (uVar14 < uVar1) {
                      *(uint *)(*(int *)(param_1 + 100) + (uVar14 >> 5) * 4) =
                           *(uint *)(*(int *)(param_1 + 100) + (uVar14 >> 5) * 4) |
                           1 << (uVar14 & 0x1f);
                      iVar8 = *(int *)(param_1 + 0x54);
                      uVar1 = *(uint *)(param_1 + 0x58);
                      uVar16 = *(uint *)(*(int *)(param_1 + 0x68) + 0x20);
                    }
                    iVar6 = 1;
                  }
                  uVar14 = auStack_70[iVar6];
                  uVar9 = (uVar9 - 2) + uVar7;
                }
              }
            }
            else if (uVar1 >> 0x14 == 0x200) {
              iVar8 = *(int *)(param_1 + 0x68);
              iVar6 = *(int *)(param_1 + 0x54);
              uVar1 = *(uint *)(iVar8 + 0x20);
              uVar14 = (uVar1 - iVar6) + uStack_78;
              uVar14 = uVar14 - uVar1 * (uVar14 / uVar1);
              uVar1 = *(uint *)(param_1 + 0x58);
              if (uVar14 < uVar1) {
                *(uint *)(*(int *)(param_1 + 100) + (uVar14 >> 5) * 4) =
                     *(uint *)(*(int *)(param_1 + 100) + (uVar14 >> 5) * 4) | 1 << (uVar14 & 0x1f);
                iVar8 = *(int *)(param_1 + 0x68);
                iVar6 = *(int *)(param_1 + 0x54);
                uVar1 = *(uint *)(param_1 + 0x58);
              }
              uVar14 = *(uint *)(iVar8 + 0x20);
              uVar9 = (uVar14 - iVar6) + iStack_74;
              uVar9 = uVar9 - uVar14 * (uVar9 / uVar14);
              if (uVar9 < uVar1) {
                *(uint *)(*(int *)(param_1 + 100) + (uVar9 >> 5) * 4) =
                     *(uint *)(*(int *)(param_1 + 100) + (uVar9 >> 5) * 4) | 1 << (uVar9 & 0x1f);
              }
            }
            uVar5 = uVar5 + 1;
          } while ((uVar5 & 0xffff) < (uStack_34 & 0xffff));
        }
        if ((iStack_30 == -1) || (iStack_2c == -1)) {
          piVar11 = *(int **)(param_1 + 0x28);
          goto joined_r0x0c10244a;
        }
        iVar6 = iVar15;
        if (((iStack_30 == iVar4) || (iVar6 = iVar4, iStack_30 == iVar15)) && (iVar6 == iStack_2c))
        {
          FUN_0c130d20(4,0x2cb25a54,0x2ccbf398,iVar15,uVar10,uVar18,puVar19,uVar2);
          *(undefined4 *)(param_1 + 0x58) = 0;
          *(undefined4 *)(param_1 + 0x5c) = 0;
          *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x20);
          return 0xffffffac;
        }
        if (iVar3 == iVar13) break;
        iVar13 = iVar13 + 1;
      }
    } while( true );
  }
  FUN_0c130d20(3,0x2cb25a74,0x2ccbf3ac,iVar3 + uVar1);
  goto LAB_0c1026d0;
joined_r0x0c10244a:
  if (piVar11 == (int *)0x0) goto LAB_0c102888;
  if (*(char *)((int)piVar11 + 6) == '\x01') {
    uVar10 = piVar11[0xc];
    if ((uVar10 & 0x110000) == 0x10000) {
      uVar1 = piVar11[10];
      if (piVar11[0xb] != 0) {
        iVar3 = *(int *)(param_1 + 0x68);
        uVar10 = piVar11[0xb] - 1;
        uVar2 = *(int *)(iVar3 + 0x1c) - 8;
        if (uVar10 < uVar2) {
          uVar2 = 0;
        }
        else {
          iVar4 = FUN_0c67e828(uVar10 / uVar2 - 1);
          uVar2 = (uVar10 + (iVar4 + 2) * -4) / uVar2;
        }
        iVar4 = *(int *)(param_1 + 0x54);
        uVar10 = *(uint *)(param_1 + 0x58);
        while( true ) {
          uVar14 = *(uint *)(iVar3 + 0x20);
          uVar5 = (uVar14 - iVar4) + uVar1;
          uVar5 = uVar5 - uVar14 * (uVar5 / uVar14);
          if (uVar5 < uVar10) {
            *(uint *)(*(int *)(param_1 + 100) + (uVar5 >> 5) * 4) =
                 *(uint *)(*(int *)(param_1 + 100) + (uVar5 >> 5) * 4) | 1 << (uVar5 & 0x1f);
          }
          if (uVar2 == 0) break;
          iVar6 = *(int *)(param_1 + 0x68);
          uVar5 = uVar2 & 1;
          uVar10 = (2 - uVar5) * 4;
          if ((*(uint *)(iVar6 + 0x20) <= uVar1) || (*(uint *)(iVar6 + 0x1c) < uVar10)) {
            uVar1 = 0xffffffac;
            goto LAB_0c1026ec;
          }
          uVar1 = FUN_0c0fe014(param_1,piVar11 + 0x10,param_1,uVar10,uVar1,0,auStack_70,uVar10);
          if (uVar1 != 0) goto LAB_0c10299a;
          iVar3 = *(int *)(param_1 + 0x68);
          iVar4 = *(int *)(param_1 + 0x54);
          uVar10 = *(uint *)(iVar3 + 0x20);
          uVar1 = auStack_70[0] + (uVar10 - iVar4);
          uVar1 = uVar1 - uVar10 * (uVar1 / uVar10);
          uVar10 = *(uint *)(param_1 + 0x58);
          iVar15 = 0;
          if (uVar5 == 0) {
            if (uVar1 < uVar10) {
              *(uint *)(*(int *)(param_1 + 100) + (uVar1 >> 5) * 4) =
                   *(uint *)(*(int *)(param_1 + 100) + (uVar1 >> 5) * 4) | 1 << (uVar1 & 0x1f);
              iVar3 = *(int *)(param_1 + 0x68);
              iVar4 = *(int *)(param_1 + 0x54);
              uVar10 = *(uint *)(param_1 + 0x58);
            }
            iVar15 = 1;
          }
          uVar1 = auStack_70[iVar15];
          uVar2 = (uVar2 - 2) + uVar5;
        }
        uVar10 = piVar11[0xc];
      }
    }
    if ((uVar10 & 0x120000) == 0x20000) {
      uVar10 = piVar11[0xe];
      if (piVar11[0xd] != 0) {
        iVar3 = *(int *)(param_1 + 0x68);
        uVar1 = piVar11[0xd] - 1;
        uVar2 = *(int *)(iVar3 + 0x1c) - 8;
        if (uVar1 < uVar2) {
          uVar2 = 0;
        }
        else {
          iVar4 = FUN_0c67e828(uVar1 / uVar2 - 1);
          uVar2 = (uVar1 + (iVar4 + 2) * -4) / uVar2;
        }
        iVar4 = *(int *)(param_1 + 0x54);
        uVar1 = *(uint *)(param_1 + 0x58);
        while( true ) {
          uVar14 = *(uint *)(iVar3 + 0x20);
          uVar5 = (uVar14 - iVar4) + uVar10;
          uVar5 = uVar5 - uVar14 * (uVar5 / uVar14);
          if (uVar5 < uVar1) {
            *(uint *)(*(int *)(param_1 + 100) + (uVar5 >> 5) * 4) =
                 *(uint *)(*(int *)(param_1 + 100) + (uVar5 >> 5) * 4) | 1 << (uVar5 & 0x1f);
          }
          if (uVar2 == 0) break;
          iVar6 = *(int *)(param_1 + 0x68);
          uVar5 = uVar2 & 1;
          uVar1 = (2 - uVar5) * 4;
          if ((*(uint *)(iVar6 + 0x20) <= uVar10) || (*(uint *)(iVar6 + 0x1c) < uVar1)) {
            uVar1 = 0xffffffac;
            goto LAB_0c1026ec;
          }
          uVar1 = FUN_0c0fe014(param_1,piVar11 + 0x10,param_1,uVar1,uVar10,0,auStack_70,uVar1);
          if (uVar1 != 0) goto LAB_0c10299a;
          iVar3 = *(int *)(param_1 + 0x68);
          iVar4 = *(int *)(param_1 + 0x54);
          uVar10 = *(uint *)(iVar3 + 0x20);
          uVar14 = (uVar10 - iVar4) + auStack_70[0];
          uVar14 = uVar14 - uVar10 * (uVar14 / uVar10);
          uVar1 = *(uint *)(param_1 + 0x58);
          iVar15 = 0;
          if (uVar5 == 0) {
            if (uVar14 < uVar1) {
              *(uint *)(*(int *)(param_1 + 100) + (uVar14 >> 5) * 4) =
                   *(uint *)(*(int *)(param_1 + 100) + (uVar14 >> 5) * 4) | 1 << (uVar14 & 0x1f);
              iVar3 = *(int *)(param_1 + 0x68);
              iVar4 = *(int *)(param_1 + 0x54);
              uVar1 = *(uint *)(param_1 + 0x58);
            }
            iVar15 = 1;
          }
          uVar10 = auStack_70[iVar15];
          uVar2 = (uVar2 - 2) + uVar5;
        }
      }
    }
  }
  piVar11 = (int *)*piVar11;
  goto joined_r0x0c10244a;
LAB_0c102888:
  uVar10 = *(uint *)(param_1 + 0x60);
  iVar3 = *(int *)(param_1 + 0x54);
  uVar1 = *(uint *)(param_1 + 0x58);
  goto LAB_0c10228e;
LAB_0c10299a:
  iVar6 = *(int *)(param_1 + 0x68);
LAB_0c1026ec:
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar6 + 0x20);
LAB_0c1026c8:
  if (uVar1 != 0xffffffe4) {
    return uVar1;
  }
LAB_0c1026d0:
  FUN_0c130d20(4,0x2cb25ae0,0x2ccbf370);
  goto LAB_0c10221c;
}


