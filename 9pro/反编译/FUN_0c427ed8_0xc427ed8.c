//  @ 0xc427ed8  (thumb)

int * FUN_0c427ed8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
                  ,int param_6,int param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10
                  )

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *extraout_r1;
  uint uVar4;
  int iVar5;
  undefined4 extraout_r1_00;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *unaff_r8;
  int *piVar13;
  int unaff_r9;
  int iVar14;
  int *unaff_r10;
  undefined8 uVar15;
  longlong lVar16;
  undefined8 uVar17;
  int iStack_68;
  int iStack_5c;
  int iStack_58;
  int *piStack_54;
  int *piStack_50;
  undefined1 auStack_4c [8];
  int *piStack_44;
  
  if ((param_5 == 0) && (param_6 == 0)) {
    func_0x0c35e5e0(3,0x2c76b923,0x2c76b90e,0x2c2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    iStack_58 = 0;
    piStack_54 = (int *)0x0;
    piStack_50 = (int *)0x0;
    for (iStack_68 = 0; iStack_68 != param_7; iStack_68 = iStack_68 + 1) {
      iVar12 = *(int *)(param_6 + iStack_68 * 4);
      if (((iVar12 == 0) || (*(int *)(iVar12 + 0x18) == 0)) ||
         (iVar1 = *(int *)(*(int *)(iVar12 + 0x18) + 0xc), iVar1 == 0)) {
        func_0x0c35e5e0(3,0x2c76b94d,0x2c76b90e,0x347,iStack_68);
        piVar3 = piStack_54;
      }
      else {
        iVar1 = func_0x0c434c78(iVar1,0x2c76b946);
        if (iVar1 == 0) {
          uVar8 = func_0x0c4916d8(0x20);
          func_0x0c469544(uVar8,*(undefined4 *)(*(int *)(iVar12 + 0x18) + 0x20),
                          *(undefined4 *)(*(int *)(iVar12 + 0x18) + 0x1c),param_2,&param_9);
          iVar1 = func_0x0c373ae8(param_2,param_5,*(undefined4 *)(*(int *)(iVar12 + 0x18) + 0x10),
                                  uVar8);
          lVar16 = CONCAT44(iVar1,unaff_r8);
          if (iVar1 != 0) {
            unaff_r9 = *(int *)(iVar12 + 0x10);
            goto LAB_0c42801a;
          }
          uVar8 = 0x2d8;
          uVar2 = 0x2c76b977;
        }
        else {
          iVar1 = func_0x0c434c78(*(undefined4 *)(*(int *)(iVar12 + 0x18) + 0xc),0x2c76ba03);
          if (iVar1 == 0) {
            unaff_r8 = (int *)func_0x0c4916d8(0x20);
            func_0x0c469544(unaff_r8,*(undefined4 *)(*(int *)(iVar12 + 0x18) + 0x20),
                            *(undefined4 *)(*(int *)(iVar12 + 0x18) + 0x1c),param_2,&param_9);
            iVar1 = func_0x0c370240(param_2,param_5,iVar12,unaff_r8,param_9,param_10);
            lVar16 = CONCAT44(iVar1,unaff_r8);
            (**(code **)(*unaff_r8 + 4))(unaff_r8);
            if (iVar1 != 0) {
              iVar12 = *(int *)(iVar12 + 0xc);
              if (piStack_54 < piStack_50) {
LAB_0c42802c:
                unaff_r8 = (int *)lVar16;
                piVar3 = piStack_54 + 2;
                if (piStack_54 != (int *)0x0) {
                  *piStack_54 = iVar12;
                  piStack_54[1] = (int)((ulonglong)lVar16 >> 0x20);
                }
              }
              else {
LAB_0c428130:
                unaff_r8 = (int *)lVar16;
                uVar7 = (int)piStack_54 - iStack_58 >> 3;
                uVar9 = uVar7 + 1;
                if (0x1fffffff < uVar9) {
LAB_0c4280ca:
                  do {
                    func_0x0c064b80();
                    piVar3 = extraout_r1;
                    do {
                      uVar9 = (int)piVar3 - (int)lVar16;
                      if (uVar9 < 0x7ffffff9) {
                        uVar9 = ((int)uVar9 >> 2) << 1;
                        if (uVar9 < uVar7) {
                          uVar9 = uVar7;
                        }
                      }
                      else {
                        uVar9 = 0x3fffffff;
                      }
                      func_0x0c187df8(auStack_4c,uVar9,0);
                      func_0x0c36d6dc(auStack_4c,&iStack_5c);
                      func_0x0c3640aa(unaff_r10,auStack_4c,(int)lVar16);
                      func_0x0c18755e(auStack_4c);
                      while( true ) {
                        while( true ) {
                          piStack_54 = piStack_54 + -2;
LAB_0c42801a:
                          while( true ) {
                            uVar7 = (uint)((ulonglong)lVar16 >> 0x20);
                            unaff_r9 = unaff_r9 + -1;
                            if (unaff_r9 < 0) {
                              iVar12 = *(int *)(iVar12 + 0xc);
                              if (piStack_50 <= piStack_54) goto LAB_0c428130;
                              goto LAB_0c42802c;
                            }
                            if (piStack_54[-2] == *(int *)(*(int *)(iVar12 + 0x14) + unaff_r9 * 4))
                            break;
                            func_0x0c35e5e0(3,0x2c76b9e1,0x2c76b90e,0x2e6);
                          }
                          iVar1 = piStack_54[-1];
                          iStack_5c = iVar1;
                          if (iVar1 != 0) break;
                          func_0x0c35e5e0(2,0x2c76b9b6,0x2c76b9a3,0x7e);
                          lVar16 = (ulonglong)uVar7 << 0x20;
                        }
                        if (*(int *)(iVar1 + 0xc) != 0) {
                          func_0x0c3751ba(*(int *)(iVar1 + 0xc),iVar1);
                        }
                        iVar10 = iStack_5c;
                        *(uint *)(iVar1 + 0xc) = uVar7;
                        piVar3 = *(int **)(uVar7 + 0x18);
                        piVar13 = *(int **)(uVar7 + 0x10);
                        lVar16 = CONCAT44(uVar7,piVar13);
                        piVar6 = *(int **)(uVar7 + 0x14);
                        unaff_r10 = (int *)(uVar7 + 0x10);
                        if (piVar3 <= piVar6) break;
                        if (piVar13 == piVar6) {
                          if (piVar13 != (int *)0x0) {
                            *piVar13 = iStack_5c;
                          }
                          *(int **)(uVar7 + 0x14) = piVar13 + 1;
                        }
                        else {
                          func_0x0c364064(unaff_r10,piVar13);
                          *piVar13 = iVar10;
                        }
                      }
                      uVar7 = ((int)piVar6 - (int)piVar13 >> 2) + 1;
                    } while (uVar7 < 0x40000000);
                  } while( true );
                }
                if ((uint)((int)piStack_50 - iStack_58) < 0x7ffffff1) {
                  uVar4 = ((int)piStack_50 - iStack_58 >> 3) << 1;
                  if (uVar4 < uVar9) {
                    uVar4 = uVar9;
                  }
                }
                else {
                  uVar4 = 0x1fffffff;
                }
                func_0x0c471180(auStack_4c,uVar4,uVar7,&piStack_50);
                if (piStack_44 != (int *)0x0) {
                  *piStack_44 = iVar12;
                  piStack_44[1] = (int)((ulonglong)lVar16 >> 0x20);
                }
LAB_0c428164:
                piStack_44 = piStack_44 + 2;
                func_0x0c187582(&iStack_58,auStack_4c);
                func_0x0c469b2e(auStack_4c);
                piVar3 = piStack_54;
              }
              goto LAB_0c427fd0;
            }
            uVar8 = 0x2f9;
            uVar2 = 0x2c76ba0a;
          }
          else {
            uVar15 = func_0x0c434c78(*(undefined4 *)(*(int *)(iVar12 + 0x18) + 0xc),0x2c76ba3a);
            if ((int)uVar15 == 0) {
              uVar15 = func_0x0c35c486(param_2,(int)((ulonglong)uVar15 >> 0x20),param_9,param_10);
              if (((int)uVar15 == 0) ||
                 (iVar1 = *(int *)(*(int *)(iVar12 + 0x18) + 0x18), iVar1 < 0)) {
                lVar16 = 0x300000000;
              }
              else {
                lVar16 = func_0x0c35cfb4(param_2,(int)((ulonglong)uVar15 >> 0x20),param_9,param_10,
                                         iVar1);
              }
              unaff_r8 = (int *)lVar16;
              unaff_r10 = (int *)func_0x0c4916d8(0x20);
              func_0x0c469544(unaff_r10,*(undefined4 *)(*(int *)(iVar12 + 0x18) + 0x20),
                              *(undefined4 *)(*(int *)(iVar12 + 0x18) + 0x1c),param_2,&param_9);
              uVar15 = func_0x0c36b9a0(param_2,param_5,iVar12,unaff_r10,lVar16);
              unaff_r9 = (int)uVar15;
              func_0x0c35baf8(param_2,(int)((ulonglong)uVar15 >> 0x20),unaff_r8,
                              (int)((ulonglong)lVar16 >> 0x20));
              (**(code **)(*unaff_r10 + 4))(unaff_r10);
              if (unaff_r9 != 0) {
LAB_0c42838e:
                unaff_r8 = (int *)lVar16;
                iVar12 = *(int *)(iVar12 + 0xc);
                if (piStack_50 <= piStack_54) {
                  uVar7 = (int)piStack_54 - iStack_58 >> 3;
                  uVar9 = uVar7 + 1;
                  if (0x1fffffff < uVar9) goto LAB_0c4280ca;
                  if ((uint)((int)piStack_50 - iStack_58) < 0x7ffffff1) {
                    uVar4 = ((int)piStack_50 - iStack_58 >> 3) << 1;
                    if (uVar4 < uVar9) {
                      uVar4 = uVar9;
                    }
                  }
                  else {
                    uVar4 = 0x1fffffff;
                  }
                  func_0x0c471180(auStack_4c,uVar4,uVar7,&piStack_50);
                  if (piStack_44 != (int *)0x0) {
                    *piStack_44 = iVar12;
                    piStack_44[1] = unaff_r9;
                  }
                  goto LAB_0c428164;
                }
                piVar3 = piStack_54 + 2;
                if (piStack_54 != (int *)0x0) {
                  *piStack_54 = iVar12;
                  piStack_54[1] = unaff_r9;
                }
                goto LAB_0c427fd0;
              }
              uVar8 = 0x30c;
              uVar2 = 0x2c76ba41;
            }
            else {
              iVar1 = func_0x0c434c78(*(undefined4 *)(*(int *)(iVar12 + 0x18) + 0xc),0x2c76ba72);
              uVar2 = param_10;
              uVar8 = param_9;
              iVar10 = *(int *)(iVar12 + 0x18);
              if (iVar1 == 0) {
                if (*(int *)(iVar10 + 0x10) == 0) {
                  uVar8 = 0x312;
                  uVar2 = 0x2c70a8b7;
                }
                else {
                  iVar1 = *(int *)(iVar10 + 0x20);
                  if ((iVar1 == 0) || (iVar10 = *(int *)(iVar10 + 0x1c), iVar10 == 0)) {
                    lVar16 = 0x300000000;
                  }
                  else {
                    lVar16 = func_0x0c14dd80(param_2);
                    iVar14 = 0;
                    do {
                      iVar5 = *(int *)(iVar1 + iVar14 * 4);
                      iVar11 = *(int *)(iVar5 + 0xc);
                      if ((iVar11 != 0) && (*(int *)(iVar11 + 0x10) != 0)) {
                        lVar16 = func_0x0c36db60(param_2,iVar5,uVar8,uVar2,lVar16);
                      }
                      iVar14 = iVar14 + 1;
                    } while (iVar10 != iVar14);
                  }
                  unaff_r8 = (int *)lVar16;
                  uVar15 = func_0x0c14ea7a(param_2,*(undefined4 *)(*(int *)(iVar12 + 0x18) + 0x10));
                  unaff_r10 = (int *)((ulonglong)uVar15 >> 0x20);
                  uVar17 = func_0x0c3646c8(param_2,unaff_r10,param_3,param_4,param_5);
                  unaff_r9 = (int)uVar17;
                  func_0x0c35baf8(param_2,(int)((ulonglong)uVar17 >> 0x20),(int)uVar15,unaff_r10);
                  func_0x0c35baf8(param_2,extraout_r1_00,unaff_r8,(int)((ulonglong)lVar16 >> 0x20));
                  if (unaff_r9 != 0) goto LAB_0c42838e;
                  uVar8 = 0x328;
                  uVar2 = 0x2c76ba79;
                }
              }
              else {
                uVar15 = func_0x0c434c78(*(undefined4 *)(iVar10 + 0xc),0x2c76baa7);
                piVar3 = piStack_54;
                if ((int)uVar15 != 0) goto LAB_0c427fd0;
                uVar15 = func_0x0c35c486(param_2,(int)((ulonglong)uVar15 >> 0x20),param_9,param_10);
                lVar16 = CONCAT44(param_10,param_9);
                if (((int)uVar15 != 0) &&
                   (iVar1 = *(int *)(*(int *)(iVar12 + 0x18) + 0x18),
                   lVar16 = CONCAT44(param_10,param_9), -1 < iVar1)) {
                  lVar16 = func_0x0c35cfb4(param_2,(int)((ulonglong)uVar15 >> 0x20),param_9,param_10
                                           ,iVar1);
                }
                unaff_r8 = (int *)lVar16;
                unaff_r10 = (int *)func_0x0c4916d8(0x20);
                func_0x0c469544(unaff_r10,*(undefined4 *)(*(int *)(iVar12 + 0x18) + 0x20),
                                *(undefined4 *)(*(int *)(iVar12 + 0x18) + 0x1c),param_2,&param_9);
                uVar15 = func_0x0c370404(param_2,param_5,iVar12,unaff_r10,lVar16);
                unaff_r9 = (int)uVar15;
                func_0x0c35baf8(param_2,(int)((ulonglong)uVar15 >> 0x20),unaff_r8,
                                (int)((ulonglong)lVar16 >> 0x20));
                (**(code **)(*unaff_r10 + 4))(unaff_r10);
                if (unaff_r9 != 0) goto LAB_0c42838e;
                uVar8 = 0x341;
                uVar2 = 0x2c76baae;
              }
            }
          }
        }
        func_0x0c35e5e0(3,uVar2,0x2c76b90e,uVar8);
        piVar3 = piStack_54;
      }
LAB_0c427fd0:
      piStack_54 = piVar3;
    }
    *param_1 = iStack_58;
    param_1[1] = (int)piStack_54;
    param_1[2] = (int)piStack_50;
  }
  return param_1;
}


