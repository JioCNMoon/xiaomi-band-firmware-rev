// FUN_0c2aef4c @ 0xc2aef4c  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c2aef4c(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  char *pcVar9;
  uint uVar10;
  int unaff_r4;
  uint unaff_r5;
  code *pcVar11;
  int unaff_r6;
  int unaff_r7;
  int *piVar12;
  uint uVar13;
  uint unaff_r11;
  bool bVar14;
  
code_r0x0c2aef4c:
  uVar3 = FUN_0c2ca5c4(*(undefined4 *)(unaff_r4 + 0x50),*(undefined4 *)(unaff_r4 + 0x54));
  if (1 < uVar3) {
    uVar8 = 4;
    goto LAB_0c2aef3a;
  }
  uVar13 = 2 - uVar3;
  if (unaff_r5 <= 2 - uVar3) {
    uVar13 = unaff_r5;
  }
  func_0x0c595e30(unaff_r6,uVar3 + 0x2ccf4404,uVar13);
  uVar3 = *(uint *)(unaff_r4 + 0x50);
  unaff_r5 = unaff_r5 - uVar13;
  *(uint *)(unaff_r4 + 0x50) = uVar3 + uVar13;
  unaff_r11 = unaff_r11 + uVar13;
  unaff_r6 = unaff_r6 + uVar13;
  *(uint *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar3,uVar13);
