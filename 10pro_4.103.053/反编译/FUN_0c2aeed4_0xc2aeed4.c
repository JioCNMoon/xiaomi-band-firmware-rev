// FUN_0c2aeed4 @ 0xc2aeed4  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c2aeed4(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  char *pcVar8;
  uint uVar9;
  int unaff_r4;
  uint unaff_r5;
  code *pcVar10;
  int unaff_r6;
  int unaff_r7;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  uint unaff_r11;
  bool bVar14;
  
code_r0x0c2aeed4:
  if (*(int *)(unaff_r4 + 0x58) != 0) {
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
        uVar4 = *(uint *)(unaff_r4 + 0x40);
        iVar5 = *(int *)(unaff_r4 + 0x44);
        if ((iVar5 != -1 || uVar4 != 0xffffffff) &&
           (iVar6 = *(int *)(unaff_r4 + 0x54), bVar14 = *(uint *)(unaff_r4 + 0x50) < uVar4,
           (int)((iVar6 - iVar5) - (uint)bVar14) < 0 ==
           (SBORROW4(iVar6,iVar5) != SBORROW4(iVar6 - iVar5,(uint)bVar14)))) {
          *(undefined4 *)(unaff_r4 + 0x168) = 0;
          if (*(uint *)(unaff_r4 + 0x60) < uVar12) goto LAB_0c2af15e;
          goto LAB_0c2aeefc;
        }
        iVar6 = unaff_r4 + 0x68 + uVar12;
        iVar5 = 0x100 - uVar12;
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
          pcVar10 = *(code **)(unaff_r4 + 0x14);
          if (pcVar10 == (code *)0x0) {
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
            pcVar10 = *(code **)(unaff_r4 + 0x14);
          }
          uVar2 = (*pcVar10)(iVar6,1,iVar5,*(undefined4 *)(unaff_r4 + 0x20));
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
        goto joined_r0x0c2af17e;
      }
      if (uVar13 + 2 < 2) goto joined_r0x0c2af17e;
      goto LAB_0c2af252;
    }
    goto joined_r0x0c2af17e;
  }
  uVar2 = *(uint *)(unaff_r4 + 0x168);
  if (0x10000001 < uVar2) {
    if (uVar2 != 0xffffffff) goto LAB_0c2af1d2;
LAB_0c2af314:
    uVar2 = 0xffffffff;
    goto joined_r0x0c2af17e;
  }
  if (uVar2 - 1 < 0xfffffff) {
LAB_0c2af1d2:
    uVar12 = *(uint *)(unaff_r4 + 0x40);
    iVar5 = *(int *)(unaff_r4 + 0x44);
    if ((iVar5 != -1 || uVar12 != 0xffffffff) &&
       (iVar6 = *(int *)(unaff_r4 + 0x54), bVar14 = *(uint *)(unaff_r4 + 0x50) < uVar12,
       (int)((iVar6 - iVar5) - (uint)bVar14) < 0 ==
       (SBORROW4(iVar6,iVar5) != SBORROW4(iVar6 - iVar5,(uint)bVar14)))) goto LAB_0c2af1ec;
    if (*(char *)(unaff_r4 + 8) == '\x02') {
      if ((*(int *)(unaff_r4 + 0x24) == 0) || (iVar5 = FUN_0ca47c08(), iVar5 == 0)) {
LAB_0c2af33e:
        pcVar10 = *(code **)(unaff_r4 + 0x14);
        if (pcVar10 != (code *)0x0) {
          if (*(int *)(unaff_r4 + 0xc) << 0x1d < 0) {
LAB_0c2af35e:
            uVar2 = (*pcVar10)(unaff_r6,1,unaff_r5,*(undefined4 *)(unaff_r4 + 0x20));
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
      uVar2 = FUN_0c2aece8(unaff_r6,unaff_r5,*(undefined4 *)(unaff_r4 + 0x20),
                           *(undefined4 *)(unaff_r7 + 0x10));
LAB_0c2af2b8:
      if (uVar2 == 0xfffffffe) {
LAB_0c2af3ae:
        uVar2 = 0xfffffffe;
        goto joined_r0x0c2af17e;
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
LAB_0c2af252:
          unaff_r5 = unaff_r5 - uVar2;
          unaff_r11 = unaff_r11 + uVar2;
          unaff_r6 = unaff_r6 + uVar2;
joined_r0x0c2af25a:
          do {
            if (unaff_r5 == 0) goto FUN_0c2aef26;
            piVar11 = *(int **)(unaff_r4 + 0x4c);
            uVar7 = *(undefined1 *)(unaff_r4 + 0x48);
FUN_0c2aeea6:
            switch(uVar7) {
            case 0:
              if ((*(uint *)(unaff_r4 + 0xc) & 2) == 0) {
                uVar7 = 1;
              }
              else {
                uVar7 = 4;
              }
              piVar11 = *(int **)(unaff_r4 + 0x28);
              *(undefined4 *)(unaff_r4 + 0x50) = 0;
              *(undefined4 *)(unaff_r4 + 0x54) = 0;
              *(int **)(unaff_r4 + 0x4c) = piVar11;
              *(undefined1 *)(unaff_r4 + 0x48) = uVar7;
              goto FUN_0c2aeea6;
            case 1:
              if (piVar11 == (int *)0x0) {
                piVar11 = *(int **)(unaff_r4 + 0x2c);
code_r0x0c2aeff0:
                *(int **)(unaff_r4 + 0x4c) = piVar11;
                uVar7 = 2;
                *(undefined4 *)(unaff_r4 + 0x50) = 0;
                *(undefined4 *)(unaff_r4 + 0x54) = 0;
                *(undefined1 *)(unaff_r4 + 0x48) = 2;
                goto FUN_0c2aeea6;
              }
              iVar6 = *piVar11;
              break;
            case 2:
              if (piVar11 == (int *)0x0) {
                uVar7 = 3;
                *(undefined4 *)(unaff_r4 + 0x4c) = 0;
                *(undefined4 *)(unaff_r4 + 0x50) = 0;
                *(undefined4 *)(unaff_r4 + 0x54) = 0;
                *(undefined1 *)(unaff_r4 + 0x48) = 3;
                goto FUN_0c2aeea6;
              }
              iVar5 = FUN_0c2be474(*piVar11,0x2cbea6b8,0xc);
              iVar6 = *piVar11;
              if ((iVar5 != 0) && (*(char *)(iVar6 + 0xc) == ':')) {
                pcVar8 = (char *)(iVar6 + 0xd);
                cVar1 = *(char *)(iVar6 + 0xd);
                while (cVar1 == ' ') {
                  pcVar8 = pcVar8 + 1;
                  cVar1 = *pcVar8;
                }
                piVar11 = (int *)piVar11[1];
                goto code_r0x0c2aeff0;
              }
              break;
            case 3:
              uVar12 = FUN_0c2ca5c4(*(undefined4 *)(unaff_r4 + 0x50),
                                    *(undefined4 *)(unaff_r4 + 0x54));
              if (1 < uVar12) {
                uVar7 = 4;
                goto code_r0x0c2aef3a;
              }
              uVar13 = 2 - uVar12;
              if (unaff_r5 <= 2 - uVar12) {
                uVar13 = unaff_r5;
              }
              func_0x0c595e30(unaff_r6,uVar12 + 0x2ccf4404,uVar13);
              uVar12 = *(uint *)(unaff_r4 + 0x50);
              unaff_r5 = unaff_r5 - uVar13;
              *(uint *)(unaff_r4 + 0x50) = uVar12 + uVar13;
              unaff_r11 = unaff_r11 + uVar13;
              unaff_r6 = unaff_r6 + uVar13;
              *(uint *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar12,uVar13);
              goto joined_r0x0c2af25a;
            case 4:
              uVar7 = 7;
              *(undefined4 *)(unaff_r4 + 0x5c) = 0;
              *(undefined4 *)(unaff_r4 + 0x60) = 0;
              *(undefined4 *)(unaff_r4 + 100) = 0;
code_r0x0c2aef3a:
              piVar11 = (int *)0x0;
              *(undefined4 *)(unaff_r4 + 0x50) = 0;
              *(undefined4 *)(unaff_r4 + 0x54) = 0;
              *(undefined1 *)(unaff_r4 + 0x48) = uVar7;
              *(undefined4 *)(unaff_r4 + 0x4c) = 0;
            default:
              goto FUN_0c2aeea6;
            case 7:
              goto code_r0x0c2aeed4;
            case 8:
              goto FUN_0c2aef26;
            }
            uVar12 = func_0x0c5975d8(iVar6);
            uVar13 = FUN_0c2ca5c4(*(undefined4 *)(unaff_r4 + 0x50),*(undefined4 *)(unaff_r4 + 0x54))
            ;
            if (uVar12 <= uVar13) {
              if (uVar13 - uVar12 < 2) {
                uVar4 = (uVar12 + 2) - uVar13;
                if (unaff_r5 <= uVar4) {
                  uVar4 = unaff_r5;
                }
                func_0x0c595e30(unaff_r6,(uVar13 - uVar12) + 0x2ccf4404,uVar4);
                uVar12 = *(uint *)(unaff_r4 + 0x50);
                *(uint *)(unaff_r4 + 0x50) = uVar12 + uVar4;
                *(uint *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar12,uVar4);
                if (uVar4 != 0) goto joined_r0x0c2af1b4;
              }
              piVar11 = (int *)piVar11[1];
              *(undefined4 *)(unaff_r4 + 0x50) = 0;
              *(undefined4 *)(unaff_r4 + 0x54) = 0;
              *(int **)(unaff_r4 + 0x4c) = piVar11;
              uVar7 = *(undefined1 *)(unaff_r4 + 0x48);
              goto FUN_0c2aeea6;
            }
            uVar4 = uVar12 - uVar13;
            if (unaff_r5 <= uVar12 - uVar13) {
              uVar4 = unaff_r5;
            }
            func_0x0c595e30(unaff_r6,iVar6 + uVar13,uVar4);
            uVar12 = *(uint *)(unaff_r4 + 0x50);
            *(uint *)(unaff_r4 + 0x50) = uVar12 + uVar4;
            *(uint *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar12,uVar4);
joined_r0x0c2af1b4:
            unaff_r5 = unaff_r5 - uVar4;
            unaff_r6 = unaff_r6 + uVar4;
            unaff_r11 = unaff_r11 + uVar4;
          } while( true );
        }
        *(uint *)(unaff_r4 + 0x168) = uVar2;
        goto joined_r0x0c2af17e;
      }
      *(undefined4 *)(unaff_r4 + 0x168) = 0;
    }
  }
  else if (uVar2 != 0) goto joined_r0x0c2af17e;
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
joined_r0x0c2af17e:
  if (unaff_r11 != 0) {
FUN_0c2aef26:
    uVar2 = unaff_r11;
  }
  return uVar2;
LAB_0c2af0be:
  uVar9 = *(uint *)(unaff_r4 + 0x50);
  uVar4 = *(uint *)(unaff_r4 + 0x60);
  *(uint *)(unaff_r4 + 0x50) = uVar9 + uVar2;
  uVar12 = *(int *)(unaff_r4 + 100) + uVar2;
  iVar5 = 0;
  *(uint *)(unaff_r4 + 0x168) = uVar2;
  *(uint *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar9,uVar2);
  *(uint *)(unaff_r4 + 100) = uVar12;
  if (uVar12 <= uVar4) goto LAB_0c2af096;
LAB_0c2af0e0:
  pcVar10 = *(code **)(*(int *)(unaff_r4 + 0x58) + 4);
  *(int *)(unaff_r7 + 0xc) = iVar5;
  uVar2 = (*pcVar10)(*(undefined4 *)(unaff_r7 + 0x14),unaff_r5);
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


