// FUN_0c6b71c0 @ 0xc6b71c0  (thumb)

int FUN_0c6b71c0(undefined4 param_1,uint *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  uint uVar14;
  short sVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  int *piVar21;
  undefined8 uVar22;
  uint uStack_4c;
  uint uStack_40;
  undefined1 auStack_34 [4];
  short sStack_30;
  ushort uStack_2e;
  
  FUN_0ca4ef40(6,0,0x2cc69c98,0x2cc68e54,0x2cdd0bfc,param_4,(char)param_2[4],
               *(undefined1 *)((int)param_2 + 0x11),*(undefined1 *)((int)param_2 + 0x12),
               *(undefined1 *)((int)param_2 + 0x13));
  iVar1 = FUN_0c6b66a4(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = (**(code **)(iRam200eb21c + 0x74))((short)*param_2,param_2[1]);
  if (iVar2 == 0) {
    iVar2 = 1;
    uVar14 = 0;
  }
  else {
    uVar14 = (uint)*(byte *)(iVar2 + 0x1c);
    iVar2 = uVar14 - 2;
    if (iVar2 != 0) {
      iVar2 = 1;
    }
  }
  FUN_0c6b6e60(iVar1,uVar14);
  FUN_0c6b6e28(iVar1,iVar2);
  func_0x0c596cf0(iVar1,0x4000);
  func_0x0c596cf0(iVar1,2);
  func_0x0c5964b8(iVar1,0x10);
  func_0x0c596f60(iVar1,0);
  func_0x0c597238(iVar1,0x26,0);
  FUN_0c6b66c0(iVar1,param_2);
  if ((short)param_2[3] == 1) {
    uVar14 = *param_2;
    uStack_40 = param_2[5];
    if (uVar14 != 1) {
      uVar19 = (uint)*(ushort *)((int)param_2 + 0xe);
      if (uStack_40 == 0) {
        uVar19 = uVar19 & 0xff;
        if ((*(ushort *)((int)param_2 + 0xe) & 0xff) == 0) goto LAB_0c6b72ec;
        FUN_0c6b6714();
LAB_0c6b7488:
        if (*param_2 == 0xf) {
          uVar3 = func_0x0c596bc8();
          if (param_2[5] != 0) {
            iVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc69cf4,0);
            if (iVar2 == 0) {
              FUN_0ca4ef40(3,0,0x2cc69d04,0x2cc68e54,0x2cdd0bbc);
            }
            else {
              iVar5 = FUN_0c1ff808(iVar2,0x2cc6ebdc);
              FUN_0ca4ef40(6,0,0x2cc69d24,0x2cc68e54,0x2cdd0bbc,*(undefined2 *)((int)param_2 + 0xe))
              ;
              if (*(short *)((int)param_2 + 0xe) != 0) {
                uVar14 = 0;
                do {
                  iVar6 = func_0x0c597210(iVar1,uVar14);
                  if (iVar6 != 0) {
                    iVar17 = *(int *)(param_2[5] + uVar14 * 0xc);
                    if (iVar17 == 0) {
                      FUN_0ca4ef40(6,0,0x2cc69e10,0x2cc68e54,0x2cdd0bbc,uVar14,0x2cbe70b8);
                    }
                    else {
                      iVar10 = iVar17;
                      FUN_0ca4ef40(6,0,0x2cc69e10,0x2cc68e54,0x2cdd0bbc,uVar14,iVar17);
                      if (iVar5 != 0) {
                        for (piVar18 = *(int **)(iVar5 + 8); piVar18 != (int *)0x0;
                            piVar18 = (int *)*piVar18) {
                          iVar7 = FUN_0c1ff808(piVar18,0x2cc69d68);
                          if ((iVar7 != 0) && (iVar8 = FUN_0c20010c(), iVar8 != 0)) {
                            FUN_0c1fefc0(iVar7);
                            FUN_0c1ffaf8(iVar8,0x2cc69d68);
                            iVar7 = (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc69d70,iVar8);
                            if ((iVar7 != 0) && (iVar7 = FUN_0c1ff808(iVar8,0x2cc6ebdc), iVar7 != 0)
                               ) {
                              for (piVar21 = *(int **)(iVar7 + 8); piVar21 != (int *)0x0;
                                  piVar21 = (int *)*piVar21) {
                                iVar7 = FUN_0c1ff808(piVar21,0x2cc95418);
                                iVar9 = FUN_0c1ff808(piVar21,0x2cc69d84);
                                if (((iVar7 != 0) &&
                                    (iVar7 = func_0x0c597140(*(undefined4 *)(iVar7 + 0x10),iVar17),
                                    iVar7 == 0)) && (iVar9 != 0)) {
                                  iVar7 = FUN_0ca4e878(*(undefined4 *)(iVar9 + 0x10));
                                  FUN_0c1feff0(iVar8);
                                  if (iVar7 == 0) goto LAB_0c6b76a2;
                                  iVar10 = func_0x0c596000(iVar7,auStack_34);
                                  if (((iVar10 == 1) && (sStack_30 != 0)) && (uStack_2e != 0)) {
                                    uVar11 = func_0x0c5965a8(iVar6);
                                    func_0x0c5963e8(uVar11,iVar7);
                                    func_0x0c597708(uVar11,0x5800 / uStack_2e);
                                    puVar12 = (undefined4 *)func_0x0c596660(0xc);
                                    if (puVar12 != (undefined4 *)0x0) {
                                      uVar13 = FUN_0ca4e878(iVar17);
                                      puVar12[2] = iVar7;
                                      *puVar12 = uVar13;
                                      func_0x0c596cf0(iVar6,0x4000);
                                      func_0x0c595e50(iVar6,&UNK_0c6b7acd,4,puVar12);
                                      func_0x0c595e50(iVar6,0xc6b6fa1,0x27,puVar12);
                                      func_0x0c597238(uVar11,0x12d,0);
                                      func_0x0c597290(uVar11,9,0,0);
                                      func_0x0c5964b8(uVar11,0x10);
                                      goto LAB_0c6b76b6;
                                    }
                                  }
                                  func_0x0c596b38(iVar7);
                                  goto LAB_0c6b76b6;
                                }
                              }
                            }
                            FUN_0c1feff0(iVar8);
                          }
                        }
                      }
LAB_0c6b76a2:
                      FUN_0ca4ef40(3,0,0x2cc69d44,0x2cc68e54,0x2cdd0bbc,iVar17,iVar10);
                    }
                  }
LAB_0c6b76b6:
                  uVar14 = uVar14 + 1;
                } while ((uVar14 & 0xffff) < (uint)*(ushort *)((int)param_2 + 0xe));
              }
              FUN_0c1feff0(iVar2);
            }
          }
          uVar3 = func_0x0c596b50(uVar3);
          FUN_0ca4ef40(6,0,0x2cc69d90,0x2cc68e54,0x2cdd0bfc,uVar3);
        }
        FUN_0c6b6780(iVar1,uVar19,0);
      }
      else {
        uStack_4c = 0;
        uStack_40 = 0;
LAB_0c6b728e:
        if (uVar19 != 0) {
          uVar16 = 0;
          do {
            uVar3 = func_0x0c595bb0(iVar1);
            func_0x0c5964b8(uVar3,0x10);
            func_0x0c596f60(uVar3,0);
            uVar16 = uVar16 + 1;
            func_0x0c596248(uVar3,0x58);
          } while (uVar16 != uVar19);
        }
        uVar19 = (uint)*(byte *)((int)param_2 + 0xe);
        if (uVar19 != 0) {
          FUN_0c6b6714();
          if (uVar14 != 1) goto LAB_0c6b7488;
          uVar14 = uStack_4c & 0xff;
          goto LAB_0c6b7500;
        }
        if (uVar14 == 1) goto LAB_0c6b7384;
      }
LAB_0c6b72d6:
      if (uStack_40 != 0) {
LAB_0c6b72da:
        FUN_0c1feff0(uStack_40);
      }
      uVar14 = *param_2;
      goto LAB_0c6b72ec;
    }
    if (uStack_40 == 0) {
      uVar14 = 1;
      if (*(char *)((int)param_2 + 0xe) != '\0') {
LAB_0c6b74f4:
        uVar14 = 0;
        FUN_0c6b6714();
        uStack_4c = 0;
LAB_0c6b7500:
        uVar3 = func_0x0c596bc8();
        uVar19 = param_2[5];
        if (((uVar19 != 0) && (uStack_40 != 0)) &&
           (uVar16 = (uint)*(ushort *)((int)param_2 + 0xe), uVar16 != 0)) {
          uVar20 = 0;
          sVar15 = 0;
          do {
            iVar2 = *(int *)(uVar19 + uVar20 * 0xc);
            if ((iVar2 != 0) && (piVar18 = *(int **)(uStack_40 + 8), piVar18 != (int *)0x0)) {
              do {
                iVar5 = FUN_0c1ff808(piVar18,0x2cc1b6f0);
                if ((iVar5 != 0) && (iVar6 = FUN_0c200298(), iVar6 != 0)) {
                  uVar22 = FUN_0c1fefc0(iVar5);
                  uVar11 = FUN_0ca9d96c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
                  iVar5 = func_0x0c597140(uVar11,iVar2);
                  if (iVar5 == 0) {
                    iVar5 = FUN_0c1ff808(piVar18,0x2cc68390);
                    if ((iVar5 != 0) && (iVar5 = *(int *)(iVar5 + 0x18), iVar5 != 0)) {
                      iVar6 = func_0x0c597210(iVar1,sVar15);
                      if (iVar6 == 0) goto LAB_0c6b7362;
                      sVar15 = sVar15 + 1;
                      func_0x0c596cf0(iVar6,0x4000);
                      func_0x0c595e50(iVar6,&UNK_0c6b7a65,4,iVar2);
                      uVar11 = func_0x0c5965a8(iVar6);
                      func_0x0c5963e8(uVar11,iVar5);
                      iVar2 = func_0x0c596000(iVar5,auStack_34);
                      if (((iVar2 != 1) || (sStack_30 == 0)) || (uStack_2e == 0)) goto LAB_0c6b7362;
                      func_0x0c597708(uVar11,0x5800 / uStack_2e);
                      func_0x0c597238(uVar11,0x12d,0);
                      func_0x0c597290(uVar11,9,0,0);
                      func_0x0c5964b8(uVar11,0x10);
                    }
                    break;
                  }
                }
                piVar18 = (int *)*piVar18;
              } while (piVar18 != (int *)0x0);
              uVar16 = (uint)*(ushort *)((int)param_2 + 0xe);
            }
            uVar20 = uVar20 + 1;
            if (uVar16 <= (uVar20 & 0xffff)) break;
            uVar19 = param_2[5];
          } while( true );
        }
LAB_0c6b7362:
        uVar3 = func_0x0c596b50(uVar3);
        FUN_0ca4ef40(6,0,0x2cc69cc8,0x2cc68e54,0x2cdd0bfc,uVar3);
        FUN_0c6b6780(iVar1,uVar14,0);
LAB_0c6b7384:
        if (uStack_4c != 0) goto LAB_0c6b72d6;
LAB_0c6b738a:
        if (uStack_40 != 0) {
LAB_0c6b738e:
          FUN_0c1feff0(uStack_40);
        }
        goto LAB_0c6b7394;
      }
    }
    else {
      uStack_40 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc624d0,0x2cc67b4c,0);
      if (param_2[5] == 0) {
        if (*(char *)((int)param_2 + 0xe) != '\0') goto LAB_0c6b74f4;
        goto LAB_0c6b738a;
      }
      if (uStack_40 != 0) {
        uVar19 = FUN_0c6b70cc(param_2,uStack_40,0);
        uStack_4c = uVar19;
        if (param_2[5] != 0) goto LAB_0c6b728e;
        if (*(char *)((int)param_2 + 0xe) != '\0') goto LAB_0c6b7918;
        if (uVar19 != 0) goto LAB_0c6b72da;
        goto LAB_0c6b738e;
      }
      if (*(char *)((int)param_2 + 0xe) != '\0') {
        uStack_4c = 0;
LAB_0c6b7918:
        FUN_0c6b6714();
        uVar14 = uStack_4c & 0xff;
        goto LAB_0c6b7500;
      }
LAB_0c6b7394:
      uVar14 = *param_2;
    }
    FUN_0ca4ef40(6,0,0x2cc69dc0,0x2cc68e54,0x2cdd0bfc,param_3,param_4,uVar14,param_2[1],1);
    FUN_0c6b6a10(iVar1);
    func_0x0c5963b0(iVar1,1,0);
  }
  else {
    uVar14 = *param_2;
LAB_0c6b72ec:
    iVar2 = FUN_0c6b6a30(iVar1,uVar14 & 0xffff,param_2[1],param_2[2]);
    if (iVar2 != 0) goto LAB_0c6b733a;
    FUN_0ca4ef40(6,0,0x2cc69dc0,0x2cc68e54,0x2cdd0bfc,param_3,param_4,*param_2,param_2[1],0);
    FUN_0c6b6a10(iVar1);
    func_0x0c5963b0(iVar1,1,0);
    if (*param_2 != 0) goto LAB_0c6b733a;
  }
  if ((iRam20108d54 != 0) &&
     (puVar4 = (undefined1 *)func_0x0c596660(0x20), puVar4 != (undefined1 *)0x0)) {
    func_0x0c595e00(puVar4,0,0x20);
    puVar4[1] = (char)param_3;
    *puVar4 = (char)param_4;
    *(uint *)(puVar4 + 0x14) = param_2[4];
    if ((iRam20108d4c == 0) || (7 < param_3)) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = *(undefined4 *)(iRam20108d4c + param_3 * 0x14 + 0x10);
    }
    *(undefined4 *)(puVar4 + 0x1c) = uVar3;
    func_0x0c596cf0(iVar1,2);
    func_0x0c595e50(iVar1,&UNK_0c6b7965,7,puVar4);
    func_0x0c595e50(iVar1,0xc6b6f89,0x27,puVar4);
  }
LAB_0c6b733a:
  FUN_0c6b6dd4(iVar1,1);
  FUN_0c6b6e8c(iVar1);
  FUN_0c6b6dd4(iVar1,0);
  return iVar1;
}


