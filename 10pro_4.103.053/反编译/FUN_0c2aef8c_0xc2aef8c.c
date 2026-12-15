// FUN_0c2aef8c @ 0xc2aef8c  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c2aef8c(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 uVar7;
  char *pcVar8;
  uint uVar9;
  int unaff_r4;
  uint unaff_r5;
  code *pcVar10;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint uVar11;
  int iVar12;
  uint unaff_r11;
  bool bVar13;
  
code_r0x0c2aef8c:
  if (unaff_r8 == (int *)0x0) {
    uVar7 = 3;
    *(undefined4 *)(unaff_r4 + 0x4c) = 0;
    *(undefined4 *)(unaff_r4 + 0x50) = 0;
    *(undefined4 *)(unaff_r4 + 0x54) = 0;
    *(undefined1 *)(unaff_r4 + 0x48) = 3;
    goto FUN_0c2aeea6;
  }
  iVar2 = FUN_0c2be474(*unaff_r8,0x2cbea6b8,0xc);
  iVar12 = *unaff_r8;
  if (iVar2 == 0) goto LAB_0c2af022;
  if (*(char *)(iVar12 + 0xc) != ':') goto LAB_0c2af022;
  pcVar8 = (char *)(iVar12 + 0xd);
  cVar1 = *(char *)(iVar12 + 0xd);
  while (cVar1 == ' ') {
    pcVar8 = pcVar8 + 1;
    cVar1 = *pcVar8;
  }
  unaff_r8 = (int *)unaff_r8[1];
LAB_0c2aeff0:
  *(int **)(unaff_r4 + 0x4c) = unaff_r8;
  uVar7 = 2;
  *(undefined4 *)(unaff_r4 + 0x50) = 0;
  *(undefined4 *)(unaff_r4 + 0x54) = 0;
  *(undefined1 *)(unaff_r4 + 0x48) = 2;
