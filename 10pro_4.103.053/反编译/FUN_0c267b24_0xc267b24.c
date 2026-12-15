// FUN_0c267b24 @ 0xc267b24  (thumb)

undefined4 FUN_0c267b24(int *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 unaff_r10;
  undefined8 uVar10;
  undefined4 uStack_7c;
  int *piStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 *puStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  int *piStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  if (param_1[4] == -0x27) {
    if (-1 < (int)((uint)*(byte *)(param_1[0x10] + 0x6c) << 0x1f)) {
      uVar4 = 0x2cbe3d3c;
LAB_0c267d7c:
      iStack_38 = 0;
      iVar8 = *param_1;
      FUN_0c23cb50(iVar8,3,uVar4);
      iStack_30 = param_1[0x10];
      if (iStack_30 != 0) {
        iStack_30 = *(int *)(iStack_30 + 0x68);
        if (iStack_30 != 0) {
          iStack_30 = 1;
        }
        iStack_30 = iStack_30 << 1;
      }
      iStack_34 = param_1[2];
      iStack_38 = param_1[3];
      FUN_0c225c98(iVar8,iStack_30,*(undefined4 *)(*(int *)(iVar8 + 0x10) + 0x80),
                   *(undefined4 *)(*(int *)(iVar8 + 0x10) + 0x84));
      return 0xffffffff;
    }
    if (*(int *)(param_1[0x10] + 100) == 0) {
      uVar4 = 0x2cbe3d58;
      goto LAB_0c267d7c;
    }
    iVar8 = FUN_0c25fc14();
    if (iVar8 != 0) goto LAB_0c267d64;
    uVar7 = param_1[4];
    if ((int)uVar7 < 0x3c) {
      if ((int)uVar7 < 0x29) {
LAB_0c267d4e:
        if (param_1[0xc] != 0) goto LAB_0c267eea;
      }
      else {
        if (((int)((0x60009U >> (uVar7 - 0x29 & 0xff)) << 0x1f) < 0) || (param_1[0xc] != 0))
        goto LAB_0c267eea;
        if (uVar7 == 0x2a) {
          iVar8 = FUN_0c25fc14(param_1);
          if ((iVar8 != 0) || (iVar8 = FUN_0c267b24(param_1,param_2), iVar8 != 0))
          goto LAB_0c267d64;
          cVar1 = *(char *)(param_1[0x10] + 0x6c);
          uVar4 = FUN_0c22d1f4();
          uVar5 = FUN_0c22d1f4(param_1[0x10]);
          if (cVar1 == '\x03') {
            FUN_0c210694(param_1,0x7e);
            FUN_0c210694(param_1,0xe);
            FUN_0c210694(param_1,6);
            FUN_0c210694(param_1,6);
            FUN_0c211f18(param_1,uVar4);
            FUN_0c210694(param_1,0x85);
            FUN_0c210694(param_1,0x8b);
            FUN_0c210694(param_1,0x81);
            FUN_0c210694(param_1,0x42);
            aiStack_2c[0] = 0x6b;
            FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_2c,4);
            iStack_44 = FUN_0c22d5b0(param_1,0x6a);
            FUN_0c211f18(param_1,uVar5);
            FUN_0c210694(param_1,0x41);
            aiStack_2c[0] = 0x42;
            FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_2c,4);
            FUN_0c210694(param_1,0x8b);
            FUN_0c210694(param_1,0x8a);
            FUN_0c210694(param_1,0x11);
            uVar6 = FUN_0c22d5b0(param_1,0x6a);
            FUN_0c210694(param_1,0xe);
            FUN_0c22d8d4(param_1,0x6b,uVar4);
            FUN_0c211f18(param_1,uVar6);
            FUN_0c210694(param_1,1);
            aiStack_2c[0] = 2;
            FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_2c,4);
            FUN_0c210694(param_1,0xab);
            uVar4 = FUN_0c22d5b0(param_1,0x6a);
            FUN_0c210694(param_1,0x8b);
            FUN_0c210694(param_1,0x86);
            FUN_0c276e3c(param_1[0x10] + 0x100,0);
            uStack_48 = FUN_0c22d5b0(param_1,0x6a);
            FUN_0c210694(param_1,0x8b);
          }
          else {
            FUN_0c210694(param_1,0x7d);
            FUN_0c210694(param_1,0xe);
            FUN_0c210694(param_1,6);
            FUN_0c210694(param_1,6);
            FUN_0c211f18(param_1,uVar4);
            FUN_0c210694(param_1,0x85);
            FUN_0c210694(param_1,0x81);
            FUN_0c210694(param_1,0x42);
            aiStack_2c[0] = 0x6b;
            FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_2c,4);
            iStack_44 = FUN_0c22d5b0(param_1,0x6a);
            FUN_0c211f18(param_1,uVar5);
            FUN_0c210694(param_1,0x89);
            FUN_0c210694(param_1,0x11);
            uVar6 = FUN_0c22d5b0(param_1,0x6a);
            FUN_0c210694(param_1,0xe);
            FUN_0c22d8d4(param_1,0x6b,uVar4);
            FUN_0c211f18(param_1,uVar6);
            FUN_0c210694(param_1,1);
            aiStack_2c[0] = 2;
            FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_2c,4);
            FUN_0c210694(param_1,0xab);
            uVar4 = FUN_0c22d5b0(param_1,0x6a);
            FUN_0c210694(param_1,0x86);
            FUN_0c276e3c(param_1[0x10] + 0x100,0);
            uStack_48 = FUN_0c22d5b0(param_1,0x6a);
          }
          FUN_0c210694(param_1,0x81);
          FUN_0c210694(param_1,0x42);
          aiStack_2c[0] = 0x6b;
          FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_2c,4);
          FUN_0c22d8d4(param_1,0x69,uVar5);
          FUN_0c210694(param_1,0x41);
          aiStack_2c[0] = 0x42;
          FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_2c,4);
          FUN_0c211f18(param_1,uStack_48);
          FUN_0c210694(param_1,0xf);
          FUN_0c210694(param_1,0xf);
          FUN_0c210694(param_1,0xf);
          FUN_0c22da14(param_1,1);
          FUN_0c211f18(param_1,uVar4);
          FUN_0c210694(param_1,0x86);
          FUN_0c276e3c(param_1[0x10] + 0x100,1);
          uVar4 = FUN_0c22d5b0(param_1,0x6a);
          if (cVar1 == '\x03') {
            FUN_0c210694(param_1,0x8b);
            FUN_0c210694(param_1,0x81);
            FUN_0c210694(param_1,0x42);
            aiStack_2c[0] = 0x6b;
            FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_2c,4);
            FUN_0c22d8d4(param_1,0x69,uVar5);
            FUN_0c22d8d4(param_1,0x6b,iStack_44);
            FUN_0c211f18(param_1,uVar4);
            FUN_0c210694(param_1,0x86);
            FUN_0c276e3c(param_1[0x10] + 0x100,2);
            uVar4 = FUN_0c22d5b0(param_1,0x6a);
            FUN_0c210694(param_1,0x8b);
          }
          else {
            FUN_0c210694(param_1,0x81);
            FUN_0c210694(param_1,0x42);
            aiStack_2c[0] = 0x6b;
            FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_2c,4);
            FUN_0c22d8d4(param_1,0x69,uVar5);
            FUN_0c22d8d4(param_1,0x6b,iStack_44);
            FUN_0c211f18(param_1,uVar4);
            FUN_0c210694(param_1,0x86);
            FUN_0c276e3c(param_1[0x10] + 0x100,2);
            uVar4 = FUN_0c22d5b0(param_1,0x6a);
          }
          FUN_0c211f18(param_1,uVar4);
          FUN_0c210694(param_1,0x30);
          aiStack_2c[0] = 0;
          FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_2c,4);
          FUN_0c276e3c(param_1[0x10] + 0x100,4);
          FUN_0c211f18(param_1,iStack_44);
          FUN_0c210694(param_1,0x41);
          aiStack_2c[0] = 0x42;
          FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_2c,4);
          FUN_0c210694(param_1,0xf);
          FUN_0c210694(param_1,0xf);
          FUN_0c210694(param_1,0xf);
          goto LAB_0c267bea;
        }
      }
      iVar8 = FUN_0c267b24(param_1,param_2);
      if (iVar8 != 0) goto LAB_0c267d64;
      cVar1 = *(char *)(param_1[0x10] + 0x6c);
    }
    else {
      if ((uVar7 & 0xffffffdf) != 0x5d) goto LAB_0c267d4e;
LAB_0c267eea:
      FUN_0c210694(param_1,6);
      cVar1 = *(char *)(param_1[0x10] + 0x6c);
    }
    if (cVar1 == '\x03') {
      FUN_0c210694(param_1,0x8b);
    }
    FUN_0c210694(param_1,0x88);
    uVar4 = FUN_0c22d5b0(param_1,0x69);
    FUN_0c22da14(param_1,1);
    FUN_0c211f18(param_1,uVar4);
