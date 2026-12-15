// FUN_0c2aefc8 @ 0xc2aefc8  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c2aefc8(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined1 uVar8;
  char *pcVar9;
  uint uVar10;
  int unaff_r4;
  uint unaff_r5;
  code *pcVar11;
  int unaff_r6;
  int unaff_r7;
  uint uVar12;
  uint uVar13;
  uint unaff_r11;
  bool bVar14;
  
code_r0x0c2aefc8:
  if ((*(uint *)(unaff_r4 + 0xc) & 2) == 0) {
    uVar8 = 1;
  }
  else {
    uVar8 = 4;
  }
  piVar6 = *(int **)(unaff_r4 + 0x28);
  *(undefined4 *)(unaff_r4 + 0x50) = 0;
  *(undefined4 *)(unaff_r4 + 0x54) = 0;
  *(int **)(unaff_r4 + 0x4c) = piVar6;
  *(undefined1 *)(unaff_r4 + 0x48) = uVar8;
FUN_0c2aeea6:
  switch(uVar8) {
  case 0:
    goto code_r0x0c2aefc8;
  case 1:
    if (piVar6 != (int *)0x0) {
      iVar7 = *piVar6;
LAB_0c2af022:
      uVar12 = func_0x0c5975d8(iVar7);
      uVar13 = FUN_0c2ca5c4(*(undefined4 *)(unaff_r4 + 0x50),*(undefined4 *)(unaff_r4 + 0x54));
      if (uVar13 < uVar12) {
        uVar2 = uVar12 - uVar13;
        if (unaff_r5 <= uVar12 - uVar13) {
          uVar2 = unaff_r5;
        }
        func_0x0c595e30(unaff_r6,iVar7 + uVar13,uVar2);
        uVar12 = *(uint *)(unaff_r4 + 0x50);
        unaff_r5 = unaff_r5 - uVar2;
        *(uint *)(unaff_r4 + 0x50) = uVar12 + uVar2;
        *(uint *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar12,uVar2);
joined_r0x0c2af25a:
        unaff_r11 = unaff_r11 + uVar2;
        if (unaff_r5 == 0) {
          return unaff_r11;
        }
        unaff_r6 = unaff_r6 + uVar2;
        piVar6 = *(int **)(unaff_r4 + 0x4c);
        uVar8 = *(undefined1 *)(unaff_r4 + 0x48);
      }
      else {
        if (uVar13 - uVar12 < 2) {
          uVar2 = (uVar12 + 2) - uVar13;
          if (unaff_r5 <= uVar2) {
            uVar2 = unaff_r5;
          }
          func_0x0c595e30(unaff_r6,(uVar13 - uVar12) + 0x2ccf4404,uVar2);
          uVar12 = *(uint *)(unaff_r4 + 0x50);
          *(uint *)(unaff_r4 + 0x50) = uVar12 + uVar2;
          *(uint *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar12,uVar2);
          if (uVar2 != 0) {
            unaff_r5 = unaff_r5 - uVar2;
            goto joined_r0x0c2af25a;
          }
        }
        piVar6 = (int *)piVar6[1];
        *(undefined4 *)(unaff_r4 + 0x50) = 0;
        *(undefined4 *)(unaff_r4 + 0x54) = 0;
        *(int **)(unaff_r4 + 0x4c) = piVar6;
        uVar8 = *(undefined1 *)(unaff_r4 + 0x48);
      }
      goto FUN_0c2aeea6;
    }
    piVar6 = *(int **)(unaff_r4 + 0x2c);
    break;
  case 2:
    if (piVar6 == (int *)0x0) {
      uVar8 = 3;
      *(undefined4 *)(unaff_r4 + 0x4c) = 0;
      *(undefined4 *)(unaff_r4 + 0x50) = 0;
      *(undefined4 *)(unaff_r4 + 0x54) = 0;
      *(undefined1 *)(unaff_r4 + 0x48) = 3;
      goto FUN_0c2aeea6;
    }
    iVar5 = FUN_0c2be474(*piVar6,0x2cbea6b8,0xc);
    iVar7 = *piVar6;
    if ((iVar5 == 0) || (*(char *)(iVar7 + 0xc) != ':')) goto LAB_0c2af022;
    pcVar9 = (char *)(iVar7 + 0xd);
    cVar1 = *(char *)(iVar7 + 0xd);
    while (cVar1 == ' ') {
      pcVar9 = pcVar9 + 1;
      cVar1 = *pcVar9;
    }
    piVar6 = (int *)piVar6[1];
    break;
  case 3:
    uVar12 = FUN_0c2ca5c4(*(undefined4 *)(unaff_r4 + 0x50),*(undefined4 *)(unaff_r4 + 0x54));
    if (uVar12 < 2) {
      uVar2 = 2 - uVar12;
      if (unaff_r5 <= 2 - uVar12) {
        uVar2 = unaff_r5;
      }
      func_0x0c595e30(unaff_r6,uVar12 + 0x2ccf4404,uVar2);
      uVar12 = *(uint *)(unaff_r4 + 0x50);
      unaff_r5 = unaff_r5 - uVar2;
      *(uint *)(unaff_r4 + 0x50) = uVar12 + uVar2;
      *(uint *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar12,uVar2);
      goto joined_r0x0c2af25a;
    }
    uVar8 = 4;
    goto LAB_0c2aef3a;
  case 4:
    uVar8 = 7;
    *(undefined4 *)(unaff_r4 + 0x5c) = 0;
    *(undefined4 *)(unaff_r4 + 0x60) = 0;
    *(undefined4 *)(unaff_r4 + 100) = 0;
LAB_0c2aef3a:
    piVar6 = (int *)0x0;
    *(undefined4 *)(unaff_r4 + 0x50) = 0;
    *(undefined4 *)(unaff_r4 + 0x54) = 0;
    *(undefined1 *)(unaff_r4 + 0x48) = uVar8;
    *(undefined4 *)(unaff_r4 + 0x4c) = 0;
  default:
    goto FUN_0c2aeea6;
  case 7:
    if (*(int *)(unaff_r4 + 0x58) == 0) {
      uVar2 = *(uint *)(unaff_r4 + 0x168);
      if (uVar2 < 0x10000002) {
        if (uVar2 - 1 < 0xfffffff) {
LAB_0c2af1d2:
          uVar2 = *(uint *)(unaff_r4 + 0x40);
          iVar5 = *(int *)(unaff_r4 + 0x44);
          if ((iVar5 != -1 || uVar2 != 0xffffffff) &&
             (iVar7 = *(int *)(unaff_r4 + 0x54), bVar14 = *(uint *)(unaff_r4 + 0x50) < uVar2,
             (int)((iVar7 - iVar5) - (uint)bVar14) < 0 ==
             (SBORROW4(iVar7,iVar5) != SBORROW4(iVar7 - iVar5,(uint)bVar14)))) goto LAB_0c2af1ec;
          if (*(char *)(unaff_r4 + 8) == '\x02') {
            if ((*(int *)(unaff_r4 + 0x24) == 0) || (iVar5 = FUN_0ca47c08(), iVar5 == 0)) {
LAB_0c2af33e:
              pcVar11 = *(code **)(unaff_r4 + 0x14);
              if (pcVar11 != (code *)0x0) {
                if (*(int *)(unaff_r4 + 0xc) << 0x1d < 0) {
LAB_0c2af35e:
                  uVar2 = (*pcVar11)(unaff_r6,1,unaff_r5,*(undefined4 *)(unaff_r4 + 0x20));
                  goto LAB_0c2af2b8;
                }
                if (**(char **)(unaff_r7 + 0x10) == '\0') {
                  **(char **)(unaff_r7 + 0x10) = '\x01';
                  pcVar11 = *(code **)(unaff_r4 + 0x14);
                  goto LAB_0c2af35e;
                }
                goto LAB_0c2af3ae;
              }
            }
LAB_0c2af1ec:
            *(undefined4 *)(unaff_r4 + 0x168) = 0;
          }
          else {
            if (*(char *)(unaff_r4 + 8) != '\x04') goto LAB_0c2af33e;
            uVar2 = FUN_0c2aece8(unaff_r6,unaff_r5,*(undefined4 *)(unaff_r4 + 0x20),
                                 *(undefined4 *)(unaff_r7 + 0x10));
LAB_0c2af2b8:
            if (uVar2 == 0xfffffffe) {
LAB_0c2af3ae:
              uVar2 = 0xfffffffe;
              goto joined_r0x0c2af2da;
            }
            if (uVar2 == 0xffffffff) {
              *(undefined4 *)(unaff_r4 + 0x168) = 0xffffffff;
              goto LAB_0c2af314;
            }
            if (uVar2 != 0) {
              if (1 < uVar2 + 0xf0000000) {
                uVar12 = *(uint *)(unaff_r4 + 0x50);
                *(uint *)(unaff_r4 + 0x168) = uVar2;
                *(uint *)(unaff_r4 + 0x50) = uVar12 + uVar2;
                *(uint *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar12,uVar2);
                goto LAB_0c2af252;
              }
              *(uint *)(unaff_r4 + 0x168) = uVar2;
              goto joined_r0x0c2af2da;
            }
            *(undefined4 *)(unaff_r4 + 0x168) = 0;
          }
        }
        else if (uVar2 != 0) goto joined_r0x0c2af2da;
LAB_0c2af2ea:
        *(undefined4 *)(unaff_r4 + 0x50) = 0;
        *(undefined4 *)(unaff_r4 + 0x54) = 0;
        *(undefined1 *)(unaff_r4 + 0x48) = 8;
        *(undefined4 *)(unaff_r4 + 0x4c) = 0;
        if ((*(char *)(unaff_r4 + 8) == '\x02') && (*(int *)(unaff_r4 + 0x24) != 0)) {
          FUN_0ca47014();
          *(undefined4 *)(unaff_r4 + 0x24) = 0;
        }
        uVar2 = 0;
      }
      else {
        if (uVar2 != 0xffffffff) goto LAB_0c2af1d2;
LAB_0c2af314:
        uVar2 = 0xffffffff;
      }
    }
    else {
      uVar13 = 0;
      uVar12 = *(uint *)(unaff_r4 + 100);
      *(uint *)(unaff_r7 + 8) = unaff_r5;
      iVar5 = 0;
      *(int *)(unaff_r7 + 0x14) = unaff_r6;
LAB_0c2aeeee:
      uVar4 = *(uint *)(unaff_r4 + 0x60);
      if (uVar4 < uVar12) goto LAB_0c2af0e0;
      if (iVar5 == 0) {
LAB_0c2af096:
        if (uVar4 == 0) {
LAB_0c2af11c:
          if (uVar12 < 0x100) {
            uVar2 = *(uint *)(unaff_r4 + 0x168);
            if (0x10000001 < uVar2) goto LAB_0c2af0aa;
LAB_0c2af128:
            if (uVar2 - 1 < 0xfffffff) goto LAB_0c2af134;
            if (uVar2 < 0x10000000) {
LAB_0c2af268:
              if (*(uint *)(unaff_r4 + 0x60) < *(uint *)(unaff_r4 + 100)) {
LAB_0c2af15e:
                iVar5 = 1;
                goto LAB_0c2af0e0;
              }
              goto LAB_0c2aeefc;
            }
            goto LAB_0c2aef16;
          }
          unaff_r5 = *(uint *)(unaff_r7 + 8);
          if (uVar13 == 0) goto LAB_0c2af314;
          goto LAB_0c2af16c;
        }
        uVar12 = uVar12 - uVar4;
        if (uVar12 != 0) {
          func_0x0c595c58(unaff_r4 + 0x68,uVar4 + unaff_r4 + 0x68,uVar12);
          *(undefined4 *)(unaff_r4 + 0x60) = 0;
          *(uint *)(unaff_r4 + 100) = uVar12;
          goto LAB_0c2af11c;
        }
        uVar2 = *(uint *)(unaff_r4 + 0x168);
        *(undefined4 *)(unaff_r4 + 0x60) = 0;
        *(undefined4 *)(unaff_r4 + 100) = 0;
        if (uVar2 < 0x10000002) goto LAB_0c2af128;
LAB_0c2af0aa:
        if (uVar2 != 0xffffffff) {
LAB_0c2af134:
          uVar2 = *(uint *)(unaff_r4 + 0x40);
          iVar5 = *(int *)(unaff_r4 + 0x44);
          if ((iVar5 != -1 || uVar2 != 0xffffffff) &&
             (iVar7 = *(int *)(unaff_r4 + 0x54), bVar14 = *(uint *)(unaff_r4 + 0x50) < uVar2,
             (int)((iVar7 - iVar5) - (uint)bVar14) < 0 ==
             (SBORROW4(iVar7,iVar5) != SBORROW4(iVar7 - iVar5,(uint)bVar14)))) {
            *(undefined4 *)(unaff_r4 + 0x168) = 0;
            if (*(uint *)(unaff_r4 + 0x60) < uVar12) goto LAB_0c2af15e;
            goto LAB_0c2aeefc;
          }
          iVar7 = unaff_r4 + 0x68 + uVar12;
          iVar5 = 0x100 - uVar12;
          if (*(char *)(unaff_r4 + 8) == '\x02') {
            if (*(int *)(unaff_r4 + 0x24) != 0) {
              *(int *)(unaff_r7 + 4) = iVar5;
              *(int *)(unaff_r7 + 0xc) = iVar7;
              iVar3 = FUN_0ca47c08();
              iVar7 = *(int *)(unaff_r7 + 0xc);
              iVar5 = *(int *)(unaff_r7 + 4);
              if (iVar3 != 0) {
                *(undefined4 *)(unaff_r4 + 0x168) = 0;
                goto LAB_0c2af268;
              }
            }
LAB_0c2af278:
            pcVar11 = *(code **)(unaff_r4 + 0x14);
            if (pcVar11 == (code *)0x0) {
              *(undefined4 *)(unaff_r4 + 0x168) = 0;
              goto LAB_0c2af268;
            }
            if (-1 < *(int *)(unaff_r4 + 0xc) << 0x1d) {
              if (**(char **)(unaff_r7 + 0x10) != '\0') {
                unaff_r5 = *(uint *)(unaff_r7 + 8);
                if (uVar13 != 0) goto LAB_0c2af16c;
                goto LAB_0c2af3ae;
              }
              **(char **)(unaff_r7 + 0x10) = '\x01';
              pcVar11 = *(code **)(unaff_r4 + 0x14);
            }
            uVar2 = (*pcVar11)(iVar7,1,iVar5,*(undefined4 *)(unaff_r4 + 0x20));
          }
          else {
            if (*(char *)(unaff_r4 + 8) != '\x04') goto LAB_0c2af278;
            uVar2 = FUN_0c2aece8(iVar7,iVar5,*(undefined4 *)(unaff_r4 + 0x20),
                                 *(undefined4 *)(unaff_r7 + 0x10));
          }
          if (uVar2 == 0xfffffffe) goto LAB_0c2aef16;
          if (uVar2 == 0xffffffff) {
            unaff_r5 = *(uint *)(unaff_r7 + 8);
            *(undefined4 *)(unaff_r4 + 0x168) = 0xffffffff;
            goto LAB_0c2af0b2;
          }
          if (uVar2 == 0) {
            *(undefined4 *)(unaff_r4 + 0x168) = 0;
            goto LAB_0c2af268;
          }
          if (1 < uVar2 + 0xf0000000) goto LAB_0c2af0be;
          unaff_r5 = *(uint *)(unaff_r7 + 8);
          *(uint *)(unaff_r4 + 0x168) = uVar2;
          if (uVar13 == 0) goto LAB_0c2af24c;
          goto LAB_0c2af16c;
        }
        unaff_r5 = *(uint *)(unaff_r7 + 8);
LAB_0c2af0b2:
        uVar2 = 0xffffffff;
        goto joined_r0x0c2af0b8;
      }
LAB_0c2aeefc:
      uVar2 = (**(code **)(*(int *)(unaff_r4 + 0x58) + 4))
                        (*(undefined4 *)(unaff_r7 + 0x14),unaff_r5,1);
      if (uVar2 == 0) {
LAB_0c2af2e0:
        unaff_r5 = *(uint *)(unaff_r7 + 8);
        if (uVar13 != 0) goto LAB_0c2af16c;
        goto LAB_0c2af2ea;
      }
      if (uVar2 < 0xfffffffe) {
        iVar5 = 1;
        goto LAB_0c2af0fa;
      }
LAB_0c2aef16:
      unaff_r5 = *(uint *)(unaff_r7 + 8);
joined_r0x0c2af0b8:
      if (uVar13 != 0) {
LAB_0c2af16c:
        uVar2 = uVar13;
        if (uVar13 < 0x10000002) {
LAB_0c2af24c:
          if (uVar2 < 0x10000000) goto LAB_0c2af252;
        }
        else if (1 < uVar13 + 2) {
LAB_0c2af252:
          unaff_r5 = unaff_r5 - uVar2;
          goto joined_r0x0c2af25a;
        }
      }
    }
joined_r0x0c2af2da:
    if (unaff_r11 == 0) {
      return uVar2;
    }
LAB_0c2aef28:
    return unaff_r11;
  case 8:
    goto LAB_0c2aef28;
  }
  *(int **)(unaff_r4 + 0x4c) = piVar6;
  uVar8 = 2;
  *(undefined4 *)(unaff_r4 + 0x50) = 0;
  *(undefined4 *)(unaff_r4 + 0x54) = 0;
  *(undefined1 *)(unaff_r4 + 0x48) = 2;
  goto FUN_0c2aeea6;
