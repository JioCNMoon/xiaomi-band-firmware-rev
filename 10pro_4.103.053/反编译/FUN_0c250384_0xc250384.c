// FUN_0c250384 @ 0xc250384  (thumb)

void FUN_0c250384(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int iVar6;
  undefined4 unaff_r9;
  int iVar7;
  int iVar8;
  
  if ((*(int *)(param_2 + 0x20) == 0) &&
     (unaff_r4 = (uint)*(byte *)(param_2 + 0x6e) << 0x1f, -1 < unaff_r4)) {
    iVar7 = *(int *)(param_2 + 0x7c);
    if (iVar7 < 0x10000) {
      iVar4 = iVar7 + 1;
      if (*(int *)(param_2 + 0x78) < iVar4) {
        iVar7 = FUN_0c22cbf0(param_1,param_2 + 0x74,0x10,param_2 + 0x78,iVar4);
        if (iVar7 != 0) goto LAB_0c250a7a;
        iVar7 = *(int *)(param_2 + 0x7c);
        iVar4 = iVar7 + 1;
      }
      unaff_r5 = 0x54;
      *(int *)(param_2 + 0x7c) = iVar4;
      iVar4 = *(int *)(param_2 + 0x74);
      unaff_r4 = iVar7 * 0x10;
      iVar7 = iVar4 + iVar7 * 0x10;
      *(undefined4 *)(iVar7 + 0xc) = 0;
      *(undefined4 *)(iVar7 + 4) = 0;
      *(undefined4 *)(iVar7 + 8) = 0;
      *(undefined4 *)(iVar4 + unaff_r4) = 0x54;
      *(uint *)(iVar7 + 0xc) = *(uint *)(iVar7 + 0xc) & 0x8000007f | 0x7fffff80;
      iVar7 = *(int *)(param_2 + 0x7c) + -1;
    }
    else {
      FUN_0c22c384(param_1,0x2cbe2560);
LAB_0c250a7a:
      iVar7 = -1;
    }
    *(int *)(param_2 + 0x90) = iVar7;
    if (*(int *)(param_2 + 0x3c) != 0) {
      uVar1 = FUN_0c22ef74(param_1,param_2,0x55);
      *(undefined4 *)(param_2 + 0x94) = uVar1;
    }
  }
  iVar7 = *(int *)(param_2 + 0x4c);
  if (iVar7 == 0) goto LAB_0c2503d2;
  if (*(int *)(param_2 + 0xa8) < 0) {
    iVar4 = FUN_0c22ef74(param_1,param_2,8);
    if ((-1 < iVar4) && (*(int *)(param_2 + 0x60) != 0)) {
      iVar2 = *(int *)(param_2 + 0x74) + iVar4 * 0x10;
      *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) | 2;
    }
    *(int *)(param_2 + 0xa8) = iVar4;
    if (-1 < *(int *)(param_2 + 0xac)) goto LAB_0c2503bc;
LAB_0c25092c:
    uVar1 = FUN_0c22ef74(param_1,param_2,0x73);
    iVar4 = *(int *)(param_2 + 0x60);
    *(undefined4 *)(param_2 + 0xac) = uVar1;
  }
  else {
    if (*(int *)(param_2 + 0xac) < 0) goto LAB_0c25092c;
LAB_0c2503bc:
    iVar4 = *(int *)(param_2 + 0x60);
  }
  if ((iVar4 != 0) && (*(int *)(param_2 + 0xb0) < 0)) {
    uVar1 = FUN_0c22ef74(param_1,param_2,0x74);
    *(undefined4 *)(param_2 + 0xb0) = uVar1;
  }
  if ((*(int *)(param_2 + 0x30) != 0) && (*(int *)(param_2 + 0xb4) < 0)) {
    uVar1 = FUN_0c22ef74(param_1,param_2,0x75);
    *(undefined4 *)(param_2 + 0xb4) = uVar1;
  }