joined_r0x0c2aef88:
  if (unaff_r5 != 0) {
LAB_0c2aee9e:
    piVar12 = *(int **)(unaff_r4 + 0x4c);
    uVar8 = *(undefined1 *)(unaff_r4 + 0x48);
FUN_0c2aeea6:
    switch(uVar8) {
    case 0:
      if ((*(uint *)(unaff_r4 + 0xc) & 2) == 0) {
        uVar8 = 1;
      }
      else {
        uVar8 = 4;
      }
      piVar12 = *(int **)(unaff_r4 + 0x28);
      *(undefined4 *)(unaff_r4 + 0x50) = 0;
      *(undefined4 *)(unaff_r4 + 0x54) = 0;
      *(int **)(unaff_r4 + 0x4c) = piVar12;
      *(undefined1 *)(unaff_r4 + 0x48) = uVar8;
      goto FUN_0c2aeea6;
    case 1:
      if (piVar12 != (int *)0x0) {
        iVar7 = *piVar12;
code_r0x0c2af022:
        uVar3 = func_0x0c5975d8(iVar7);
        uVar13 = FUN_0c2ca5c4(*(undefined4 *)(unaff_r4 + 0x50),*(undefined4 *)(unaff_r4 + 0x54));
        if (uVar13 < uVar3) {
          uVar5 = uVar3 - uVar13;
          if (unaff_r5 <= uVar3 - uVar13) {
            uVar5 = unaff_r5;
          }
          func_0x0c595e30(unaff_r6,iVar7 + uVar13,uVar5);
          uVar3 = *(uint *)(unaff_r4 + 0x50);
          unaff_r5 = unaff_r5 - uVar5;
          *(uint *)(unaff_r4 + 0x50) = uVar3 + uVar5;
          unaff_r11 = unaff_r11 + uVar5;
          unaff_r6 = unaff_r6 + uVar5;
          *(uint *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar3,uVar5);
          goto joined_r0x0c2aef88;
        }
        if (uVar13 - uVar3 < 2) {
          uVar5 = (uVar3 + 2) - uVar13;
          if (unaff_r5 <= uVar5) {
            uVar5 = unaff_r5;
          }
          func_0x0c595e30(unaff_r6,(uVar13 - uVar3) + 0x2ccf4404,uVar5);
          uVar3 = *(uint *)(unaff_r4 + 0x50);
          *(uint *)(unaff_r4 + 0x50) = uVar3 + uVar5;
          *(uint *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar3,uVar5);
          if (uVar5 != 0) goto code_r0x0c2af3e0;
        }
        piVar12 = (int *)piVar12[1];
        *(undefined4 *)(unaff_r4 + 0x50) = 0;
        *(undefined4 *)(unaff_r4 + 0x54) = 0;
        *(int **)(unaff_r4 + 0x4c) = piVar12;
        uVar8 = *(undefined1 *)(unaff_r4 + 0x48);
        goto FUN_0c2aeea6;
      }
      piVar12 = *(int **)(unaff_r4 + 0x2c);
      break;
    case 2:
      if (piVar12 == (int *)0x0) {
        uVar8 = 3;
        *(undefined4 *)(unaff_r4 + 0x4c) = 0;
        *(undefined4 *)(unaff_r4 + 0x50) = 0;
        *(undefined4 *)(unaff_r4 + 0x54) = 0;
        *(undefined1 *)(unaff_r4 + 0x48) = 3;
        goto FUN_0c2aeea6;
      }
      iVar6 = FUN_0c2be474(*piVar12,0x2cbea6b8,0xc);
      iVar7 = *piVar12;
      if ((iVar6 == 0) || (*(char *)(iVar7 + 0xc) != ':')) goto code_r0x0c2af022;
      pcVar9 = (char *)(iVar7 + 0xd);
      cVar1 = *(char *)(iVar7 + 0xd);
      while (cVar1 == ' ') {
        pcVar9 = pcVar9 + 1;
        cVar1 = *pcVar9;
      }
      piVar12 = (int *)piVar12[1];
      break;
    case 3:
      goto code_r0x0c2aef4c;
    case 4:
      goto FUN_0c2aef30;
    default:
      goto FUN_0c2aeea6;
    case 7:
      if (*(int *)(unaff_r4 + 0x58) != 0) {
        uVar13 = 0;
        uVar3 = *(uint *)(unaff_r4 + 100);
        *(uint *)(unaff_r7 + 8) = unaff_r5;
        iVar6 = 0;
        *(int *)(unaff_r7 + 0x14) = unaff_r6;
        goto LAB_0c2aeeee;
      }
      uVar2 = *(uint *)(unaff_r4 + 0x168);
      if (uVar2 < 0x10000002) {
        if (0xffffffe < uVar2 - 1) {
          if (uVar2 != 0) goto joined_r0x0c2af398;
          goto LAB_0c2af2ea;
        }
      }
      else if (uVar2 == 0xffffffff) goto LAB_0c2af314;
      uVar3 = *(uint *)(unaff_r4 + 0x40);
      iVar6 = *(int *)(unaff_r4 + 0x44);
      if ((iVar6 == -1 && uVar3 == 0xffffffff) ||
         (iVar7 = *(int *)(unaff_r4 + 0x54), bVar14 = *(uint *)(unaff_r4 + 0x50) < uVar3,
         (int)((iVar7 - iVar6) - (uint)bVar14) < 0 !=
         (SBORROW4(iVar7,iVar6) != SBORROW4(iVar7 - iVar6,(uint)bVar14)))) {
        if (*(char *)(unaff_r4 + 8) != '\x02') {
          if (*(char *)(unaff_r4 + 8) != '\x04') goto LAB_0c2af33e;
          uVar2 = FUN_0c2aece8(unaff_r6,unaff_r5,*(undefined4 *)(unaff_r4 + 0x20),
                               *(undefined4 *)(unaff_r7 + 0x10));
LAB_0c2af2b8:
          if (uVar2 == 0xfffffffe) goto LAB_0c2af3ae;
          if (uVar2 == 0xffffffff) {
            *(undefined4 *)(unaff_r4 + 0x168) = 0xffffffff;
            goto LAB_0c2af314;
          }
          if (uVar2 == 0) {
            *(undefined4 *)(unaff_r4 + 0x168) = 0;
            goto LAB_0c2af2ea;
          }
          if (uVar2 + 0xf0000000 < 2) {
            *(uint *)(unaff_r4 + 0x168) = uVar2;
            goto joined_r0x0c2af398;
          }
          uVar3 = *(uint *)(unaff_r4 + 0x50);
          *(uint *)(unaff_r4 + 0x168) = uVar2;
          *(uint *)(unaff_r4 + 0x50) = uVar3 + uVar2;
          *(uint *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar3,uVar2);
          goto LAB_0c2af252;
        }
        if ((*(int *)(unaff_r4 + 0x24) == 0) || (iVar6 = FUN_0ca47c08(), iVar6 == 0)) {
LAB_0c2af33e:
          pcVar11 = *(code **)(unaff_r4 + 0x14);
          if (pcVar11 != (code *)0x0) {
            if (-1 < *(int *)(unaff_r4 + 0xc) << 0x1d) {
              if (**(char **)(unaff_r7 + 0x10) != '\0') goto LAB_0c2af3ae;
              **(char **)(unaff_r7 + 0x10) = '\x01';
              pcVar11 = *(code **)(unaff_r4 + 0x14);
            }
            uVar2 = (*pcVar11)(unaff_r6,1,unaff_r5,*(undefined4 *)(unaff_r4 + 0x20));
            goto LAB_0c2af2b8;
          }
        }
      }
      *(undefined4 *)(unaff_r4 + 0x168) = 0;
      goto LAB_0c2af2ea;
    case 8:
      goto FUN_0c2aef26;
    }
    *(int **)(unaff_r4 + 0x4c) = piVar12;
    uVar8 = 2;
    *(undefined4 *)(unaff_r4 + 0x50) = 0;
    *(undefined4 *)(unaff_r4 + 0x54) = 0;
    *(undefined1 *)(unaff_r4 + 0x48) = 2;
    goto FUN_0c2aeea6;
  }
  goto FUN_0c2aef26;
