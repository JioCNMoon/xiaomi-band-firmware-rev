// FUN_0c2a8328 @ 0xc2a8328  (thumb)

int FUN_0c2a8328(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                byte param_6)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iStack_28;
  int iStack_24;
  
  if ((((*(byte *)(param_2 + 0x1c0) & 5) != 5) && (*(int *)(param_1 + 0xccc) == 0)) &&
     (*(int *)(param_1 + 0x5a4) == 0)) {
    *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) | 1;
    *(byte *)(param_1 + 0x91c) = *(byte *)(param_1 + 0x91c) | 1;
    return 0;
  }
  if ((*(int *)(param_1 + 0x900) != 0) && (*(int *)(param_1 + 0x904) == 0)) {
    *(int *)(param_1 + 0x904) = *(int *)(param_1 + 0x900);
  }
  if ((*(int *)(param_1 + 0x910) != 0) && (*(int *)(param_1 + 0x914) == 0)) {
    *(int *)(param_1 + 0x914) = *(int *)(param_1 + 0x910);
  }
  uVar5 = (uint)*(byte *)(param_2 + 0x1c0);
  if (((int)(uVar5 << 0x1f) < 0) && ((uVar5 << 0x1c) >> 0x1f == (uint)param_6)) {
    iVar2 = *(int *)(param_1 + 0x914);
    if (iVar2 == 0x80) {
      iVar2 = FUN_0c2abfa4(param_1,1);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (*(int *)(param_1 + 0x914) == 0x40) {
        *(byte *)(param_1 + 0x91c) = *(byte *)(param_1 + 0x91c) | 1;
      }
      uVar6 = 0x2cbf24f0;
    }
    else if (iVar2 == 8) {
      iVar2 = FUN_0c2ad25c(param_1,1);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (*(int *)(param_1 + 0x914) == 0x40) {
        *(byte *)(param_1 + 0x91c) = *(byte *)(param_1 + 0x91c) | 1;
      }
      uVar6 = 0x2cbea4a0;
    }
    else {
      if (iVar2 != 2) {
        if (iVar2 == 1) {
          if ((int)(uVar5 << 0x1d) < 0) {
            if (((int)(uVar5 << 0x1a) < 0) && ((int)((uint)*(byte *)(param_1 + 0x65b) << 0x1e) < 0))
            {
              piVar7 = *(int **)(param_1 + 0x454);
            }
            else {
              piVar7 = *(int **)(param_1 + 0x208);
            }
            for (; piVar7 != (int *)0x0; piVar7 = (int *)piVar7[1]) {
              iVar2 = FUN_0c2be474(*piVar7,0x2cbea4b8,0x13);
              if ((iVar2 != 0) && (*(byte *)(*piVar7 + 0x13) - 0x3a < 2)) goto LAB_0c2a86ba;
            }
            iVar2 = *(int *)(param_1 + 0xcd4);
            iVar3 = *(int *)(param_1 + 0xcd8);
            if (iVar2 == 0) {
              iVar2 = 0x2ccef414;
            }
            if (iVar3 == 0) {
              iVar3 = 0x2ccef414;
            }
            iStack_28 = 0;
            iStack_24 = 0;
            iVar2 = FUN_0c2b2178(0x2cbea4cc,iVar2,iVar3);
            if (iVar2 == 0) {
              return 0x1b;
            }
            uVar6 = func_0x0c5975d8();
            iVar3 = FUN_0c2924c0(iVar2,uVar6,&iStack_24,&iStack_28);
            if (iVar3 != 0) {
              (*pcRam200d3014)(iVar2);
              return iVar3;
            }
            if (iStack_24 == 0) {
              (*pcRam200d3014)(iVar2);
              return 9;
            }
            (*pcRam200d3014)(*(undefined4 *)(param_1 + 0xca4));
            uVar6 = FUN_0c2b2178(0x2cbea4dc,0x2cbea4d4,iStack_24);
            pcVar1 = pcRam200d3014;
            *(undefined4 *)(param_1 + 0xca4) = uVar6;
            (*pcVar1)(iStack_24);
            if (*(int *)(param_1 + 0xca4) == 0) {
              (*pcRam200d3014)(iVar2);
              return 0x1b;
            }
            (*pcRam200d3014)();
            uVar6 = 0x2cbea4a8;
            *(byte *)(param_1 + 0x91c) = *(byte *)(param_1 + 0x91c) | 1;
            goto LAB_0c2a8678;
          }
LAB_0c2a86ba:
          *(byte *)(param_1 + 0x91c) = *(byte *)(param_1 + 0x91c) | 1;
        }
        else if (iVar2 == 0x40) goto LAB_0c2a86ba;
        *(byte *)(param_1 + 0x91c) = *(byte *)(param_1 + 0x91c) & 0xfd;
        goto LAB_0c2a8384;
      }
      iVar2 = FUN_0c2acfc8(param_1,1,param_3,param_5);
      if (iVar2 != 0) {
        return iVar2;
      }
      if (*(int *)(param_1 + 0x914) == 0x40) {
        *(byte *)(param_1 + 0x91c) = *(byte *)(param_1 + 0x91c) | 1;
      }
      uVar6 = 0x2cc13fa4;
    }
LAB_0c2a8678:
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      iVar2 = *(int *)(param_1 + 0xcd4);
      if (iVar2 == 0) {
        iVar2 = 0x2ccef414;
      }
      FUN_0c29ce60(param_1,0x2cbea4f8,0x2cbe4078,uVar6,iVar2);
    }
    *(byte *)(param_1 + 0x91c) =
         *(byte *)(param_1 + 0x91c) & 0xfd | (byte)((~(uint)*(byte *)(param_1 + 0x91c) & 1) << 1);
  }
  else {
    *(byte *)(param_1 + 0x91c) = *(byte *)(param_1 + 0x91c) | 1;
  }
