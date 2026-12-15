// FUN_0cac0d50 @ 0xcac0d50  (thumb)

undefined4 FUN_0cac0d50(ushort *param_1,short *param_2,uint param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined8 uVar8;
  
  uVar2 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x16) + 0x2f4) + 0xe);
  uVar4 = FUN_0caaf2b4(0x2cd0f060);
  if (4 < uVar4) {
    FUN_0c1e8080(0x2cc2deb4,param_2,param_3);
  }
  if (3 < param_3) {
    if ((char)param_1[7] != '\x02') {
      iVar7 = FUN_0caaf2b4(0x2cd0f060);
      if (iVar7 != 0) {
        FUN_0c1e805c(0x2cd0f29c,0x2ce4751c,uVar2,(char)param_1[5],2,(char)param_1[7]);
      }
      goto LAB_0cac0ed0;
    }
    if (*param_2 != 0) {
      *(undefined1 *)(param_1 + 7) = 0;
      iVar7 = FUN_0caaf2b4(0x2cd0f060);
      if (iVar7 != 0) {
        FUN_0c1e805c(0x2cd0fa84,0x2ce4751c,uVar2,(char)param_1[5]);
      }
      return 0;
    }
    if ((char)param_2[1] == '\x02') {
      uVar4 = FUN_0caaf2b4(0x2cd0f060);
      if (3 < uVar4) {
        FUN_0c1e805c(0x2cd0f808,0x2ce4751c,uVar2);
      }
      if (param_3 == 4) {
        iVar7 = FUN_0caaf2b4(0x2cd0f060);
        if (iVar7 != 0) {
          FUN_0c1e805c(0x2cd0f7d0,0x2ce474fc,4);
        }
      }
      else {
        uVar2 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x16) + 0x2f4) + 0xe);
        puVar6 = (undefined1 *)FUN_0c914ed4(4);
        if (puVar6 == (undefined1 *)0x0) {
          iVar7 = FUN_0caaf2b4(0x2cd0f060);
          if (iVar7 != 0) {
            FUN_0c1e805c(0x2cd0f83c,0x2ce474fc,uVar2,0xd2);
          }
        }
        else {
          *(undefined2 *)(puVar6 + 2) = 3;
          *puVar6 = 0;
          puVar6[1] = 0;
          iVar7 = FUN_0cac0228(param_1,puVar6,4);
          if (iVar7 == 0) {
            uVar4 = FUN_0caaf2b4(0x2cd0f060);
            if (3 < uVar4) {
              FUN_0c1e805c(0x2cd0f8ac,0x2ce474fc,uVar2);
            }
          }
          else {
            iVar5 = FUN_0caaf2b4(0x2cd0f060);
            if (iVar5 != 0) {
              FUN_0c1e805c(0x2cd0f86c,0x2ce474fc,uVar2,iVar7);
            }
          }
          iVar5 = param_3 - 4;
          FUN_0c914ef4(puVar6);
          iVar7 = FUN_0c914ed4(iVar5);
          *(int *)(param_1 + 0x14) = iVar7;
          if (iVar7 != 0) {
            func_0x0cbbb388(iVar7,param_2 + 2,iVar5);
            param_1[2] = (ushort)iVar5;
            uVar1 = *(undefined1 *)((int)param_2 + 3);
            *param_1 = 1;
            *(undefined1 *)(param_1 + 9) = uVar1;
            FUN_0cac084c(param_1,0);
            return 0;
          }
          iVar7 = FUN_0caaf2b4(0x2cd0f060);
          if (iVar7 != 0) {
            FUN_0c1e805c(0x2cd0f83c,0x2ce474fc,uVar2,0xee);
          }
        }
      }
      goto LAB_0cac0ed0;
    }
    uVar4 = FUN_0caaf2b4(0x2cd0f060);
    if (3 < uVar4) {
      FUN_0c1e805c(0x2cd0f8f4,0x2ce4751c,uVar2,*param_1);
    }
    if (param_3 != 4) {
      if (((char)param_2[1] == '\0') && ((char)param_1[7] == '\x02')) {
        *(undefined1 *)(param_1 + 9) = *(undefined1 *)((int)param_2 + 3);
        iVar7 = (uint)(ushort)param_2[2] * (uint)param_1[6];
        *param_1 = param_2[2];
        if (iVar7 < 0x8001) {
          iVar5 = FUN_0c914ed4(iVar7);
          *(int *)(param_1 + 0x14) = iVar5;
          if (iVar5 == 0) {
            iVar7 = FUN_0caaf2b4(0x2cd0f060);
            if (iVar7 != 0) {
              FUN_0c1e805c(0x2cd0f3a0,0x2ce4751c,uVar2,0x43e);
            }
          }
          else {
            func_0x0cbbb510(iVar5,0,iVar7);
            puVar6 = (undefined1 *)FUN_0c914ed4(6);
            if (puVar6 == (undefined1 *)0x0) {
              iVar7 = *(int *)(param_1 + 0x16);
              uVar3 = *(undefined2 *)(*(int *)(iVar7 + 0x2f4) + 0xe);
              FUN_0c1e80b8(*(undefined4 *)(iVar7 + 0x2f0));
              if (*(int *)(param_1 + 0x14) != 0) {
                uVar4 = FUN_0caaf2b4(0x2cd0f060);
                if (4 < uVar4) {
                  FUN_0c1e805c(0x2cd0f170,0x2ce4769c,uVar3,(char)param_1[5],(char)param_1[10]);
                }
                FUN_0c914ef4(*(undefined4 *)(param_1 + 0x14));
                param_1[0x14] = 0;
                param_1[0x15] = 0;
              }
              if (*(int *)(param_1 + 0xc) != 0) {
                FUN_0c914ef4();
                param_1[0xc] = 0;
                param_1[0xd] = 0;
              }
              FUN_0c1e80ec(*(undefined4 *)(iVar7 + 0x2f0));
              iVar7 = FUN_0caaf2b4(0x2cd0f060);
              if (iVar7 != 0) {
                FUN_0c1e805c(0x2cd0f3a0,0x2ce4751c,uVar2,0x44a);
              }
            }
            else {
              *(undefined1 *)(param_1 + 7) = 3;
              uVar3 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x16) + 0x2f4) + 0xe);
              uVar4 = FUN_0caaf2b4(0x2cd0f060);
              if (3 < uVar4) {
                FUN_0c1e805c(0x2cd0f2e8,0x2ce4759c,uVar3,(char)param_1[5],
                             *(undefined4 *)((uint)*(byte *)((int)param_1 + 0xf) * 4 + 0x2ce476cc),
                             0x2cd0f9c0);
              }
              *(undefined1 *)((int)param_1 + 0xf) = 3;
              *puVar6 = 0;
              puVar6[1] = 0;
              uVar8 = FUN_0cac09b0(puVar6 + 2,param_1);
              if ((int)uVar8 == 0) {
                FUN_0c914ef4(puVar6,(int)((ulonglong)uVar8 >> 0x20),0);
                iVar7 = *(int *)(param_1 + 0x16);
                uVar3 = *(undefined2 *)(*(int *)(iVar7 + 0x2f4) + 0xe);
                FUN_0c1e80b8(*(undefined4 *)(iVar7 + 0x2f0));
                if (*(int *)(param_1 + 0x14) != 0) {
                  uVar4 = FUN_0caaf2b4(0x2cd0f060);
                  if (4 < uVar4) {
                    FUN_0c1e805c(0x2cd0f170,0x2ce4769c,uVar3,(char)param_1[5],(char)param_1[10]);
                  }
                  FUN_0c914ef4(*(undefined4 *)(param_1 + 0x14));
                  param_1[0x14] = 0;
                  param_1[0x15] = 0;
                }
                if (*(int *)(param_1 + 0xc) != 0) {
                  FUN_0c914ef4();
                  param_1[0xc] = 0;
                  param_1[0xd] = 0;
                }
                FUN_0c1e80ec(*(undefined4 *)(iVar7 + 0x2f0));
                iVar7 = FUN_0caaf2b4(0x2cd0f060);
                if (iVar7 != 0) {
                  FUN_0c1e805c(0x2cd0f60c,0x2ce4751c,uVar2);
                }
              }
              else {
                iVar7 = FUN_0cac0228(param_1,puVar6);
                if (iVar7 == 0) {
                  FUN_0c914ef4(puVar6);
                  iVar7 = FUN_0c1e7328(param_1 + 0xe,&UNK_0cac0285,0);
                  if (iVar7 == 0) {
                    FUN_0c1e73e0(*(undefined4 *)(param_1 + 0xe),6000,param_1);
                    uVar4 = FUN_0caaf2b4(0x2cd0f060);
                    if (3 < uVar4) {
                      FUN_0c1e805c(0x2cd0f364,0x2ce4751c,uVar2,6);
                    }
                    param_1[1] = 0;
                    *(undefined1 *)(param_1 + 7) = 5;
                    uVar3 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x16) + 0x2f4) + 0xe);
                    uVar4 = FUN_0caaf2b4(0x2cd0f060);
                    if (3 < uVar4) {
                      FUN_0c1e805c(0x2cd0f2e8,0x2ce4759c,uVar3,(char)param_1[5],
                                   *(undefined4 *)
                                    ((uint)*(byte *)((int)param_1 + 0xf) * 4 + 0x2ce476cc),
                                   0x2cd0fa1c);
                    }
                    *(undefined1 *)((int)param_1 + 0xf) = 5;
                    uVar4 = FUN_0caaf2b4(0x2cd0f060);
                    if (uVar4 < 4) {
                      return 0;
                    }
                    FUN_0c1e805c(0x2cd0fa28,0x2ce4751c,uVar2);
                    return 0;
                  }
                  iVar7 = *(int *)(param_1 + 0x16);
                  uVar3 = *(undefined2 *)(*(int *)(iVar7 + 0x2f4) + 0xe);
                  FUN_0c1e80b8(*(undefined4 *)(iVar7 + 0x2f0));
                  if (*(int *)(param_1 + 0x14) != 0) {
                    uVar4 = FUN_0caaf2b4(0x2cd0f060);
                    if (4 < uVar4) {
                      FUN_0c1e805c(0x2cd0f170,0x2ce4769c,uVar3,(char)param_1[5],(char)param_1[10]);
                    }
                    FUN_0c914ef4(*(undefined4 *)(param_1 + 0x14));
                    param_1[0x14] = 0;
                    param_1[0x15] = 0;
                  }
                  if (*(int *)(param_1 + 0xc) != 0) {
                    FUN_0c914ef4();
                    param_1[0xc] = 0;
                    param_1[0xd] = 0;
                  }
                  FUN_0c1e80ec(*(undefined4 *)(iVar7 + 0x2f0));
                  iVar7 = FUN_0caaf2b4(0x2cd0f060);
                  if (iVar7 != 0) {
                    FUN_0c1e805c(0x2cd0f328,0x2ce4751c,uVar2);
                  }
                  goto LAB_0cac0ed0;
                }
                FUN_0c914ef4(puVar6);
                iVar5 = *(int *)(param_1 + 0x16);
                uVar3 = *(undefined2 *)(*(int *)(iVar5 + 0x2f4) + 0xe);
                FUN_0c1e80b8(*(undefined4 *)(iVar5 + 0x2f0));
                if (*(int *)(param_1 + 0x14) != 0) {
                  uVar4 = FUN_0caaf2b4(0x2cd0f060);
                  if (4 < uVar4) {
                    FUN_0c1e805c(0x2cd0f170,0x2ce4769c,uVar3,(char)param_1[5],(char)param_1[10]);
                  }
                  FUN_0c914ef4(*(undefined4 *)(param_1 + 0x14));
                  param_1[0x14] = 0;
                  param_1[0x15] = 0;
                }
                if (*(int *)(param_1 + 0xc) != 0) {
                  FUN_0c914ef4();
                  param_1[0xc] = 0;
                  param_1[0xd] = 0;
                }
                FUN_0c1e80ec(*(undefined4 *)(iVar5 + 0x2f0));
                iVar5 = FUN_0caaf2b4(0x2cd0f060);
                if (iVar5 != 0) {
                  FUN_0c1e805c(0x2cd0f9d4,0x2ce4751c,uVar2,iVar7);
                }
              }
            }
          }
        }
        else {
          iVar5 = FUN_0caaf2b4(0x2cd0f060);
          if (iVar5 != 0) {
            FUN_0c1e805c(0x2cd0f990,0x2ce4751c,iVar7);
          }
        }
      }
      else {
        iVar7 = FUN_0caaf2b4(0x2cd0f060);
        if (iVar7 != 0) {
          FUN_0c1e805c(0x2cd0f93c,0x2ce4751c,uVar2,(char)param_1[5]);
        }
        FUN_0c1e8080(0x2cd0f984,param_2,param_3);
      }
      *(undefined1 *)(param_1 + 7) = 0;
      FUN_0cac084c(param_1,5);
      return 1;
    }
  }
  iVar7 = FUN_0caaf2b4(0x2cd0f060);
  if (iVar7 != 0) {
    FUN_0c1e805c(0x2cd0f7d0,0x2ce4751c,param_3);
  }
LAB_0cac0ed0:
  *(undefined1 *)(param_1 + 7) = 0;
  return 1;
}