LAB_0c2503d2:
  iVar4 = *(int *)(param_2 + 0x48);
  if (iVar4 != 0) {
    if (*(int *)(param_2 + 0x98) < 0) {
      iVar2 = FUN_0c22ef74(param_1,param_2,0x4f);
      iVar5 = *(int *)(param_2 + 0x3c);
      if (-1 < iVar2) {
        *(int *)(param_2 + 0x98) = iVar2;
      }
    }
    else {
      iVar5 = *(int *)(param_2 + 0x3c);
    }
    if (((iVar5 != 0) && (-1 < (int)((uint)*(byte *)(param_2 + 0x6e) << 0x1f))) &&
       (*(int *)(param_2 + 0x9c) < 0)) {
      iVar2 = *(int *)(*(int *)(param_2 + 0xcc) + 0xc);
      if (-1 < iVar2) {
        do {
          iVar5 = *(int *)(param_2 + 0x74) + iVar2 * 0x10;
          if (*(int *)(iVar5 + 4) != 1) break;
          if (*(int *)(*(int *)(param_2 + 0x74) + iVar2 * 0x10) == 0x4f) goto LAB_0c2503ee;
          iVar2 = *(int *)(iVar5 + 8);
        } while (-1 < iVar2);
      }
      iVar2 = FUN_0c22ef74(param_1,param_2,0x4f);
      if (-1 < iVar2) {
        *(undefined4 *)(*(int *)(param_2 + 0x74) + iVar2 * 0x10 + 8) =
             *(undefined4 *)(*(int *)(param_2 + 0xcc) + 0xc);
        *(int *)(*(int *)(param_2 + 0xcc) + 0xc) = iVar2;
        *(undefined4 *)(*(int *)(param_2 + 0x74) + iVar2 * 0x10 + 4) = 1;
        iVar5 = *(int *)(param_2 + 0x74) + iVar2 * 0x10;
        *(byte *)(iVar5 + 0xc) = *(byte *)(iVar5 + 0xc) | 2;
        *(int *)(param_2 + 0x9c) = iVar2;
      }
    }
  }