LAB_0c2a8384:
  iVar2 = FUN_0c2c73b4(param_1);
  if ((iVar2 == 0) && (-1 < (int)((uint)*(byte *)(param_2 + 0x1c2) << 0x1a))) {
    *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) | 1;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x904);
    if (iVar2 == 0x80) {
      iVar2 = FUN_0c2abfa4(param_1,0);
      if (iVar2 != 0) goto LAB_0c2a83a4;
      if (*(int *)(param_1 + 0x904) == 0x40) {
        if (*(int *)(param_1 + 0x5a4) != 0) {
          uVar6 = 0x2cbf24f0;
LAB_0c2a8582:
          iVar2 = FUN_0c2bea40(param_1,0x2cbea518,0xd);
          if (iVar2 == 0) {
LAB_0c2a850c:
            (*pcRam200d3014)(*(undefined4 *)(param_1 + 0xcb0));
            iVar2 = FUN_0c2b2178(0x2cbea528,*(undefined4 *)(param_1 + 0x5a4));
            *(int *)(param_1 + 0xcb0) = iVar2;
            if (iVar2 == 0) {
LAB_0c2a8870:
              iVar2 = 0x1b;
              goto LAB_0c2a83a4;
            }
            uVar6 = 0x2cbea4b0;
            *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) | 1;
          }
          else {
            *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) | 1;
          }
          goto LAB_0c2a8480;
        }
        *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) | 1;
      }
      uVar6 = 0x2cbf24f0;
    }
    else if (iVar2 == 8) {
      iVar2 = FUN_0c2ad25c(param_1,0);
      if (iVar2 != 0) goto LAB_0c2a83a4;
      if (*(int *)(param_1 + 0x904) == 0x40) {
        if (*(int *)(param_1 + 0x5a4) != 0) {
          uVar6 = 0x2cbea4a0;
          goto LAB_0c2a8582;
        }
        *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) | 1;
      }
      uVar6 = 0x2cbea4a0;
    }
    else {
      if (iVar2 != 2) {
        if (iVar2 == 1) {
          if (*(int *)(param_1 + 0xccc) == 0) {
LAB_0c2a84ba:
            *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) | 1;
          }
          else {
            iVar2 = FUN_0c2bea40(param_1,0x2cbea518,0xd);
            if (iVar2 == 0) {
              iVar3 = *(int *)(param_1 + 0xccc);
              iVar4 = *(int *)(param_1 + 0xcd0);
              if (iVar4 == 0) {
                iVar4 = 0x2ccef414;
              }
              if (iVar3 == 0) {
                iVar3 = 0x2ccef414;
              }
              iStack_28 = iVar2;
              iStack_24 = iVar2;
              iVar3 = FUN_0c2b2178(0x2cbea4cc,iVar3,iVar4);
              if (iVar3 != 0) {
                uVar6 = func_0x0c5975d8();
                iVar2 = FUN_0c2924c0(iVar3,uVar6,&iStack_24,&iStack_28);
                if (iVar2 != 0) {
                  (*pcRam200d3014)(iVar3);
                  goto LAB_0c2a83a4;
                }
                if (iStack_24 == 0) {
                  (*pcRam200d3014)(iVar3);
                  iVar2 = 9;
                  goto LAB_0c2a83a4;
                }
                (*pcRam200d3014)(*(undefined4 *)(param_1 + 0xcb0));
                uVar6 = FUN_0c2b2178(0x2cbea4dc,0x2ccef414,iStack_24);
                pcVar1 = pcRam200d3014;
                *(undefined4 *)(param_1 + 0xcb0) = uVar6;
                (*pcVar1)(iStack_24);
                if (*(int *)(param_1 + 0xcb0) != 0) {
                  (*pcRam200d3014)();
                  *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) | 1;
                  if ((*(int *)(param_1 + 0x904) == 0x40) && (*(int *)(param_1 + 0x5a4) != 0)) {
                    uVar6 = 0x2cbea4a8;
                    goto LAB_0c2a8582;
                  }
                  uVar6 = 0x2cbea4a8;
                  goto LAB_0c2a8480;
                }
                (*pcRam200d3014)(iVar3);
              }
              goto LAB_0c2a8870;
            }
            *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) | 1;
            if ((*(int *)(param_1 + 0x904) == 0x40) && (*(int *)(param_1 + 0x5a4) != 0))
            goto LAB_0c2a84fe;
          }
        }
        else if (iVar2 == 0x40) {
          if (*(int *)(param_1 + 0x5a4) != 0) {
LAB_0c2a84fe:
            iVar2 = FUN_0c2bea40(param_1,0x2cbea518,0xd);
            if (iVar2 == 0) goto LAB_0c2a850c;
          }
          goto LAB_0c2a84ba;
        }
        *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) & 0xfd;
        goto LAB_0c2a83a0;
      }
      iVar2 = FUN_0c2acfc8(param_1,0,param_3,param_5);
      if (iVar2 != 0) goto LAB_0c2a83a4;
      if (*(int *)(param_1 + 0x904) == 0x40) {
        if (*(int *)(param_1 + 0x5a4) != 0) {
          uVar6 = 0x2cc13fa4;
          goto LAB_0c2a8582;
        }
        *(byte *)(param_1 + 0x90c) = *(byte *)(param_1 + 0x90c) | 1;
      }
      uVar6 = 0x2cc13fa4;
    }
LAB_0c2a8480:
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      iVar2 = *(int *)(param_1 + 0xccc);
      if (iVar2 == 0) {
        iVar2 = 0x2ccef414;
      }
      FUN_0c29ce60(param_1,0x2cbea4f8,0x2cbea544,uVar6,iVar2);
    }
    *(byte *)(param_1 + 0x90c) =
         *(byte *)(param_1 + 0x90c) & 0xfd | (byte)((~(uint)*(byte *)(param_1 + 0x90c) & 1) << 1);
  }
LAB_0c2a83a0:
  iVar2 = 0;
LAB_0c2a83a4:
  if (((*(byte *)(param_1 + 0x90c) & 3) == 2) || ((*(byte *)(param_1 + 0x91c) & 3) == 2)) {
    if ((param_4 != 0) && (param_4 = param_4 + -5, param_4 != 0)) {
      param_4 = 1;
    }
  }
  else {
    param_4 = 0;
  }
  *(byte *)(param_2 + 0x1c2) = *(byte *)(param_2 + 0x1c2) & 0xfe | (byte)param_4 & 1;
  return iVar2;
}