LAB_0c2af0be:
  uVar10 = *(uint *)(unaff_r4 + 0x50);
  uVar5 = *(uint *)(unaff_r4 + 0x60);
  *(uint *)(unaff_r4 + 0x50) = uVar10 + uVar2;
  uVar3 = *(int *)(unaff_r4 + 100) + uVar2;
  iVar6 = 0;
  *(uint *)(unaff_r4 + 0x168) = uVar2;
  *(uint *)(unaff_r4 + 0x54) = *(int *)(unaff_r4 + 0x54) + (uint)CARRY4(uVar10,uVar2);
  *(uint *)(unaff_r4 + 100) = uVar3;
  if (uVar3 <= uVar5) goto LAB_0c2af096;
LAB_0c2af0e0:
  pcVar11 = *(code **)(*(int *)(unaff_r4 + 0x58) + 4);
  *(int *)(unaff_r7 + 0xc) = iVar6;
  uVar2 = (*pcVar11)(*(undefined4 *)(unaff_r7 + 0x14),unaff_r5);
  iVar6 = *(int *)(unaff_r7 + 0xc);
  if (uVar2 == 0) {
    if (iVar6 != 0) goto LAB_0c2af2e0;
    uVar5 = *(uint *)(unaff_r4 + 0x60);
    uVar3 = *(uint *)(unaff_r4 + 100);
    goto LAB_0c2af096;
  }
  if (0xfffffffd < uVar2) goto LAB_0c2aef16;