LAB_0c2af0be:
  uVar10 = *(uint *)(unaff_r4 + 0x50);
  uVar4 = *(uint *)(unaff_r4 + 0x60);
  *(uint *)(unaff_r4 + 0x50) = uVar10 + uVar2;
  uVar12 = *(int *)(unaff_r4 + 100) + uVar2;
  iVar5 = 0;
  *(uint *)(unaff_r4 + 0x168) = uVar2;
  *(uint *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar10,uVar2);
  *(uint *)(unaff_r4 + 100) = uVar12;
  if (uVar12 <= uVar4) goto LAB_0c2af096;
LAB_0c2af0e0:
  pcVar11 = *(code **)(*(int *)(unaff_r4 + 0x58) + 4);
  *(int *)(unaff_r7 + 0xc) = iVar5;
  uVar2 = (*pcVar11)(*(undefined4 *)(unaff_r7 + 0x14),unaff_r5);
  iVar5 = *(int *)(unaff_r7 + 0xc);
  if (uVar2 == 0) {
    if (iVar5 != 0) goto LAB_0c2af2e0;
    uVar4 = *(uint *)(unaff_r4 + 0x60);
    uVar12 = *(uint *)(unaff_r4 + 100);
    goto LAB_0c2af096;
  }
  if (0xfffffffd < uVar2) goto LAB_0c2aef16;
LAB_0c2af0fa:
  uVar12 = *(uint *)(unaff_r4 + 100);
  uVar13 = uVar13 + uVar2;
  *(uint *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + uVar2;
  unaff_r5 = unaff_r5 - uVar2;
  goto LAB_0c2aeeee;
}


