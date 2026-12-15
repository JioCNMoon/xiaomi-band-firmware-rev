// FUN_0c2aeea6 @ 0xc2aeea6  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c2aeea6(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint in_r3;
  char *pcVar7;
  uint uVar8;
  int unaff_r4;
  uint unaff_r5;
  code *pcVar9;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint uVar10;
  uint uVar11;
  uint unaff_r11;
  bool bVar12;
  
code_r0x0c2aeea6:
  switch(in_r3) {
  case 0:
    if ((*(uint *)(unaff_r4 + 0xc) & 2) == 0) {
      in_r3 = 1;
    }
    else {
      in_r3 = 4;
    }
    unaff_r8 = *(int **)(unaff_r4 + 0x28);
    *(undefined4 *)(unaff_r4 + 0x50) = 0;
    *(undefined4 *)(unaff_r4 + 0x54) = 0;
    *(int **)(unaff_r4 + 0x4c) = unaff_r8;
    *(char *)(unaff_r4 + 0x48) = (char)in_r3;
    goto code_r0x0c2aeea6;
  case 1:
    if (unaff_r8 != (int *)0x0) {
      iVar6 = *unaff_r8;
code_r0x0c2af022:
      uVar10 = func_0x0c5975d8(iVar6);
      uVar11 = FUN_0c2ca5c4(*(undefined4 *)(unaff_r4 + 0x50),*(undefined4 *)(unaff_r4 + 0x54));
      if (uVar11 < uVar10) {
        uVar2 = uVar10 - uVar11;
        if (unaff_r5 <= uVar10 - uVar11) {
          uVar2 = unaff_r5;
        }
        func_0x0c595e30(unaff_r6,iVar6 + uVar11,uVar2);
        uVar10 = *(uint *)(unaff_r4 + 0x50);
        *(uint *)(unaff_r4 + 0x50) = uVar10 + uVar2;
        *(uint *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar10,uVar2);
joined_r0x0c2af1b4:
        unaff_r5 = unaff_r5 - uVar2;
        unaff_r11 = unaff_r11 + uVar2;
        if (unaff_r5 == 0) {
          return unaff_r11;
        }
LAB_0c2aee9e:
        unaff_r6 = unaff_r6 + uVar2;
        unaff_r8 = *(int **)(unaff_r4 + 0x4c);
        in_r3 = (uint)*(byte *)(unaff_r4 + 0x48);
      }
      else {
        if (uVar11 - uVar10 < 2) {
          uVar2 = (uVar10 + 2) - uVar11;
          if (unaff_r5 <= uVar2) {
            uVar2 = unaff_r5;
          }
          func_0x0c595e30(unaff_r6,(uVar11 - uVar10) + 0x2ccf4404,uVar2);
          uVar10 = *(uint *)(unaff_r4 + 0x50);
          *(uint *)(unaff_r4 + 0x50) = uVar10 + uVar2;
          *(uint *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar10,uVar2);
          if (uVar2 != 0) goto joined_r0x0c2af1b4;
        }
        unaff_r8 = (int *)unaff_r8[1];
        *(undefined4 *)(unaff_r4 + 0x50) = 0;
        *(undefined4 *)(unaff_r4 + 0x54) = 0;
        *(int **)(unaff_r4 + 0x4c) = unaff_r8;
        in_r3 = (uint)*(byte *)(unaff_r4 + 0x48);
      }
      goto code_r0x0c2aeea6;
    }
    unaff_r8 = *(int **)(unaff_r4 + 0x2c);
    break;
  case 2:
    if (unaff_r8 == (int *)0x0) {
      in_r3 = 3;
      *(undefined4 *)(unaff_r4 + 0x4c) = 0;
      *(undefined4 *)(unaff_r4 + 0x50) = 0;
      *(undefined4 *)(unaff_r4 + 0x54) = 0;
      *(undefined1 *)(unaff_r4 + 0x48) = 3;
      goto code_r0x0c2aeea6;
    }
    iVar5 = FUN_0c2be474(*unaff_r8,0x2cbea6b8,0xc);
    iVar6 = *unaff_r8;
    if ((iVar5 == 0) || (*(char *)(iVar6 + 0xc) != ':')) goto code_r0x0c2af022;
    pcVar7 = (char *)(iVar6 + 0xd);
    cVar1 = *(char *)(iVar6 + 0xd);
    while (cVar1 == ' ') {
      pcVar7 = pcVar7 + 1;
      cVar1 = *pcVar7;
    }
    unaff_r8 = (int *)unaff_r8[1];
    break;
  case 3:
    uVar10 = FUN_0c2ca5c4(*(undefined4 *)(unaff_r4 + 0x50),*(undefined4 *)(unaff_r4 + 0x54));
    if (uVar10 < 2) {
      uVar2 = 2 - uVar10;
      if (unaff_r5 <= 2 - uVar10) {
        uVar2 = unaff_r5;
      }
      func_0x0c595e30(unaff_r6,uVar10 + 0x2ccf4404,uVar2);
      uVar10 = *(uint *)(unaff_r4 + 0x50);
      *(uint *)(unaff_r4 + 0x50) = uVar10 + uVar2;
      *(uint *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar10,uVar2);
      goto joined_r0x0c2af1b4;
    }
    in_r3 = 4;
    goto code_r0x0c2aef3a;
  case 4:
    in_r3 = 7;
    *(undefined4 *)(unaff_r4 + 0x5c) = 0;
    *(undefined4 *)(unaff_r4 + 0x60) = 0;
    *(undefined4 *)(unaff_r4 + 100) = 0;
code_r0x0c2aef3a:
    unaff_r8 = (int *)0x0;
    *(undefined4 *)(unaff_r4 + 0x50) = 0;
    *(undefined4 *)(unaff_r4 + 0x54) = 0;
    *(char *)(unaff_r4 + 0x48) = (char)in_r3;
    *(undefined4 *)(unaff_r4 + 0x4c) = 0;
  default:
    goto code_r0x0c2aeea6;
  case 7:
    if (*(int *)(unaff_r4 + 0x58) == 0) {
      uVar2 = *(uint *)(unaff_r4 + 0x168);
      if (uVar2 < 0x10000002) {
        if (uVar2 - 1 < 0xfffffff) {
LAB_0c2af1d2:
          uVar2 = *(uint *)(unaff_r4 + 0x40);
          iVar5 = *(int *)(unaff_r4 + 0x44);
          if ((iVar5 != -1 || uVar2 != 0xffffffff) &&
             (iVar6 = *(int *)(unaff_r4 + 0x54), bVar12 = *(uint *)(unaff_r4 + 0x50) < uVar2,
             (int)((iVar6 - iVar5) - (uint)bVar12) < 0 ==
             (SBORROW4(iVar6,iVar5) != SBORROW4(iVar6 - iVar5,(uint)bVar12)))) goto LAB_0c2af1ec;
          if (*(char *)(unaff_r4 + 8) == '\x02') {
            if ((*(int *)(unaff_r4 + 0x24) == 0) || (iVar5 = FUN_0ca47c08(), iVar5 == 0)) {
LAB_0c2af33e:
              pcVar9 = *(code **)(unaff_r4 + 0x14);
              if (pcVar9 != (code *)0x0) {
                if (*(int *)(unaff_r4 + 0xc) << 0x1d < 0) {
LAB_0c2af35e:
                  uVar2 = (*pcVar9)(unaff_r6,1,unaff_r5,*(undefined4 *)(unaff_r4 + 0x20));
                  goto LAB_0c2af2b8;
                }
                if (**(char **)(unaff_r7 + 0x10) == '\0') {
                  **(char **)(unaff_r7 + 0x10) = '\x01';
                  pcVar9 = *(code **)(unaff_r4 + 0x14);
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
                uVar10 = *(uint *)(unaff_r4 + 0x50);
                *(uint *)(unaff_r4 + 0x168) = uVar2;
                *(uint *)(unaff_r4 + 0x50) = uVar10 + uVar2;
                *(uint *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar10,uVar2);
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
      uVar11 = 0;
      uVar10 = *(uint *)(unaff_r4 + 100);
      *(uint *)(unaff_r7 + 8) = unaff_r5;
      iVar5 = 0;
      *(int *)(unaff_r7 + 0x14) = unaff_r6;
LAB_0c2aeeee:
      uVar4 = *(uint *)(unaff_r4 + 0x60);
      if (uVar4 < uVar10) goto LAB_0c2af0e0;
      if (iVar5 == 0) {
LAB_0c2af096:
        if (uVar4 == 0) {
LAB_0c2af11c:
          if (uVar10 < 0x100) {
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
          if (uVar11 != 0) goto LAB_0c2af16c;
          goto LAB_0c2af314;
        }
        uVar10 = uVar10 - uVar4;
        if (uVar10 != 0) {
          func_0x0c595c58(unaff_r4 + 0x68,uVar4 + unaff_r4 + 0x68,uVar10);
          *(undefined4 *)(unaff_r4 + 0x60) = 0;
          *(uint *)(unaff_r4 + 100) = uVar10;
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
             (iVar6 = *(int *)(unaff_r4 + 0x54), bVar12 = *(uint *)(unaff_r4 + 0x50) < uVar2,
             (int)((iVar6 - iVar5) - (uint)bVar12) < 0 ==
             (SBORROW4(iVar6,iVar5) != SBORROW4(iVar6 - iVar5,(uint)bVar12)))) {
            *(undefined4 *)(unaff_r4 + 0x168) = 0;
            if (*(uint *)(unaff_r4 + 0x60) < uVar10) goto LAB_0c2af15e;
            goto LAB_0c2aeefc;
          }
          iVar6 = unaff_r4 + 0x68 + uVar10;
          iVar5 = 0x100 - uVar10;
          if (*(char *)(unaff_r4 + 8) == '\x02') {
            if (*(int *)(unaff_r4 + 0x24) != 0) {
              *(int *)(unaff_r7 + 4) = iVar5;
              *(int *)(unaff_r7 + 0xc) = iVar6;
              iVar3 = FUN_0ca47c08();
              iVar6 = *(int *)(unaff_r7 + 0xc);
              iVar5 = *(int *)(unaff_r7 + 4);
              if (iVar3 != 0) {
                *(undefined4 *)(unaff_r4 + 0x168) = 0;
                goto LAB_0c2af268;
              }
            }
LAB_0c2af278:
            pcVar9 = *(code **)(unaff_r4 + 0x14);
            if (pcVar9 == (code *)0x0) {
              *(undefined4 *)(unaff_r4 + 0x168) = 0;
              goto LAB_0c2af268;
            }
            if (-1 < *(int *)(unaff_r4 + 0xc) << 0x1d) {
              if (**(char **)(unaff_r7 + 0x10) != '\0') {
                unaff_r5 = *(uint *)(unaff_r7 + 8);
                if (uVar11 == 0) goto LAB_0c2af3ae;
                goto LAB_0c2af16c;
              }
              **(char **)(unaff_r7 + 0x10) = '\x01';
              pcVar9 = *(code **)(unaff_r4 + 0x14);
            }
            uVar2 = (*pcVar9)(iVar6,1,iVar5,*(undefined4 *)(unaff_r4 + 0x20));
          }
          else {
            if (*(char *)(unaff_r4 + 8) != '\x04') goto LAB_0c2af278;
            uVar2 = FUN_0c2aece8(iVar6,iVar5,*(undefined4 *)(unaff_r4 + 0x20),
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
          if (uVar11 != 0) goto LAB_0c2af16c;
          goto LAB_0c2af24c;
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
        if (uVar11 == 0) goto LAB_0c2af2ea;
        goto LAB_0c2af16c;
      }
      if (uVar2 < 0xfffffffe) {
        iVar5 = 1;
        goto LAB_0c2af0fa;
      }
LAB_0c2aef16:
      unaff_r5 = *(uint *)(unaff_r7 + 8);
joined_r0x0c2af0b8:
      if (uVar11 != 0) {
LAB_0c2af16c:
        uVar2 = uVar11;
        if (uVar11 < 0x10000002) {
LAB_0c2af24c:
          if (uVar2 < 0x10000000) goto LAB_0c2af252;
        }
        else if (1 < uVar11 + 2) {
LAB_0c2af252:
          unaff_r5 = unaff_r5 - uVar2;
          unaff_r11 = unaff_r11 + uVar2;
          if (unaff_r5 == 0) {
            return unaff_r11;
          }
          goto LAB_0c2aee9e;
        }
      }
    }
joined_r0x0c2af2da:
    if (unaff_r11 == 0) {
      return uVar2;
    }
  case 8:
    goto LAB_0c2aef28;
  }
  *(int **)(unaff_r4 + 0x4c) = unaff_r8;
  in_r3 = 2;
  *(undefined4 *)(unaff_r4 + 0x50) = 0;
  *(undefined4 *)(unaff_r4 + 0x54) = 0;
  *(undefined1 *)(unaff_r4 + 0x48) = 2;
  goto code_r0x0c2aeea6;
LAB_0c2af0be:
  uVar8 = *(uint *)(unaff_r4 + 0x50);
  uVar4 = *(uint *)(unaff_r4 + 0x60);
  *(uint *)(unaff_r4 + 0x50) = uVar8 + uVar2;
  uVar10 = *(int *)(unaff_r4 + 100) + uVar2;
  iVar5 = 0;
  *(uint *)(unaff_r4 + 0x168) = uVar2;
  *(uint *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar8,uVar2);
  *(uint *)(unaff_r4 + 100) = uVar10;
  if (uVar10 <= uVar4) goto LAB_0c2af096;
LAB_0c2af0e0:
  pcVar9 = *(code **)(*(int *)(unaff_r4 + 0x58) + 4);
  *(int *)(unaff_r7 + 0xc) = iVar5;
  uVar2 = (*pcVar9)(*(undefined4 *)(unaff_r7 + 0x14),unaff_r5);
  iVar5 = *(int *)(unaff_r7 + 0xc);
  if (uVar2 == 0) {
    if (iVar5 != 0) goto LAB_0c2af2e0;
    uVar4 = *(uint *)(unaff_r4 + 0x60);
    uVar10 = *(uint *)(unaff_r4 + 100);
    goto LAB_0c2af096;
  }
  if (0xfffffffd < uVar2) goto LAB_0c2aef16;
LAB_0c2af0fa:
  uVar10 = *(uint *)(unaff_r4 + 100);
  uVar11 = uVar11 + uVar2;
  *(uint *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + uVar2;
  unaff_r5 = unaff_r5 - uVar2;
  goto LAB_0c2aeeee;
LAB_0c2aef28:
  return unaff_r11;
}


