// FUN_0c943d90 @ 0xc943d90  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c943d90(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  int *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar6;
  int in_r12;
  int iVar7;
  bool bVar8;
  
  iVar3 = 0x11;
  uVar5 = param_4;
LAB_0c943d94:
  iVar4 = param_2;
  iVar6 = param_3;
  if (uRam2011b638 != 0) {
    if (uVar5 == uRam2011b638) goto LAB_0c9438c6;
    if (uRam2011b63c != 0) {
      if (uVar5 == uRam2011b63c) goto LAB_0c9438c6;
      if (uRam2011b640 != 0) {
        if (uVar5 == uRam2011b640) goto LAB_0c9438c6;
        if (uRam2011b644 != 0) {
          if (uVar5 == uRam2011b644) goto LAB_0c9438c6;
          if (uRam2011b648 != 0) {
            if (uVar5 == uRam2011b648) goto LAB_0c9438c6;
            if (uRam2011b64c != 0) {
              if (uVar5 == uRam2011b64c) goto LAB_0c9438c6;
              if (uRam2011b650 != 0) {
                if (uVar5 == uRam2011b650) goto LAB_0c9438c6;
                if (uRam2011b654 != 0) {
                  if (uVar5 == uRam2011b654) goto LAB_0c9438c6;
                  if (uRam2011b658 != 0) {
                    if (uVar5 == uRam2011b658) goto LAB_0c9438c6;
                    if (uRam2011b65c != 0) {
                      if (uVar5 == uRam2011b65c) goto LAB_0c9438c6;
                      if (uRam2011b660 != 0) {
                        if (uVar5 == uRam2011b660) goto LAB_0c9438c6;
                        if (uRam2011b664 != 0) {
                          bVar8 = uVar5 == uRam2011b664;
                          goto joined_r0x0c943e78;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0c9438ca:
  while( true ) {
    param_2 = iVar4 + 0x14;
    param_3 = iVar6 + 0x10;
    if (param_2 == in_r12) {
      FUN_0ca61a5c(2,unaff_r7 + 8,param_3,uVar5,param_4);
      uVar2 = *(uint *)(unaff_r7 + 8);
      iVar7 = *_FUN_0c943074;
      iVar3 = *(int *)(unaff_r7 + 0xc);
      *_FUN_0c943074 = iVar7 + 1;
      iVar6 = iVar3 + ((((iVar3 << 5 | uVar2 >> 0x1b) - iVar3) - (uint)(uVar2 * 0x20 < uVar2)) *
                       0x200 | uVar2 * 0x1f >> 0x17) + (uint)CARRY4(uVar2 * 0x3e00,uVar2);
      iVar4 = *(int *)(unaff_r7 + 0x10);
      unaff_r5[2] = iVar7;
      uVar5 = iVar4 / 1000;
      *unaff_r5 = uVar2 * 1000000 + uVar5;
      unaff_r5[1] = iVar3 + (((iVar6 * 0x40 | uVar2 * 0x3e01 >> 0x1a) - iVar6) -
                            (uint)(uVar2 * 0xf8040 < uVar2 * 0x3e01)) +
                            (uint)CARRY4(uVar2 * 999999,uVar2) +
                    ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar2 * 1000000,uVar5);
      unaff_r5[3] = *(int *)(unaff_r7 + 0x40);
      unaff_r5[4] = unaff_r8;
      puVar1 = _FUN_0c9433c4;
      switch(unaff_r6) {
      case 1:
        iVar3 = (uint)(unaff_r4 == 8) * 0x4e8c3e67 + (uint)(unaff_r4 != 8) * 0x4ebbce01;
        break;
      default:
        iVar3 = 0x4ebbce01;
        break;
      case 3:
        iVar3 = (uint)(unaff_r4 == 0) * 0x4ebef04f + (uint)(unaff_r4 != 0) * 0x4ebbce01;
        break;
      case 4:
        iVar3 = 0x4e8c3e67;
        if (1 < unaff_r4 - 7U) {
          iVar3 = 0x4ebbce01;
        }
        break;
      case 5:
        iVar3 = (uint)(unaff_r4 == 5) * 0x4e8c3e67 + (uint)(unaff_r4 != 5) * 0x4ebbce01;
        break;
      case 6:
        iVar3 = (uint)(unaff_r4 == 1) * 0x4e8fe6fd + (uint)(unaff_r4 != 1) * 0x4ebbce01;
      }
      unaff_r5[5] = iVar3;
      *puVar1 = *puVar1 | 8;
      FUN_0c937450();
      return 0;
    }
    *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(iVar6 + 0x1c);
    *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(iVar6 + 0x20);
    *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar6 + 0x24);
    iVar3 = *(int *)(iVar6 + 0x28);
    *(int *)(iVar4 + 0x38) = iVar3;
    uVar5 = *(uint *)(iVar6 + 0x1c);
    iVar4 = param_2;
    iVar6 = param_3;
    if (unaff_r4 == 5) goto LAB_0c943e7e;
    if (unaff_r4 == 3) break;
    if ((uRam2011b668 != 0) &&
       ((uVar5 == uRam2011b668 ||
        ((uRam2011b66c != 0 &&
         ((uVar5 == uRam2011b66c ||
          ((uRam2011b670 != 0 &&
           ((uRam2011b670 == uVar5 ||
            ((uRam2011b674 != 0 &&
             ((uRam2011b674 == uVar5 ||
              ((uRam2011b678 != 0 &&
               ((uRam2011b678 == uVar5 ||
                ((uRam2011b67c != 0 &&
                 ((uRam2011b67c == uVar5 ||
                  ((uRam2011b680 != 0 &&
                   ((uRam2011b680 == uVar5 ||
                    ((uRam2011b684 != 0 &&
                     ((uRam2011b684 == uVar5 ||
                      ((uRam2011b688 != 0 &&
                       ((uRam2011b688 == uVar5 ||
                        ((uRam2011b68c != 0 &&
                         ((uRam2011b68c == uVar5 ||
                          ((uRam2011b690 != 0 &&
                           ((uRam2011b690 == uVar5 ||
                            ((uRam2011b694 != 0 && (uRam2011b694 == uVar5)))))))))))))))))))))))))))
                ))))))))))))))))))) goto LAB_0c9438c6;
  }
  goto LAB_0c943d94;
LAB_0c943e7e:
  if (uRam2011b608 != 0) {
    if (uRam2011b608 != uVar5) {
      if (uRam2011b60c == 0) goto LAB_0c9438ca;
      if (uRam2011b60c != uVar5) {
        if (uRam2011b610 == 0) goto LAB_0c9438ca;
        if (uRam2011b610 != uVar5) {
          if (uRam2011b614 == 0) goto LAB_0c9438ca;
          if (uRam2011b614 != uVar5) {
            if (uRam2011b618 == 0) goto LAB_0c9438ca;
            if (uRam2011b618 != uVar5) {
              if (uRam2011b61c == 0) goto LAB_0c9438ca;
              if (uRam2011b61c != uVar5) {
                if (uRam2011b620 == 0) goto LAB_0c9438ca;
                if (uRam2011b620 != uVar5) {
                  if (uRam2011b624 == 0) goto LAB_0c9438ca;
                  if (uRam2011b624 != uVar5) {
                    if (uRam2011b628 == 0) goto LAB_0c9438ca;
                    if (uRam2011b628 != uVar5) {
                      if (uRam2011b62c == 0) goto LAB_0c9438ca;
                      if (uRam2011b62c != uVar5) {
                        if (uRam2011b630 == 0) goto LAB_0c9438ca;
                        if (uRam2011b630 != uVar5) {
                          if (uRam2011b634 == 0) goto LAB_0c9438ca;
                          bVar8 = uRam2011b634 == uVar5;
joined_r0x0c943e78:
                          uVar5 = (uint)bVar8;
                          param_2 = iVar4;
                          param_3 = iVar6;
                          if (uVar5 == 0) goto LAB_0c9438ca;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0c9438c6:
    *(int *)(param_2 + 0x24) = iVar3 + 100;
    iVar4 = param_2;
    iVar6 = param_3;
  }
  goto LAB_0c9438ca;
}