LAB_0c267bea:
    uVar4 = 0;
  }
  else {
    if (param_1[4] == -0x7d) {
      iVar8 = param_1[8];
    }
    else {
      iVar8 = 0;
    }
    iVar2 = FUN_0c267904(param_1,0xffffffa2,param_2 | 4);
    if (iVar2 == 0) {
      iVar2 = param_1[4];
      if (iVar2 == -0x5a) {
        unaff_r10 = FUN_0c22d1f4(param_1[0x10]);
        do {
          iVar2 = FUN_0c25fc14(param_1);
          if (iVar2 != 0) goto LAB_0c267d64;
          iVar2 = param_1[0x10];
          iVar3 = iVar2 + 0x100;
          if (*(int *)(iVar2 + 0x11c) != param_1[1]) {
            FUN_0c276e3c(iVar3,0xc0);
            aiStack_2c[0] = param_1[1];
            FUN_0c276d7c(iVar3,aiStack_2c,4);
            *(int *)(iVar2 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
          FUN_0c276e3c(iVar3,0x11);
          iVar2 = param_1[0x10];
          iVar3 = iVar2 + 0x100;
          if (*(int *)(iVar2 + 0x11c) != param_1[1]) {
            FUN_0c276e3c(iVar3,0xc0);
            aiStack_2c[0] = param_1[1];
            FUN_0c276d7c(iVar3,aiStack_2c,4);
            *(int *)(iVar2 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
          FUN_0c276e3c(iVar3,0xb0);
          FUN_0c22d8d4(param_1,0x69,unaff_r10);
          iVar2 = param_1[0x10];
          iVar3 = iVar2 + 0x100;
          if (*(int *)(iVar2 + 0x11c) != param_1[1]) {
            FUN_0c276e3c(iVar3,0xc0);
            aiStack_2c[0] = param_1[1];
            FUN_0c276d7c(iVar3,aiStack_2c,4);
            *(int *)(iVar2 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
          FUN_0c276e3c(iVar3,0xe);
          iVar2 = FUN_0c267800(param_1,param_2);
          if (iVar2 != 0) goto LAB_0c267d64;
        } while (param_1[4] == -0x5a);
        FUN_0c211f18(param_1,unaff_r10);
        iVar2 = param_1[4];
      }
      if (iVar2 == 0x3f) {
        iVar2 = FUN_0c25fc14(param_1);
        if (iVar2 == 0) {
          uVar4 = FUN_0c22d5b0(param_1,0x69);
          iVar2 = FUN_0c267b24(param_1,1);
          if (iVar2 == 0) {
            if (param_1[4] == 0x3a) {
              iVar2 = FUN_0c25fc14(param_1);
            }
            else {
              iVar2 = FUN_0c25ede8(param_1,0x2cbe32c4,0x3a);
            }
            if (iVar2 == 0) {
              uVar5 = FUN_0c22d5b0(param_1,0x6b);
              FUN_0c211f18(param_1,uVar4);
              iVar2 = FUN_0c267b24(param_1,param_2);
              if (iVar2 == 0) {
                FUN_0c211f18(param_1,uVar5);
                iVar2 = param_1[4];
                goto LAB_0c267b68;
              }
            }
          }
        }
      }
      else {
LAB_0c267b68:
        iStack_4c = iVar2;
        if ((iVar2 == 0x3d) || (iVar2 + 0x7bU < 0xc)) {
          piStack_54 = (int *)FUN_0c25fc14(param_1);
          if (piStack_54 == (int *)0x0) {
            iStack_50 = iVar2 + -0x3d;
            if (iStack_50 != 0) {
              iStack_50 = 1;
            }
            piStack_58 = aiStack_2c;
            iVar3 = FUN_0c260d44(param_1,&iStack_40,&uStack_3c,&iStack_38);
            if (-1 < iVar3) {
              iVar3 = FUN_0c267b24(param_1,param_2);
              if (iVar3 == 0) {
                if (iVar2 == 0x3d) {
                  if ((iStack_40 == 0x3c) && (iVar8 == iStack_38)) {
                    FUN_0c212ff8(param_1,iStack_38);
                  }
                }
                else {
                  FUN_0c210694(param_1,*(undefined1 *)(iVar2 + 0x2cd87f0b));
                }
                piStack_58 = (int *)aiStack_2c[0];
                piStack_54 = (int *)0x2;
                iStack_50 = 0;
                FUN_0c213104(param_1,iStack_40,uStack_3c,iStack_38);
                goto LAB_0c267bea;
              }
              if (0xd3 < iStack_38) {
                FUN_0c212368(*(undefined4 *)(*param_1 + 0x10),iStack_38);
              }
            }
          }
        }
        else {
          if (2 < iVar2 + 0x6fU) goto LAB_0c267bea;
          iVar3 = FUN_0c25fc14(param_1);
          if (iVar3 == 0) {
            piStack_54 = &iStack_30;
            piStack_58 = &iStack_34;
            iStack_50 = 1;
            iVar3 = FUN_0c260d44(param_1,&iStack_40,&uStack_3c,&iStack_38);
            if (-1 < iVar3) {
              FUN_0c210694(param_1,0x11);
              if (iVar2 == -0x6d) {
                FUN_0c210694(param_1,0xb0);
LAB_0c267c4c:
                uVar4 = 0x69;
              }
              else {
                if (iVar2 != -0x6e) goto LAB_0c267c4c;
                uVar4 = 0x6a;
              }
              uVar4 = FUN_0c22d5b0(param_1,uVar4);
              FUN_0c210694(param_1,0xe);
              iVar2 = FUN_0c267b24(param_1,param_2);
              if (iVar2 == 0) {
                if ((iStack_40 == 0x3c) && (iStack_38 == iVar8)) {
                  FUN_0c212ff8(param_1,iVar8);
                }
                iVar2 = iStack_30;
                if (iStack_30 == 2) {
                  FUN_0c210694(param_1,0x16);
                }
                else if (iStack_30 == 3) {
                  FUN_0c210694(param_1,0x17);
                }
                else {
                  if (iStack_30 != 1) {
                    uVar5 = 0xc268407;
                    uVar10 = FUN_0ca47fd4();
                    iVar2 = (int)uVar10;
                    iStack_70 = iStack_30;
                    iStack_74 = iStack_40;
                    piStack_78 = param_1;
                    puStack_6c = &uStack_48;
                    iStack_68 = iVar8;
                    uStack_64 = uVar4;
                    uStack_60 = unaff_r10;
                    uStack_5c = uVar5;
                    iVar8 = FUN_0c267b24();
                    if (iVar8 == 0) {
                      iVar8 = *(int *)(iVar2 + 0x10);
                      while( true ) {
                        if (iVar8 != 0x2c) {
                          return 0;
                        }
                        iVar8 = FUN_0c25fc14(iVar2);
                        if (iVar8 != 0) break;
                        iVar8 = *(int *)(iVar2 + 0x40);
                        iVar3 = iVar8 + 0x100;
                        if (*(int *)(iVar8 + 0x11c) != *(int *)(iVar2 + 4)) {
                          FUN_0c276e3c(iVar3,0xc0);
                          uStack_7c = *(undefined4 *)(iVar2 + 4);
                          FUN_0c276d7c(iVar3,&uStack_7c);
                          *(undefined4 *)(iVar8 + 0x11c) = *(undefined4 *)(iVar2 + 4);
                        }
                        *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
                        FUN_0c276e3c(iVar3,0xe);
                        iVar8 = FUN_0c267b24(iVar2,(int)((ulonglong)uVar10 >> 0x20));
                        if (iVar8 != 0) {
                          return 0xffffffff;
                        }
                        *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x118) = 0xffffffff;
                        iVar8 = *(int *)(iVar2 + 0x10);
                      }
                    }
                    return 0xffffffff;
                  }
                  FUN_0c210694(param_1,0x15);
                }
                piStack_58 = (int *)iStack_34;
                piStack_54 = (int *)0x1;
                iStack_50 = 0;
                FUN_0c213104(param_1,iStack_40,uStack_3c,iStack_38);
                uVar5 = FUN_0c22d5b0(param_1,0x6b);
                FUN_0c211f18(param_1,uVar4);
                do {
                  while( true ) {
                    iVar3 = iVar2;
                    iVar8 = param_1[0x10];
                    iVar9 = iVar8 + 0x100;
                    if (*(int *)(iVar8 + 0x11c) == param_1[1]) break;
                    iStack_44 = iVar8;
                    FUN_0c276e3c(iVar9,0xc0);
                    aiStack_2c[0] = param_1[1];
                    FUN_0c276d7c(iVar9,aiStack_2c,4);
                    *(int *)(iStack_44 + 0x11c) = param_1[1];
                    *(undefined4 *)(iStack_44 + 0x118) = *(undefined4 *)(iStack_44 + 0x104);
                    iVar2 = iVar3 + -1;
                    FUN_0c276e3c(iVar9,0xf);
                    iStack_30 = iVar2;
                    if (iVar2 == 0) goto LAB_0c267d20;
                  }
                  *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
                  iVar2 = iVar3 + -1;
                  FUN_0c276e3c(iVar9,0xf);
                  iStack_30 = iVar2;
                } while (iVar2 != 0);
LAB_0c267d20:
                iStack_30 = iVar3 + -1;
                FUN_0c211f18(param_1,uVar5);
                goto LAB_0c267bea;
              }
              if (0xd3 < iStack_38) {
                FUN_0c212368(*(undefined4 *)(*param_1 + 0x10));
              }
            }
          }
        }
      }
    }
LAB_0c267d64:
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