LAB_0c2af0fa:
  uVar3 = *(uint *)(unaff_r4 + 100);
  uVar13 = uVar13 + uVar2;
  *(uint *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + uVar2;
  unaff_r5 = unaff_r5 - uVar2;
  goto LAB_0c2aeeee;
LAB_0c2af314:
  uVar2 = 0xffffffff;
  goto joined_r0x0c2af398;
FUN_0c2aef30:
  uVar8 = 7;
  *(undefined4 *)(unaff_r4 + 0x5c) = 0;
  *(undefined4 *)(unaff_r4 + 0x60) = 0;
  *(undefined4 *)(unaff_r4 + 100) = 0;
LAB_0c2aef3a:
  piVar12 = (int *)0x0;
  *(undefined4 *)(unaff_r4 + 0x50) = 0;
  *(undefined4 *)(unaff_r4 + 0x54) = 0;
  *(undefined1 *)(unaff_r4 + 0x48) = uVar8;
  *(undefined4 *)(unaff_r4 + 0x4c) = 0;
  goto FUN_0c2aeea6;
code_r0x0c2af3e0:
  unaff_r5 = unaff_r5 - uVar5;
  unaff_r11 = unaff_r11 + uVar5;
  unaff_r6 = unaff_r6 + uVar5;
  if (unaff_r5 == 0) goto FUN_0c2aef26;
  goto LAB_0c2aee9e;
LAB_0c2aeeee:
  uVar5 = *(uint *)(unaff_r4 + 0x60);
  if (uVar5 < uVar3) goto LAB_0c2af0e0;
  if (iVar6 == 0) {
LAB_0c2af096:
    if (uVar5 == 0) {
LAB_0c2af11c:
      if (0xff < uVar3) {
        unaff_r5 = *(uint *)(unaff_r7 + 8);
        if (uVar13 == 0) goto LAB_0c2af314;
        goto LAB_0c2af16c;
      }
      uVar2 = *(uint *)(unaff_r4 + 0x168);
      if (uVar2 < 0x10000002) goto LAB_0c2af128;
LAB_0c2af0aa:
      if (uVar2 != 0xffffffff) goto LAB_0c2af134;
      unaff_r5 = *(uint *)(unaff_r7 + 8);
LAB_0c2af0b2:
      uVar2 = 0xffffffff;
      goto joined_r0x0c2af0b8;
    }
    uVar3 = uVar3 - uVar5;
    if (uVar3 != 0) {
      func_0x0c595c58(unaff_r4 + 0x68,uVar5 + unaff_r4 + 0x68,uVar3);
      *(undefined4 *)(unaff_r4 + 0x60) = 0;
      *(uint *)(unaff_r4 + 100) = uVar3;
      goto LAB_0c2af11c;
    }
    uVar2 = *(uint *)(unaff_r4 + 0x168);
    *(undefined4 *)(unaff_r4 + 0x60) = 0;
    *(undefined4 *)(unaff_r4 + 100) = 0;
    if (0x10000001 < uVar2) goto LAB_0c2af0aa;
LAB_0c2af128:
    if (0xffffffe < uVar2 - 1) {
      if (uVar2 < 0x10000000) {
LAB_0c2af268:
        if (*(uint *)(unaff_r4 + 0x60) < *(uint *)(unaff_r4 + 100)) {
LAB_0c2af15e:
          iVar6 = 1;
          goto LAB_0c2af0e0;
        }
        goto LAB_0c2aeefc;
      }
      goto LAB_0c2aef16;
    }
LAB_0c2af134:
    uVar5 = *(uint *)(unaff_r4 + 0x40);
    iVar6 = *(int *)(unaff_r4 + 0x44);
    if ((iVar6 != -1 || uVar5 != 0xffffffff) &&
       (iVar7 = *(int *)(unaff_r4 + 0x54), bVar14 = *(uint *)(unaff_r4 + 0x50) < uVar5,
       (int)((iVar7 - iVar6) - (uint)bVar14) < 0 ==
       (SBORROW4(iVar7,iVar6) != SBORROW4(iVar7 - iVar6,(uint)bVar14)))) {
      *(undefined4 *)(unaff_r4 + 0x168) = 0;
      if (*(uint *)(unaff_r4 + 0x60) < uVar3) goto LAB_0c2af15e;
      goto LAB_0c2aeefc;
    }
    iVar7 = unaff_r4 + 0x68 + uVar3;
    iVar6 = 0x100 - uVar3;
    if (*(char *)(unaff_r4 + 8) != '\x02') {
      if (*(char *)(unaff_r4 + 8) != '\x04') goto LAB_0c2af278;
      uVar2 = FUN_0c2aece8(iVar7,iVar6,*(undefined4 *)(unaff_r4 + 0x20),
                           *(undefined4 *)(unaff_r7 + 0x10));
      goto LAB_0c2af222;
    }
    if (*(int *)(unaff_r4 + 0x24) != 0) {
      *(int *)(unaff_r7 + 4) = iVar6;
      *(int *)(unaff_r7 + 0xc) = iVar7;
      iVar4 = FUN_0ca47c08();
      iVar7 = *(int *)(unaff_r7 + 0xc);
      iVar6 = *(int *)(unaff_r7 + 4);
      if (iVar4 != 0) {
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
    if (*(int *)(unaff_r4 + 0xc) << 0x1d < 0) {
LAB_0c2af296:
      uVar2 = (*pcVar11)(iVar7,1,iVar6,*(undefined4 *)(unaff_r4 + 0x20));
LAB_0c2af222:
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
    if (**(char **)(unaff_r7 + 0x10) == '\0') {
      **(char **)(unaff_r7 + 0x10) = '\x01';
      pcVar11 = *(code **)(unaff_r4 + 0x14);
      goto LAB_0c2af296;
    }
    unaff_r5 = *(uint *)(unaff_r7 + 8);
    if (uVar13 != 0) goto LAB_0c2af16c;
LAB_0c2af3ae:
    uVar2 = 0xfffffffe;
    goto joined_r0x0c2af398;
  }
LAB_0c2aeefc:
  uVar2 = (**(code **)(*(int *)(unaff_r4 + 0x58) + 4))(*(undefined4 *)(unaff_r7 + 0x14),unaff_r5,1);
  if (uVar2 == 0) {
LAB_0c2af2e0:
    unaff_r5 = *(uint *)(unaff_r7 + 8);
    if (uVar13 != 0) goto LAB_0c2af16c;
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
    if (uVar2 < 0xfffffffe) {
      iVar6 = 1;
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
        unaff_r11 = unaff_r11 + uVar2;
        unaff_r6 = unaff_r6 + uVar2;
        goto joined_r0x0c2aef88;
      }
    }
  }
joined_r0x0c2af398:
  if (unaff_r11 != 0) {
FUN_0c2aef26:
    uVar2 = unaff_r11;
  }
  return uVar2;
}


