// FUN_0c725da4 @ 0xc725da4  (thumb)

undefined4 FUN_0c725da4(ushort *param_1,short *param_2,uint param_3)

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
  uVar4 = FUN_0c714708(0x2cc2a054);
  if (4 < uVar4) {
    FUN_0c6427f4(0x2cb5e6d0,param_2,param_3);
  }
  if (3 < param_3) {
    if ((char)param_1[7] != '\x02') {
      iVar7 = FUN_0c714708(0x2cc2a054);
      if (iVar7 != 0) {
        FUN_0c6427d0(0x2cc2a290,0x2cd9f0cc,uVar2,(char)param_1[5],2,(char)param_1[7]);
      }
      goto LAB_0c725f24;
    }
    if (*param_2 != 0) {
      *(undefined1 *)(param_1 + 7) = 0;
      iVar7 = FUN_0c714708(0x2cc2a054);
      if (iVar7 != 0) {
        FUN_0c6427d0(0x2cc2aa78,0x2cd9f0cc,uVar2,(char)param_1[5]);
      }
      return 0;
    }
    if ((char)param_2[1] == '\x02') {
      uVar4 = FUN_0c714708(0x2cc2a054);
      if (3 < uVar4) {
        FUN_0c6427d0(0x2cc2a7fc,0x2cd9f0cc,uVar2);
      }
      if (param_3 == 4) {
        iVar7 = FUN_0c714708(0x2cc2a054);
        if (iVar7 != 0) {
          FUN_0c6427d0(0x2cc2a7c4,0x2cd9f0ac,4);
        }
      }
      else {
        uVar2 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x16) + 0x2f4) + 0xe);
        puVar6 = (undefined1 *)hidd_receive_report_cb(4);
        if (puVar6 == (undefined1 *)0x0) {
          iVar7 = FUN_0c714708(0x2cc2a054);
          if (iVar7 != 0) {
            FUN_0c6427d0(0x2cc2a830,0x2cd9f0ac,uVar2,0xd2);
          }
        }
        else {
          *(undefined2 *)(puVar6 + 2) = 3;
          *puVar6 = 0;
          puVar6[1] = 0;
          iVar7 = FUN_0c72527c(param_1,puVar6,4);
          if (iVar7 == 0) {
            uVar4 = FUN_0c714708(0x2cc2a054);
            if (3 < uVar4) {
              FUN_0c6427d0(0x2cc2a8a0,0x2cd9f0ac,uVar2);
            }
          }
          else {
            iVar5 = FUN_0c714708(0x2cc2a054);
            if (iVar5 != 0) {
              FUN_0c6427d0(0x2cc2a860,0x2cd9f0ac,uVar2,iVar7);
            }
          }
          iVar5 = param_3 - 4;
          FUN_0c5f9cf0(puVar6);
          iVar7 = hidd_receive_report_cb(iVar5);
          *(int *)(param_1 + 0x14) = iVar7;
          if (iVar7 != 0) {
            func_0x0c4c8db0(iVar7,param_2 + 2,iVar5);
            param_1[2] = (ushort)iVar5;
            uVar1 = *(undefined1 *)((int)param_2 + 3);
            *param_1 = 1;
            *(undefined1 *)(param_1 + 9) = uVar1;
            FUN_0c7258a0(param_1,0);
            return 0;
          }
          iVar7 = FUN_0c714708(0x2cc2a054);
          if (iVar7 != 0) {
            FUN_0c6427d0(0x2cc2a830,0x2cd9f0ac,uVar2,0xee);
          }
        }
      }
      goto LAB_0c725f24;
    }
    uVar4 = FUN_0c714708(0x2cc2a054);
    if (3 < uVar4) {
      FUN_0c6427d0(0x2cc2a8e8,0x2cd9f0cc,uVar2,*param_1);
    }
    if (param_3 != 4) {
      if (((char)param_2[1] == '\0') && ((char)param_1[7] == '\x02')) {
        *(undefined1 *)(param_1 + 9) = *(undefined1 *)((int)param_2 + 3);
        iVar7 = (uint)(ushort)param_2[2] * (uint)param_1[6];
        *param_1 = param_2[2];
        if (iVar7 < 0x8001) {
          iVar5 = hidd_receive_report_cb(iVar7);
          *(int *)(param_1 + 0x14) = iVar5;
          if (iVar5 == 0) {
            iVar7 = FUN_0c714708(0x2cc2a054);
            if (iVar7 != 0) {
              FUN_0c6427d0(0x2cc2a394,0x2cd9f0cc,uVar2,0x43e);
            }
          }
          else {
            func_0x0c4c8980(iVar5,0,iVar7);
            puVar6 = (undefined1 *)hidd_receive_report_cb(6);
            if (puVar6 == (undefined1 *)0x0) {
              iVar7 = *(int *)(param_1 + 0x16);
              uVar3 = *(undefined2 *)(*(int *)(iVar7 + 0x2f4) + 0xe);
              FUN_0c642828(*(undefined4 *)(iVar7 + 0x2f0));
              if (*(int *)(param_1 + 0x14) != 0) {
                uVar4 = FUN_0c714708(0x2cc2a054);
                if (4 < uVar4) {
                  FUN_0c6427d0(0x2cc2a164,0x2cd9f24c,uVar3,(char)param_1[5],(char)param_1[10]);
                }
                FUN_0c5f9cf0(*(undefined4 *)(param_1 + 0x14));
                param_1[0x14] = 0;
                param_1[0x15] = 0;
              }
              if (*(int *)(param_1 + 0xc) != 0) {
                FUN_0c5f9cf0();
                param_1[0xc] = 0;
                param_1[0xd] = 0;
              }
              FUN_0c642850(*(undefined4 *)(iVar7 + 0x2f0));
              iVar7 = FUN_0c714708(0x2cc2a054);
              if (iVar7 != 0) {
                FUN_0c6427d0(0x2cc2a394,0x2cd9f0cc,uVar2,0x44a);
              }
            }
            else {
              *(undefined1 *)(param_1 + 7) = 3;
              uVar3 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x16) + 0x2f4) + 0xe);
              uVar4 = FUN_0c714708(0x2cc2a054);
              if (3 < uVar4) {
                FUN_0c6427d0(0x2cc2a2dc,0x2cd9f14c,uVar3,(char)param_1[5],
                             *(undefined4 *)((uint)*(byte *)((int)param_1 + 0xf) * 4 + 0x2cd9f27c),
                             0x2cc2a9b4);
              }
              *(undefined1 *)((int)param_1 + 0xf) = 3;
              *puVar6 = 0;
              puVar6[1] = 0;
              uVar8 = FUN_0c725a04(puVar6 + 2,param_1);
              if ((int)uVar8 == 0) {
                FUN_0c5f9cf0(puVar6,(int)((ulonglong)uVar8 >> 0x20),0);
                iVar7 = *(int *)(param_1 + 0x16);
                uVar3 = *(undefined2 *)(*(int *)(iVar7 + 0x2f4) + 0xe);
                FUN_0c642828(*(undefined4 *)(iVar7 + 0x2f0));
                if (*(int *)(param_1 + 0x14) != 0) {
                  uVar4 = FUN_0c714708(0x2cc2a054);
                  if (4 < uVar4) {
                    FUN_0c6427d0(0x2cc2a164,0x2cd9f24c,uVar3,(char)param_1[5],(char)param_1[10]);
                  }
                  FUN_0c5f9cf0(*(undefined4 *)(param_1 + 0x14));
                  param_1[0x14] = 0;
                  param_1[0x15] = 0;
                }
                if (*(int *)(param_1 + 0xc) != 0) {
                  FUN_0c5f9cf0();
                  param_1[0xc] = 0;
                  param_1[0xd] = 0;
                }
                FUN_0c642850(*(undefined4 *)(iVar7 + 0x2f0));
                iVar7 = FUN_0c714708(0x2cc2a054);
                if (iVar7 != 0) {
                  FUN_0c6427d0(0x2cc2a600,0x2cd9f0cc,uVar2);
                }
              }
              else {
                iVar7 = FUN_0c72527c(param_1,puVar6);
                if (iVar7 == 0) {
                  FUN_0c5f9cf0(puVar6);
                  iVar7 = FUN_0c641d6c(param_1 + 0xe,&UNK_0c7e52d9,0);
                  if (iVar7 == 0) {
                    FUN_0c641e00(*(undefined4 *)(param_1 + 0xe),6000,param_1);
                    uVar4 = FUN_0c714708(0x2cc2a054);
                    if (3 < uVar4) {
                      FUN_0c6427d0(0x2cc2a358,0x2cd9f0cc,uVar2,6);
                    }
                    param_1[1] = 0;
                    *(undefined1 *)(param_1 + 7) = 5;
                    uVar3 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x16) + 0x2f4) + 0xe);
                    uVar4 = FUN_0c714708(0x2cc2a054);
                    if (3 < uVar4) {
                      FUN_0c6427d0(0x2cc2a2dc,0x2cd9f14c,uVar3,(char)param_1[5],
                                   *(undefined4 *)
                                    ((uint)*(byte *)((int)param_1 + 0xf) * 4 + 0x2cd9f27c),
                                   0x2cc2aa10);
                    }
                    *(undefined1 *)((int)param_1 + 0xf) = 5;
                    uVar4 = FUN_0c714708(0x2cc2a054);
                    if (uVar4 < 4) {
                      return 0;
                    }
                    FUN_0c6427d0(0x2cc2aa1c,0x2cd9f0cc,uVar2);
                    return 0;
                  }
                  iVar7 = *(int *)(param_1 + 0x16);
                  uVar3 = *(undefined2 *)(*(int *)(iVar7 + 0x2f4) + 0xe);
                  FUN_0c642828(*(undefined4 *)(iVar7 + 0x2f0));
                  if (*(int *)(param_1 + 0x14) != 0) {
                    uVar4 = FUN_0c714708(0x2cc2a054);
                    if (4 < uVar4) {
                      FUN_0c6427d0(0x2cc2a164,0x2cd9f24c,uVar3,(char)param_1[5],(char)param_1[10]);
                    }
                    FUN_0c5f9cf0(*(undefined4 *)(param_1 + 0x14));
                    param_1[0x14] = 0;
                    param_1[0x15] = 0;
                  }
                  if (*(int *)(param_1 + 0xc) != 0) {
                    FUN_0c5f9cf0();
                    param_1[0xc] = 0;
                    param_1[0xd] = 0;
                  }
                  FUN_0c642850(*(undefined4 *)(iVar7 + 0x2f0));
                  iVar7 = FUN_0c714708(0x2cc2a054);
                  if (iVar7 != 0) {
                    FUN_0c6427d0(0x2cc2a31c,0x2cd9f0cc,uVar2);
                  }
                  goto LAB_0c725f24;
                }
                FUN_0c5f9cf0(puVar6);
                iVar5 = *(int *)(param_1 + 0x16);
                uVar3 = *(undefined2 *)(*(int *)(iVar5 + 0x2f4) + 0xe);
                FUN_0c642828(*(undefined4 *)(iVar5 + 0x2f0));
                if (*(int *)(param_1 + 0x14) != 0) {
                  uVar4 = FUN_0c714708(0x2cc2a054);
                  if (4 < uVar4) {
                    FUN_0c6427d0(0x2cc2a164,0x2cd9f24c,uVar3,(char)param_1[5],(char)param_1[10]);
                  }
                  FUN_0c5f9cf0(*(undefined4 *)(param_1 + 0x14));
                  param_1[0x14] = 0;
                  param_1[0x15] = 0;
                }
                if (*(int *)(param_1 + 0xc) != 0) {
                  FUN_0c5f9cf0();
                  param_1[0xc] = 0;
                  param_1[0xd] = 0;
                }
                FUN_0c642850(*(undefined4 *)(iVar5 + 0x2f0));
                iVar5 = FUN_0c714708(0x2cc2a054);
                if (iVar5 != 0) {
                  FUN_0c6427d0(0x2cc2a9c8,0x2cd9f0cc,uVar2,iVar7);
                }
              }
            }
          }
        }
        else {
          iVar5 = FUN_0c714708(0x2cc2a054);
          if (iVar5 != 0) {
            FUN_0c6427d0(0x2cc2a984,0x2cd9f0cc,iVar7);
          }
        }
      }
      else {
        iVar7 = FUN_0c714708(0x2cc2a054);
        if (iVar7 != 0) {
          FUN_0c6427d0(0x2cc2a930,0x2cd9f0cc,uVar2,(char)param_1[5]);
        }
        FUN_0c6427f4(0x2cc2a978,param_2,param_3);
      }
      *(undefined1 *)(param_1 + 7) = 0;
      FUN_0c7258a0(param_1,5);
      return 1;
    }
  }
  iVar7 = FUN_0c714708(0x2cc2a054);
  if (iVar7 != 0) {
    FUN_0c6427d0(0x2cc2a7c4,0x2cd9f0cc,param_3);
  }
LAB_0c725f24:
  *(undefined1 *)(param_1 + 7) = 0;
  return 1;
}