FUN_0c2aeea6:
  switch(uVar7) {
  case 0:
    if ((*(uint *)(unaff_r4 + 0xc) & 2) == 0) {
      uVar7 = 1;
    }
    else {
      uVar7 = 4;
    }
    unaff_r8 = *(int **)(unaff_r4 + 0x28);
    *(undefined4 *)(unaff_r4 + 0x50) = 0;
    *(undefined4 *)(unaff_r4 + 0x54) = 0;
    *(int **)(unaff_r4 + 0x4c) = unaff_r8;
    *(undefined1 *)(unaff_r4 + 0x48) = uVar7;
    goto FUN_0c2aeea6;
  case 1:
    if (unaff_r8 == (int *)0x0) goto code_r0x0c2aefee;
    iVar12 = *unaff_r8;
LAB_0c2af022:
    uVar3 = func_0x0c5975d8(iVar12);
    uVar4 = FUN_0c2ca5c4(*(undefined4 *)(unaff_r4 + 0x50),*(undefined4 *)(unaff_r4 + 0x54));
    if (uVar3 <= uVar4) {
      if (uVar4 - uVar3 < 2) {
        uVar11 = (uVar3 + 2) - uVar4;
        if (unaff_r5 <= uVar11) {
          uVar11 = unaff_r5;
        }
        func_0x0c595e30(unaff_r6,(uVar4 - uVar3) + 0x2ccf4404,uVar11);
        uVar3 = *(uint *)(unaff_r4 + 0x50);
        *(uint *)(unaff_r4 + 0x50) = uVar3 + uVar11;
        *(uint *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar3,uVar11);
        if (uVar11 != 0) {
          unaff_r5 = unaff_r5 - uVar11;
          unaff_r11 = unaff_r11 + uVar11;
          unaff_r6 = unaff_r6 + uVar11;
          break;
        }
      }
      unaff_r8 = (int *)unaff_r8[1];
      *(undefined4 *)(unaff_r4 + 0x50) = 0;
      *(undefined4 *)(unaff_r4 + 0x54) = 0;
      *(int **)(unaff_r4 + 0x4c) = unaff_r8;
      uVar7 = *(undefined1 *)(unaff_r4 + 0x48);
      goto FUN_0c2aeea6;
    }
    uVar11 = uVar3 - uVar4;
    if (unaff_r5 <= uVar3 - uVar4) {
      uVar11 = unaff_r5;
    }
    func_0x0c595e30(unaff_r6,iVar12 + uVar4,uVar11);
    uVar3 = *(uint *)(unaff_r4 + 0x50);
    unaff_r5 = unaff_r5 - uVar11;
    *(uint *)(unaff_r4 + 0x50) = uVar3 + uVar11;
    unaff_r11 = unaff_r11 + uVar11;
    unaff_r6 = unaff_r6 + uVar11;
    *(uint *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar3,uVar11);
    break;
  case 2:
    goto code_r0x0c2aef8c;
  case 3:
    uVar3 = FUN_0c2ca5c4(*(undefined4 *)(unaff_r4 + 0x50),*(undefined4 *)(unaff_r4 + 0x54));
    if (1 < uVar3) {
      uVar7 = 4;
      goto LAB_0c2aef3a;
    }
    uVar4 = 2 - uVar3;
    if (unaff_r5 <= 2 - uVar3) {
      uVar4 = unaff_r5;
    }
    func_0x0c595e30(unaff_r6,uVar3 + 0x2ccf4404,uVar4);
    uVar3 = *(uint *)(unaff_r4 + 0x50);
    unaff_r5 = unaff_r5 - uVar4;
    *(uint *)(unaff_r4 + 0x50) = uVar3 + uVar4;
    unaff_r11 = unaff_r11 + uVar4;
    unaff_r6 = unaff_r6 + uVar4;
    *(uint *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar3,uVar4);
    break;
  case 4:
    uVar7 = 7;
    *(undefined4 *)(unaff_r4 + 0x5c) = 0;
    *(undefined4 *)(unaff_r4 + 0x60) = 0;
    *(undefined4 *)(unaff_r4 + 100) = 0;
LAB_0c2aef3a:
    unaff_r8 = (int *)0x0;
    *(undefined4 *)(unaff_r4 + 0x50) = 0;
    *(undefined4 *)(unaff_r4 + 0x54) = 0;
    *(undefined1 *)(unaff_r4 + 0x48) = uVar7;
    *(undefined4 *)(unaff_r4 + 0x4c) = 0;
  default:
    goto FUN_0c2aeea6;
  case 7:
    if (*(int *)(unaff_r4 + 0x58) == 0) {
      uVar3 = *(uint *)(unaff_r4 + 0x168);
      if (uVar3 < 0x10000002) {
        if (uVar3 - 1 < 0xfffffff) {
LAB_0c2af1d2:
          uVar3 = *(uint *)(unaff_r4 + 0x40);
          iVar2 = *(int *)(unaff_r4 + 0x44);
          if ((iVar2 != -1 || uVar3 != 0xffffffff) &&
             (iVar12 = *(int *)(unaff_r4 + 0x54), bVar13 = *(uint *)(unaff_r4 + 0x50) < uVar3,
             (int)((iVar12 - iVar2) - (uint)bVar13) < 0 ==
             (SBORROW4(iVar12,iVar2) != SBORROW4(iVar12 - iVar2,(uint)bVar13)))) goto LAB_0c2af1ec;
          if (*(char *)(unaff_r4 + 8) == '\x02') {
            if ((*(int *)(unaff_r4 + 0x24) == 0) || (iVar2 = FUN_0ca47c08(), iVar2 == 0)) {
LAB_0c2af33e:
              pcVar10 = *(code **)(unaff_r4 + 0x14);
              if (pcVar10 != (code *)0x0) {
                if (*(int *)(unaff_r4 + 0xc) << 0x1d < 0) {
LAB_0c2af35e:
                  uVar3 = (*pcVar10)(unaff_r6,1,unaff_r5,*(undefined4 *)(unaff_r4 + 0x20));
                  goto LAB_0c2af2b8;
                }
                if (**(char **)(unaff_r7 + 0x10) == '\0') {
                  **(char **)(unaff_r7 + 0x10) = '\x01';
                  pcVar10 = *(code **)(unaff_r4 + 0x14);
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
            uVar3 = FUN_0c2aece8(unaff_r6,unaff_r5,*(undefined4 *)(unaff_r4 + 0x20),
                                 *(undefined4 *)(unaff_r7 + 0x10));
LAB_0c2af2b8:
            if (uVar3 == 0xfffffffe) {
LAB_0c2af3ae:
              uVar3 = 0xfffffffe;
              goto joined_r0x0c2af2da;
            }
            if (uVar3 == 0xffffffff) {
              *(undefined4 *)(unaff_r4 + 0x168) = 0xffffffff;
              goto LAB_0c2af314;
            }
            if (uVar3 != 0) {
              if (1 < uVar3 + 0xf0000000) {
                uVar4 = *(uint *)(unaff_r4 + 0x50);
                *(uint *)(unaff_r4 + 0x168) = uVar3;
                *(uint *)(unaff_r4 + 0x50) = uVar4 + uVar3;
                *(uint *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar4,uVar3);
                goto LAB_0c2af252;
              }
              *(uint *)(unaff_r4 + 0x168) = uVar3;
              goto joined_r0x0c2af2da;
            }
            *(undefined4 *)(unaff_r4 + 0x168) = 0;
          }
        }
        else if (uVar3 != 0) goto joined_r0x0c2af2da;
LAB_0c2af2ea:
        *(undefined4 *)(unaff_r4 + 0x50) = 0;
        *(undefined4 *)(unaff_r4 + 0x54) = 0;
        *(undefined1 *)(unaff_r4 + 0x48) = 8;
        *(undefined4 *)(unaff_r4 + 0x4c) = 0;
        if ((*(char *)(unaff_r4 + 8) == '\x02') && (*(int *)(unaff_r4 + 0x24) != 0)) {
          FUN_0ca47014();
          *(undefined4 *)(unaff_r4 + 0x24) = 0;
        }
        uVar3 = 0;
      }
      else {
        if (uVar3 != 0xffffffff) goto LAB_0c2af1d2;
LAB_0c2af314:
        uVar3 = 0xffffffff;
      }
    }
    else {
      uVar11 = 0;
      uVar4 = *(uint *)(unaff_r4 + 100);
      *(uint *)(unaff_r7 + 8) = unaff_r5;
      iVar2 = 0;
      *(int *)(unaff_r7 + 0x14) = unaff_r6;
LAB_0c2aeeee:
      uVar6 = *(uint *)(unaff_r4 + 0x60);
      if (uVar6 < uVar4) goto LAB_0c2af0e0;
      if (iVar2 == 0) {
LAB_0c2af096:
        if (uVar6 == 0) {
LAB_0c2af11c:
          if (uVar4 < 0x100) {
            uVar3 = *(uint *)(unaff_r4 + 0x168);
            if (0x10000001 < uVar3) goto LAB_0c2af0aa;
LAB_0c2af128:
            if (uVar3 - 1 < 0xfffffff) goto LAB_0c2af134;
            if (uVar3 < 0x10000000) {
LAB_0c2af268:
              if (*(uint *)(unaff_r4 + 0x60) < *(uint *)(unaff_r4 + 100)) {
LAB_0c2af15e:
                iVar2 = 1;
                goto LAB_0c2af0e0;
              }
              goto LAB_0c2aeefc;
            }
            goto LAB_0c2aef16;
          }
          unaff_r5 = *(uint *)(unaff_r7 + 8);
          if (uVar11 == 0) goto LAB_0c2af314;
          goto LAB_0c2af16c;
        }
        uVar4 = uVar4 - uVar6;
        if (uVar4 != 0) {
          func_0x0c595c58(unaff_r4 + 0x68,uVar6 + unaff_r4 + 0x68,uVar4);
          *(undefined4 *)(unaff_r4 + 0x60) = 0;
          *(uint *)(unaff_r4 + 100) = uVar4;
          goto LAB_0c2af11c;
        }
        uVar3 = *(uint *)(unaff_r4 + 0x168);
        *(undefined4 *)(unaff_r4 + 0x60) = 0;
        *(undefined4 *)(unaff_r4 + 100) = 0;
        if (uVar3 < 0x10000002) goto LAB_0c2af128;
LAB_0c2af0aa:
        if (uVar3 != 0xffffffff) {
LAB_0c2af134:
          uVar3 = *(uint *)(unaff_r4 + 0x40);
          iVar2 = *(int *)(unaff_r4 + 0x44);
          if ((iVar2 != -1 || uVar3 != 0xffffffff) &&
             (iVar12 = *(int *)(unaff_r4 + 0x54), bVar13 = *(uint *)(unaff_r4 + 0x50) < uVar3,
             (int)((iVar12 - iVar2) - (uint)bVar13) < 0 ==
             (SBORROW4(iVar12,iVar2) != SBORROW4(iVar12 - iVar2,(uint)bVar13)))) {
            *(undefined4 *)(unaff_r4 + 0x168) = 0;
            if (*(uint *)(unaff_r4 + 0x60) < uVar4) goto LAB_0c2af15e;
            goto LAB_0c2aeefc;
          }
          iVar12 = unaff_r4 + 0x68 + uVar4;
          iVar2 = 0x100 - uVar4;
          if (*(char *)(unaff_r4 + 8) == '\x02') {
            if (*(int *)(unaff_r4 + 0x24) != 0) {
              *(int *)(unaff_r7 + 4) = iVar2;
              *(int *)(unaff_r7 + 0xc) = iVar12;
              iVar5 = FUN_0ca47c08();
              iVar12 = *(int *)(unaff_r7 + 0xc);
              iVar2 = *(int *)(unaff_r7 + 4);
              if (iVar5 != 0) {
                *(undefined4 *)(unaff_r4 + 0x168) = 0;
                goto LAB_0c2af268;
              }
            }
LAB_0c2af278:
            pcVar10 = *(code **)(unaff_r4 + 0x14);
            if (pcVar10 == (code *)0x0) {
              *(undefined4 *)(unaff_r4 + 0x168) = 0;
              goto LAB_0c2af268;
            }
            if (-1 < *(int *)(unaff_r4 + 0xc) << 0x1d) {
              if (**(char **)(unaff_r7 + 0x10) != '\0') {
                unaff_r5 = *(uint *)(unaff_r7 + 8);
                if (uVar11 != 0) goto LAB_0c2af16c;
                goto LAB_0c2af3ae;
              }
              **(char **)(unaff_r7 + 0x10) = '\x01';
              pcVar10 = *(code **)(unaff_r4 + 0x14);
            }
            uVar3 = (*pcVar10)(iVar12,1,iVar2,*(undefined4 *)(unaff_r4 + 0x20));
          }
          else {
            if (*(char *)(unaff_r4 + 8) != '\x04') goto LAB_0c2af278;
            uVar3 = FUN_0c2aece8(iVar12,iVar2,*(undefined4 *)(unaff_r4 + 0x20),
                                 *(undefined4 *)(unaff_r7 + 0x10));
          }
          if (uVar3 == 0xfffffffe) goto LAB_0c2aef16;
          if (uVar3 == 0xffffffff) {
            unaff_r5 = *(uint *)(unaff_r7 + 8);
            *(undefined4 *)(unaff_r4 + 0x168) = 0xffffffff;
            goto LAB_0c2af0b2;
          }
          if (uVar3 == 0) {
            *(undefined4 *)(unaff_r4 + 0x168) = 0;
            goto LAB_0c2af268;
          }
          if (1 < uVar3 + 0xf0000000) goto LAB_0c2af0be;
          unaff_r5 = *(uint *)(unaff_r7 + 8);
          *(uint *)(unaff_r4 + 0x168) = uVar3;
          if (uVar11 == 0) goto LAB_0c2af24c;
          goto LAB_0c2af16c;
        }
        unaff_r5 = *(uint *)(unaff_r7 + 8);
LAB_0c2af0b2:
        uVar3 = 0xffffffff;
        goto joined_r0x0c2af0b8;
      }
LAB_0c2aeefc:
      uVar3 = (**(code **)(*(int *)(unaff_r4 + 0x58) + 4))
                        (*(undefined4 *)(unaff_r7 + 0x14),unaff_r5,1);
      if (uVar3 == 0) {
LAB_0c2af2e0:
        unaff_r5 = *(uint *)(unaff_r7 + 8);
        if (uVar11 != 0) goto LAB_0c2af16c;
        goto LAB_0c2af2ea;
      }
      if (uVar3 < 0xfffffffe) {
        iVar2 = 1;
        goto LAB_0c2af0fa;
      }
LAB_0c2aef16:
      unaff_r5 = *(uint *)(unaff_r7 + 8);
joined_r0x0c2af0b8:
      if (uVar11 != 0) {
LAB_0c2af16c:
        uVar3 = uVar11;
        if (uVar11 < 0x10000002) {
LAB_0c2af24c:
          if (uVar3 < 0x10000000) goto LAB_0c2af252;
        }
        else if (1 < uVar11 + 2) {
LAB_0c2af252:
          unaff_r5 = unaff_r5 - uVar3;
          unaff_r11 = unaff_r11 + uVar3;
          unaff_r6 = unaff_r6 + uVar3;
          break;
        }
      }
    }
joined_r0x0c2af2da:
    if (unaff_r11 == 0) {
      return uVar3;
    }
  case 8:
    goto FUN_0c2aef26;
  }
  if (unaff_r5 == 0) {
FUN_0c2aef26:
    return unaff_r11;
  }
  unaff_r8 = *(int **)(unaff_r4 + 0x4c);
  uVar7 = *(undefined1 *)(unaff_r4 + 0x48);
  goto FUN_0c2aeea6;
LAB_0c2af0be:
  uVar9 = *(uint *)(unaff_r4 + 0x50);
  uVar6 = *(uint *)(unaff_r4 + 0x60);
  *(uint *)(unaff_r4 + 0x50) = uVar9 + uVar3;
  uVar4 = *(int *)(unaff_r4 + 100) + uVar3;
  iVar2 = 0;
  *(uint *)(unaff_r4 + 0x168) = uVar3;
  *(uint *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar9,uVar3);
  *(uint *)(unaff_r4 + 100) = uVar4;
  if (uVar4 <= uVar6) goto LAB_0c2af096;
LAB_0c2af0e0:
  pcVar10 = *(code **)(*(int *)(unaff_r4 + 0x58) + 4);
  *(int *)(unaff_r7 + 0xc) = iVar2;
  uVar3 = (*pcVar10)(*(undefined4 *)(unaff_r7 + 0x14),unaff_r5);
  iVar2 = *(int *)(unaff_r7 + 0xc);
  if (uVar3 == 0) {
    if (iVar2 != 0) goto LAB_0c2af2e0;
    uVar6 = *(uint *)(unaff_r4 + 0x60);
    uVar4 = *(uint *)(unaff_r4 + 100);
    goto LAB_0c2af096;
  }
  if (0xfffffffd < uVar3) goto LAB_0c2aef16;
LAB_0c2af0fa:
  uVar4 = *(uint *)(unaff_r4 + 100);
  uVar11 = uVar11 + uVar3;
  *(uint *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + uVar3;
  unaff_r5 = unaff_r5 - uVar3;
  goto LAB_0c2aeeee;
code_r0x0c2aefee:
  unaff_r8 = *(int **)(unaff_r4 + 0x2c);
  goto LAB_0c2aeff0;
}