LAB_0c2503ee:
  if (((*(int *)(param_2 + 0x2c) != 0) && (*(int *)(param_2 + 0x70) != 0)) &&
     ((*(int *)(param_2 + 0xa0) < 0 && (iVar2 = FUN_0c22ef74(param_1,param_2), -1 < iVar2)))) {
    *(int *)(param_2 + 0xa0) = iVar2;
    iVar5 = *(int *)(param_2 + 0x74) + iVar2 * 0x10;
    *(byte *)(iVar5 + 0xc) = *(byte *)(iVar5 + 0xc) & 0x87 | 0x20;
    if ((int)((uint)*(byte *)(param_2 + 0x6e) << 0x1f) < 0) {
      iVar2 = *(int *)(param_2 + 0x74) + iVar2 * 0x10;
      *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) | 1;
    }
  }
  iVar2 = *(int *)(param_2 + 0x20);
  if ((iVar2 == 0) && (*(int *)(param_2 + 0x140) != 0)) {
    FUN_0ca3dfe4(0x2cbe1774,0x777e);
    goto LAB_0c250a0a;
  }
  unaff_r4 = *(int *)(param_2 + 4);
  unaff_r5 = *(int *)(param_2 + 0xc);
  if (unaff_r4 != 0) {
    unaff_r9 = 0;
    do {
      if ((iVar7 == 0) && (iVar7 = *(int *)(unaff_r4 + 0x4c), iVar7 != 0)) {
        if (*(int *)(unaff_r4 + 0xa8) < 0) {
          iVar7 = *(int *)(unaff_r4 + 0x7c);
          if (iVar7 < 0x10000) {
            iVar2 = iVar7 + 1;
            if (*(int *)(unaff_r4 + 0x78) < iVar2) {
              iVar7 = FUN_0c22cbf0(param_1,unaff_r4 + 0x74,0x10,unaff_r4 + 0x78,iVar2);
              if (iVar7 != 0) goto LAB_0c250a6e;
              iVar7 = *(int *)(unaff_r4 + 0x7c);
              iVar2 = iVar7 + 1;
            }
            *(int *)(unaff_r4 + 0x7c) = iVar2;
            iVar2 = *(int *)(unaff_r4 + 0x74);
            iVar5 = iVar2 + iVar7 * 0x10;
            *(undefined4 *)(iVar5 + 0xc) = 0;
            *(undefined4 *)(iVar5 + 4) = 0;
            *(undefined4 *)(iVar5 + 8) = 0;
            *(undefined4 *)(iVar2 + iVar7 * 0x10) = 8;
            *(uint *)(iVar5 + 0xc) = *(uint *)(iVar5 + 0xc) & 0x8000007f | 0x7fffff80;
            iVar7 = *(int *)(unaff_r4 + 0x7c) + -1;
            if ((-1 < iVar7) && (*(int *)(unaff_r4 + 0x60) != 0)) {
              iVar2 = *(int *)(unaff_r4 + 0x74) + iVar7 * 0x10;
              *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) | 2;
            }
          }
          else {
            FUN_0c22c384(param_1,0x2cbe2560);
LAB_0c250a6e:
            iVar7 = -1;
          }
          *(int *)(unaff_r4 + 0xa8) = iVar7;
        }
        if (*(int *)(unaff_r4 + 0xac) < 0) {
          iVar7 = *(int *)(unaff_r4 + 0x7c);
          if (iVar7 < 0x10000) {
            iVar2 = iVar7 + 1;
            if (*(int *)(unaff_r4 + 0x78) < iVar2) {
              iVar7 = FUN_0c22cbf0(param_1,unaff_r4 + 0x74,0x10,unaff_r4 + 0x78,iVar2);
              if (iVar7 != 0) goto LAB_0c250a60;
              iVar7 = *(int *)(unaff_r4 + 0x7c);
              iVar2 = iVar7 + 1;
            }
            *(int *)(unaff_r4 + 0x7c) = iVar2;
            iVar2 = *(int *)(unaff_r4 + 0x74);
            iVar5 = iVar2 + iVar7 * 0x10;
            *(undefined4 *)(iVar5 + 0xc) = 0;
            *(undefined4 *)(iVar5 + 4) = 0;
            *(undefined4 *)(iVar5 + 8) = 0;
            *(undefined4 *)(iVar2 + iVar7 * 0x10) = 0x73;
            *(uint *)(iVar5 + 0xc) = *(uint *)(iVar5 + 0xc) & 0x8000007f | 0x7fffff80;
            iVar7 = *(int *)(unaff_r4 + 0x7c) + -1;
          }
          else {
            FUN_0c22c384(param_1,0x2cbe2560);
LAB_0c250a60:
            iVar7 = -1;
          }
          *(int *)(unaff_r4 + 0xac) = iVar7;
        }
        if ((*(int *)(unaff_r4 + 0x60) != 0) && (*(int *)(unaff_r4 + 0xb0) < 0)) {
          iVar7 = *(int *)(unaff_r4 + 0x7c);
          if (iVar7 < 0x10000) {
            iVar2 = iVar7 + 1;
            if (*(int *)(unaff_r4 + 0x78) < iVar2) {
LAB_0c250a0a:
              iVar7 = FUN_0c22cbf0(param_1,unaff_r4 + 0x74,0x10,unaff_r4 + 0x78,iVar2);
              if (iVar7 != 0) goto LAB_0c250aa0;
              iVar7 = *(int *)(unaff_r4 + 0x7c);
              iVar2 = iVar7 + 1;
            }
            *(int *)(unaff_r4 + 0x7c) = iVar2;
            iVar2 = *(int *)(unaff_r4 + 0x74);
            iVar5 = iVar2 + iVar7 * 0x10;
            *(undefined4 *)(iVar5 + 0xc) = 0;
            *(undefined4 *)(iVar5 + 4) = 0;
            *(undefined4 *)(iVar5 + 8) = 0;
            *(undefined4 *)(iVar2 + iVar7 * 0x10) = 0x74;
            *(uint *)(iVar5 + 0xc) = *(uint *)(iVar5 + 0xc) & 0x8000007f | 0x7fffff80;
            iVar7 = *(int *)(unaff_r4 + 0x7c) + -1;
          }
          else {
            FUN_0c22c384(param_1,0x2cbe2560);
LAB_0c250aa0:
            iVar7 = -1;
          }
          *(int *)(unaff_r4 + 0xb0) = iVar7;
        }
        if ((*(int *)(unaff_r4 + 0x30) != 0) && (*(int *)(unaff_r4 + 0xb4) < 0)) {
          iVar7 = *(int *)(unaff_r4 + 0x7c);
          if (iVar7 < 0x10000) {
            iVar2 = iVar7 + 1;
            if (*(int *)(unaff_r4 + 0x78) < iVar2) {
              iVar7 = FUN_0c22cbf0(param_1,unaff_r4 + 0x74,0x10,unaff_r4 + 0x78,iVar2);
              if (iVar7 != 0) goto LAB_0c250a92;
              iVar7 = *(int *)(unaff_r4 + 0x7c);
              iVar2 = iVar7 + 1;
            }
            *(int *)(unaff_r4 + 0x7c) = iVar2;
            iVar2 = *(int *)(unaff_r4 + 0x74);
            iVar5 = iVar2 + iVar7 * 0x10;
            *(undefined4 *)(iVar5 + 0xc) = 0;
            *(undefined4 *)(iVar5 + 4) = 0;
            *(undefined4 *)(iVar5 + 8) = 0;
            *(undefined4 *)(iVar2 + iVar7 * 0x10) = 0x75;
            *(uint *)(iVar5 + 0xc) = *(uint *)(iVar5 + 0xc) & 0x8000007f | 0x7fffff80;
            iVar7 = *(int *)(unaff_r4 + 0x7c) + -1;
          }
          else {
            FUN_0c22c384(param_1,0x2cbe2560);
LAB_0c250a92:
            iVar7 = -1;
          }
          *(int *)(unaff_r4 + 0xb4) = iVar7;
        }
        iVar7 = 1;
      }
      if ((iVar4 == 0) && (iVar4 = *(int *)(unaff_r4 + 0x48), iVar4 != 0)) {
        if (*(int *)(unaff_r4 + 0x98) < 0) {
          iVar4 = *(int *)(unaff_r4 + 0x7c);
          if (iVar4 < 0x10000) {
            iVar2 = iVar4 + 1;
            if (*(int *)(unaff_r4 + 0x78) < iVar2) {
              iVar4 = FUN_0c22cbf0(param_1,unaff_r4 + 0x74,0x10,unaff_r4 + 0x78,iVar2);
              if (iVar4 != 0) goto LAB_0c250468;
              iVar4 = *(int *)(unaff_r4 + 0x7c);
              iVar2 = iVar4 + 1;
            }
            *(int *)(unaff_r4 + 0x7c) = iVar2;
            iVar2 = *(int *)(unaff_r4 + 0x74);
            iVar5 = iVar2 + iVar4 * 0x10;
            *(undefined4 *)(iVar5 + 0xc) = 0;
            *(undefined4 *)(iVar5 + 4) = 0;
            *(undefined4 *)(iVar5 + 8) = 0;
            *(undefined4 *)(iVar2 + iVar4 * 0x10) = 0x4f;
            *(uint *)(iVar5 + 0xc) = *(uint *)(iVar5 + 0xc) & 0x8000007f | 0x7fffff80;
            iVar4 = *(int *)(unaff_r4 + 0x7c) + -1;
            if (-1 < iVar4) {
              *(int *)(unaff_r4 + 0x98) = iVar4;
            }
          }
          else {
            FUN_0c22c384(param_1,0x2cbe2560);
          }
        }
LAB_0c250468:
        iVar4 = 1;
      }
      if ((((*(int *)(unaff_r4 + 0x2c) != 0) && (*(int *)(unaff_r4 + 0x70) != 0)) &&
          (*(int *)(unaff_r4 + 0xa0) < 0)) && (iVar2 = FUN_0c22ef74(param_1,unaff_r4), -1 < iVar2))
      {
        *(int *)(unaff_r4 + 0xa0) = iVar2;
        iVar5 = *(int *)(unaff_r4 + 0x74) + iVar2 * 0x10;
        *(byte *)(iVar5 + 0xc) = *(byte *)(iVar5 + 0xc) & 0x87 | 0x20;
        if ((int)((uint)*(byte *)(unaff_r4 + 0x6e) << 0x1f) < 0) {
          iVar2 = *(int *)(unaff_r4 + 0x74) + iVar2 * 0x10;
          *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) | 1;
        }
      }
      iVar2 = *(int *)(*(int *)(unaff_r4 + 0xcc) + unaff_r5 * 8 + 4);
      while (-1 < iVar2) {
        iVar5 = *(int *)(unaff_r4 + 0x74);
        iVar6 = iVar5 + iVar2 * 0x10;
        uVar3 = *(byte *)(iVar6 + 0xc) | 4;
        *(char *)(iVar6 + 0xc) = (char)uVar3;
        FUN_0c22f7c4(param_1,param_2,unaff_r4,0,iVar2,*(undefined4 *)(iVar5 + iVar2 * 0x10),
                     *(byte *)(iVar6 + 0xc) & 1,((uint)*(byte *)(iVar6 + 0xc) << 0x1e) >> 0x1f,
                     (uVar3 << 0x19) >> 0x1c);
        iVar2 = *(int *)(iVar6 + 8);
      }
      if (iVar2 == -2) {
        iVar2 = *(int *)(unaff_r4 + 0x7c);
        if (0 < iVar2) {
          iVar5 = 0;
          do {
            iVar6 = *(int *)(unaff_r4 + 0x74) + iVar5 * 0x10;
            if ((*(int *)(iVar6 + 4) == 0) &&
               (((iVar8 = *(int *)(*(int *)(unaff_r4 + 0x74) + iVar5 * 0x10), iVar8 - 0x73U < 3 ||
                 (iVar8 == 8)) || ((iVar8 == 0x55 || ((*(byte *)(iVar6 + 0xc) & 0x78) == 0x20))))))
            {
              FUN_0c22f7c4(param_1,param_2,unaff_r4,0,iVar5,iVar8,unaff_r9,unaff_r9,unaff_r9);
              iVar2 = *(int *)(unaff_r4 + 0x7c);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar2);
        }
      }
      else {
        iVar2 = *(int *)(unaff_r4 + 0x88);
        if (0 < iVar2) {
          iVar5 = 0;
          do {
            while (iVar6 = *(int *)(*(int *)(unaff_r4 + 0x80) + iVar5 * 0x10), iVar6 == 0) {
              iVar5 = iVar5 + 1;
              if (iVar2 <= iVar5) goto LAB_0c250508;
            }
            FUN_0c22f7c4(param_1,param_2,unaff_r4,1,iVar5,iVar6,unaff_r9,unaff_r9,unaff_r9);
            iVar2 = *(int *)(unaff_r4 + 0x88);
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar2);
        }
LAB_0c250508:
        iVar2 = *(int *)(unaff_r4 + 0x7c);
        if (0 < iVar2) {
          iVar5 = 0;
          do {
            if (((*(int *)(*(int *)(unaff_r4 + 0x74) + iVar5 * 0x10 + 4) == 0) &&
                (iVar6 = *(int *)(*(int *)(unaff_r4 + 0x74) + iVar5 * 0x10), iVar6 != 0x53)) &&
               (iVar6 != 0)) {
              FUN_0c22f7c4(param_1,param_2,unaff_r4,0,iVar5,iVar6,0,0,0);
              iVar2 = *(int *)(unaff_r4 + 0x7c);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar2);
        }
      }
      if ((*(int *)(unaff_r4 + 0x20) != 0) && (0 < *(int *)(unaff_r4 + 0x140))) {
        iVar2 = 0;
        do {
          iVar5 = *(int *)(unaff_r4 + 0x148);
          FUN_0c22f6bc(param_1,param_2,unaff_r4,0,
                       ((uint)*(byte *)(iVar5 + iVar2 * 8) << 0x1e) >> 0x1f,iVar2,
                       *(undefined4 *)(iVar5 + iVar2 * 8 + 4),
                       ((uint)*(byte *)(iVar5 + iVar2 * 8) << 0x1d) >> 0x1f,
                       ((uint)*(byte *)(iVar5 + iVar2 * 8) << 0x1c) >> 0x1f,
                       *(byte *)(iVar5 + iVar2 * 8) >> 4);
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(unaff_r4 + 0x140));
      }
      unaff_r5 = *(int *)(unaff_r4 + 0xc);
      unaff_r4 = *(int *)(unaff_r4 + 4);
    } while (unaff_r4 != 0);
  }
  return;
}


