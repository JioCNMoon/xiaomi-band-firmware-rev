// FUN_0c4252f4 @ 0xc4252f4  (thumb)

undefined4 FUN_0c4252f4(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined4 uStack_34;
  undefined1 auStack_30 [12];
  
  FUN_0c131664(auStack_30);
  iVar1 = FUN_0c134990(auStack_30);
  if (iVar1 == 0) {
    return 0;
  }
  uVar4 = *(uint *)(iVar1 + 0x10);
  iVar11 = *(int *)(iVar1 + 0x14);
  uVar13 = iVar11 + 0x76c;
  iVar1 = *(int *)(iVar1 + 0xc);
  uRam2010ea9c = 0xffffffff;
  uRam2010eacc = 0xffffffff;
  uVar9 = uVar13;
  if ((int)uVar13 < 0) {
    uVar9 = iVar11 + 0x76f;
  }
  iVar6 = (((int)uVar9 >> 2) - (int)uVar13 / 100) + uVar13 + (int)uVar13 / 400;
  iVar8 = uVar4 + 1;
  if (iVar8 == 2) {
    iVar11 = iVar1;
    iVar5 = 0;
    do {
      iVar6 = FUN_0c42c958(uVar13);
      if (iVar6 == 0) {
        if (0x1c < iVar11) goto LAB_0c425696;
      }
      else if (0x1d < iVar11) {
LAB_0c425696:
        uVar4 = 1;
        uVar9 = 2;
        goto LAB_0c425438;
      }
      if (iVar11 == 0xe) {
        FUN_0c130d20(6,0x2cb932b4,0x2cb9406c,0x2cd1d868);
        uVar3 = uRam2cd1a7c8;
        iVar6 = iVar5 * 0x30;
        *(int *)(iVar6 + 0x2010ea9c) = 0xe - iVar1;
        uVar3 = FUN_0c125c38(uVar3);
        FUN_0c12a8bc(iVar6 + 0x2010ea70,0x1e,0x2cb417c4,uVar3);
        uVar3 = FUN_0c125c38(0x2cb931f0);
        FUN_0c12a8bc(iVar5 * 0x30 + 0x2010ea8e,0xe,uVar3,2,0xe);
        iVar8 = iVar5 + 1;
        FUN_0c130d20(6,0x2cb932e0,0x2cb9406c,0x2cd1d868,uVar13,2,iVar1,2,0xe,iVar5,
                     *(undefined4 *)(iVar6 + 0x2010ea9c));
        if (iVar8 == 2) {
          return 0x2010ea70;
        }
      }
      else {
        codePointAt();
        iVar8 = iVar5;
      }
      iVar11 = iVar11 + 1;
      iVar5 = iVar8;
    } while( true );
  }
  iVar5 = (iVar6 + -0x3d) % 7;
  iVar10 = 0x20 - iVar5;
  if (iVar5 < 4) {
    iVar10 = 0x19 - iVar5;
  }
  iVar5 = 0;
  iVar12 = *(int *)(uVar4 * 4 + 0x2cd1d87c);
  iVar7 = iVar1;
LAB_0c4253d4:
  if (iVar7 <= iVar12) {
    if (iVar8 != 1) {
      if (iVar8 == 3) {
        while (iVar7 != 8) {
          if (iVar7 == 0xc) {
            iVar2 = 4;
            uStack_34 = 5;
            goto LAB_0c425580;
          }
          iVar2 = codePointAt();
          if (iVar2 == 1) {
            if (iVar7 == 5) {
              iVar2 = 2;
              uStack_34 = 3;
              goto LAB_0c425580;
            }
            if (iVar7 == 0xe) {
              iVar2 = 5;
              uStack_34 = 6;
              goto LAB_0c425580;
            }
            if (iVar7 == 0xf) {
              iVar2 = 6;
              uStack_34 = 7;
              goto LAB_0c425580;
            }
          }
          iVar7 = iVar7 + 1;
          if (0x1f < iVar7) goto LAB_0c425420;
        }
        iVar2 = 3;
        uStack_34 = 4;
      }
      else if (iVar8 == 4) {
        if (iVar7 != 1) goto LAB_0c425516;
        iVar2 = 7;
        uStack_34 = 8;
      }
      else if (iVar8 == 5) {
        while (iVar7 != 1) {
          if (iVar7 == 4) {
            iVar2 = 9;
            uStack_34 = 10;
            goto LAB_0c425580;
          }
          if (0xe - (iVar6 + -0xf5) % 7 == iVar7) {
            iVar2 = 0x11;
            uStack_34 = 0x12;
            goto LAB_0c425580;
          }
          iVar2 = codePointAt();
          if (iVar2 == 1) goto LAB_0c42551a;
          iVar7 = iVar7 + 1;
          if (0x1f < iVar7) goto LAB_0c425420;
        }
        iVar2 = 8;
        uStack_34 = 9;
      }
      else {
        if (iVar8 != 6) {
          do {
            while (iVar8 == 0xc) {
              if (iVar7 == 0x18) {
                iVar2 = 0xf;
                uStack_34 = 0x10;
                goto LAB_0c425580;
              }
              if (iVar7 == 0x19) {
                iVar2 = 0x10;
                uStack_34 = 0x11;
                goto LAB_0c425580;
              }
              iVar2 = codePointAt();
              if (iVar2 != 1) goto LAB_0c42551a;
LAB_0c425848:
              if (iVar7 == 0xd) {
                iVar2 = 0x14;
                uStack_34 = 0x15;
                goto LAB_0c425580;
              }
LAB_0c42582c:
              iVar7 = iVar7 + 1;
              if (0x1f < iVar7) goto LAB_0c425420;
            }
            if (iVar8 == 0xb) {
              if (iVar10 == iVar7) {
                iVar2 = 0x13;
                uStack_34 = 0x14;
                goto LAB_0c425580;
              }
              codePointAt();
            }
            else {
              iVar2 = codePointAt();
              if (iVar2 != 1) goto LAB_0c42551a;
              if (iVar8 == 7) {
                if (iVar7 != 1) goto LAB_0c42582c;
                iVar2 = 0xb;
                uStack_34 = 0xc;
                goto LAB_0c425580;
              }
              if (iVar8 == 8) {
                if (iVar7 == 1) {
                  iVar2 = 0xc;
                  uStack_34 = 0xd;
                  goto LAB_0c425580;
                }
              }
              else {
                if (iVar8 != 9) {
                  if (iVar8 != 10) {
                    if (iVar8 == 0xc) goto LAB_0c425848;
                    goto LAB_0c42551a;
                  }
                  if (iVar7 != 1) goto LAB_0c42582c;
                  iVar2 = 0xe;
                  uStack_34 = 0xf;
                  goto LAB_0c425580;
                }
                if (iVar7 == 10) goto code_r0x0c4258c8;
              }
            }
            iVar7 = iVar7 + 1;
            if (*(int *)(uVar4 * 4 + 0x2cd1d87c) < iVar7) goto LAB_0c425420;
          } while( true );
        }
        while (iVar7 != 1) {
          if (0x15 - (iVar6 + -0xd6) % 7 == iVar7) {
            iVar2 = 0x12;
            uStack_34 = 0x13;
            goto LAB_0c425580;
          }
          iVar2 = codePointAt();
          if (iVar2 == 1) goto LAB_0c42551a;
          iVar7 = iVar7 + 1;
          if (0x1e < iVar7) goto LAB_0c425420;
        }
        iVar2 = 10;
        uStack_34 = 0xb;
      }
      goto LAB_0c425580;
    }
    if (iVar7 == 1) {
      iVar2 = 0;
      uStack_34 = 1;
      goto LAB_0c425580;
    }
LAB_0c425516:
    codePointAt();
    goto LAB_0c42551a;
  }
LAB_0c425420:
  if (uVar4 < 0xc) {
    uVar9 = 1 << (uVar4 & 0xff);
    if ((uVar9 & 0xad5) == 0) {
LAB_0c425438:
      if ((int)(uVar9 << 0x1e) < 0) {
        if ((uVar13 & 3) == 0) {
          iVar1 = 0x1d - iVar1;
        }
        else {
          iVar1 = 0x1c - iVar1;
        }
      }
      else {
        iVar1 = 0x1e - iVar1;
      }
    }
    else {
      iVar1 = 0x1f - iVar1;
      if (iVar8 == 0xc) {
        iVar6 = 1;
        uVar13 = iVar11 + 0x76d;
        goto LAB_0c42573c;
      }
    }
    iVar6 = uVar4 + 2;
    if (uVar4 == 0) {
      for (iVar11 = 1; iVar6 = FUN_0c42c958(uVar13), iVar11 <= (iVar6 + 0x1c) - iVar1;
          iVar11 = iVar11 + 1) {
        iVar8 = dnd_rule_manager_manual_set_dnd_on(uVar13,2,iVar11);
        iVar6 = iVar5;
        if (iVar8 != 0) {
          FUN_0c130d20(6,0x2cb93324,0x2cb9406c,0x2cd1d868);
          uVar3 = *(undefined4 *)((iVar8 + -1) * 4 + 0x2cd1a7c4);
          iVar10 = iVar5 * 0x30;
          *(int *)(iVar10 + 0x2010ea9c) = iVar1 + iVar11;
          uVar3 = FUN_0c125c38(uVar3);
          FUN_0c12a8bc(iVar10 + 0x2010ea70,0x1e,0x2cb417c4,uVar3);
          uVar3 = FUN_0c125c38(0x2cb931f0);
          FUN_0c12a8bc(iVar5 * 0x30 + 0x2010ea8e,0xe,uVar3,2,iVar11);
          iVar6 = iVar5 + 1;
          FUN_0c130d20(6,0x2cb9334c,0x2cb9406c,0x2cd1d868,uVar13,2,1,iVar8,iVar11,iVar5,
                       *(undefined4 *)(iVar10 + 0x2010ea9c));
          if (iVar6 == 2) {
            return 0x2010ea70;
          }
        }
        iVar5 = iVar6;
      }
      goto LAB_0c425614;
    }
  }
  else {
    iVar1 = 0x1e - iVar1;
    iVar6 = uVar4 + 2;
  }
LAB_0c42573c:
  iVar11 = *(int *)((iVar6 + -1) * 4 + 0x2cd1d87c);
  for (iVar8 = 1; iVar8 <= iVar11 - iVar1; iVar8 = iVar8 + 1) {
    iVar7 = dnd_rule_manager_manual_set_dnd_on(uVar13,iVar6,iVar8);
    iVar10 = iVar5;
    if (iVar7 != 0) {
      FUN_0c130d20(6,0x2cb93324,0x2cb9406c,0x2cd1d868);
      uVar3 = *(undefined4 *)((iVar7 + -1) * 4 + 0x2cd1a7c4);
      iVar12 = iVar5 * 0x30;
      *(int *)(iVar12 + 0x2010ea9c) = iVar1 + iVar8;
      uVar3 = FUN_0c125c38(uVar3);
      FUN_0c12a8bc(iVar12 + 0x2010ea70,0x1e,0x2cb417c4,uVar3);
      uVar3 = FUN_0c125c38(0x2cb931f0);
      FUN_0c12a8bc(iVar5 * 0x30 + 0x2010ea8e,0xe,uVar3,iVar6,iVar8);
      iVar10 = iVar5 + 1;
      FUN_0c130d20(6,0x2cb9334c,0x2cb9406c,0x2cd1d868,uVar13,iVar6,1,iVar7,iVar8,iVar5,
                   *(undefined4 *)(iVar12 + 0x2010ea9c));
      if (iVar10 == 2) {
        return 0x2010ea70;
      }
    }
    iVar5 = iVar10;
  }
LAB_0c425614:
  if (iVar5 == 0) {
    FUN_0c130d20(6,0x2cb93390,0x2cb9406c,0x2cd1d868);
    return 0;
  }
  return 0x2010ea70;
code_r0x0c4258c8:
  iVar2 = 0xd;
  uStack_34 = 0xe;
LAB_0c425580:
  FUN_0c130d20(6,0x2cb932b4,0x2cb9406c,0x2cd1d868);
  uVar3 = *(undefined4 *)(iVar2 * 4 + 0x2cd1a7c4);
  iVar2 = iVar5 * 0x30;
  *(int *)(iVar2 + 0x2010ea9c) = iVar7 - iVar1;
  uVar3 = FUN_0c125c38(uVar3);
  FUN_0c12a8bc(iVar2 + 0x2010ea70,0x1e,0x2cb417c4,uVar3);
  uVar3 = FUN_0c125c38(0x2cb931f0);
  FUN_0c12a8bc(iVar5 * 0x30 + 0x2010ea8e,0xe,uVar3,iVar8,iVar7);
  iVar14 = iVar5 + 1;
  FUN_0c130d20(6,0x2cb932e0,0x2cb9406c,0x2cd1d868,uVar13,iVar8,iVar1,uStack_34,iVar7,iVar5,
               *(undefined4 *)(iVar2 + 0x2010ea9c));
  iVar5 = iVar14;
  if (iVar14 == 2) {
    return 0x2010ea70;
  }
LAB_0c42551a:
  iVar7 = iVar7 + 1;
  goto LAB_0c4253d4;
}


