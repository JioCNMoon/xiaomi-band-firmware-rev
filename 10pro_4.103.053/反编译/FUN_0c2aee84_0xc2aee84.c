// FUN_0c2aee84 @ 0xc2aee84  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c2aee84(int param_1,int param_2,uint param_3,char *param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  char *pcVar7;
  uint uVar8;
  code *pcVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  int iStack_2c;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar14 = 0;
LAB_0c2aee9e:
  piVar10 = *(int **)(param_1 + 0x4c);
  uVar6 = *(undefined1 *)(param_1 + 0x48);
FUN_0c2aeea6:
  switch(uVar6) {
  case 0:
    if ((*(uint *)(param_1 + 0xc) & 2) == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = 4;
    }
    piVar10 = *(int **)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(int **)(param_1 + 0x4c) = piVar10;
    *(undefined1 *)(param_1 + 0x48) = uVar6;
    goto FUN_0c2aeea6;
  case 1:
    if (piVar10 != (int *)0x0) {
      iVar5 = *piVar10;
code_r0x0c2af022:
      uVar11 = func_0x0c5975d8(iVar5);
      uVar12 = FUN_0c2ca5c4(*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54));
      if (uVar12 < uVar11) {
        uVar2 = uVar11 - uVar12;
        if (param_3 <= uVar11 - uVar12) {
          uVar2 = param_3;
        }
        func_0x0c595e30(param_2,iVar5 + uVar12,uVar2);
        uVar11 = *(uint *)(param_1 + 0x50);
        *(uint *)(param_1 + 0x50) = uVar11 + uVar2;
        *(uint *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + (uint)CARRY4(uVar11,uVar2);
        goto joined_r0x0c2af25a;
      }
      if (uVar12 - uVar11 < 2) {
        uVar2 = (uVar11 + 2) - uVar12;
        if (param_3 <= uVar2) {
          uVar2 = param_3;
        }
        func_0x0c595e30(param_2,(uVar12 - uVar11) + 0x2ccf4404,uVar2);
        uVar11 = *(uint *)(param_1 + 0x50);
        *(uint *)(param_1 + 0x50) = uVar11 + uVar2;
        *(uint *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + (uint)CARRY4(uVar11,uVar2);
        if (uVar2 != 0) goto joined_r0x0c2af25a;
      }
      piVar10 = (int *)piVar10[1];
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(int **)(param_1 + 0x4c) = piVar10;
      uVar6 = *(undefined1 *)(param_1 + 0x48);
      goto FUN_0c2aeea6;
    }
    piVar10 = *(int **)(param_1 + 0x2c);
    break;
  case 2:
    if (piVar10 == (int *)0x0) {
      uVar6 = 3;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined1 *)(param_1 + 0x48) = 3;
      goto FUN_0c2aeea6;
    }
    iVar4 = FUN_0c2be474(*piVar10,0x2cbea6b8,0xc);
    iVar5 = *piVar10;
    if ((iVar4 == 0) || (*(char *)(iVar5 + 0xc) != ':')) goto code_r0x0c2af022;
    pcVar7 = (char *)(iVar5 + 0xd);
    cVar1 = *(char *)(iVar5 + 0xd);
    while (cVar1 == ' ') {
      pcVar7 = pcVar7 + 1;
      cVar1 = *pcVar7;
    }
    piVar10 = (int *)piVar10[1];
    break;
  case 3:
    uVar11 = FUN_0c2ca5c4(*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54));
    if (1 < uVar11) {
      uVar6 = 4;
      goto code_r0x0c2aef3a;
    }
    uVar2 = 2 - uVar11;
    if (param_3 <= 2 - uVar11) {
      uVar2 = param_3;
    }
    func_0x0c595e30(param_2,uVar11 + 0x2ccf4404,uVar2);
    uVar11 = *(uint *)(param_1 + 0x50);
    *(uint *)(param_1 + 0x50) = uVar11 + uVar2;
    *(uint *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + (uint)CARRY4(uVar11,uVar2);
    goto joined_r0x0c2af25a;
  case 4:
    uVar6 = 7;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
code_r0x0c2aef3a:
    piVar10 = (int *)0x0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined1 *)(param_1 + 0x48) = uVar6;
    *(undefined4 *)(param_1 + 0x4c) = 0;
  default:
    goto FUN_0c2aeea6;
  case 7:
    goto FUN_0c2aeed4;
  case 8:
    goto FUN_0c2aef26;
  }
  *(int **)(param_1 + 0x4c) = piVar10;
  uVar6 = 2;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 0x48) = 2;
  goto FUN_0c2aeea6;
LAB_0c2af0be:
  uVar8 = *(uint *)(param_1 + 0x50);
  uVar3 = *(uint *)(param_1 + 0x60);
  *(uint *)(param_1 + 0x50) = uVar8 + uVar2;
  uVar12 = *(int *)(param_1 + 100) + uVar2;
  iVar4 = 0;
  *(uint *)(param_1 + 0x168) = uVar2;
  *(uint *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + (uint)CARRY4(uVar8,uVar2);
  *(uint *)(param_1 + 100) = uVar12;
  if (uVar12 <= uVar3) goto LAB_0c2af096;
LAB_0c2af0e0:
  uVar2 = (**(code **)(*(int *)(param_1 + 0x58) + 4))(iStack_2c,uVar11,iVar4,param_1);
  if (uVar2 == 0) {
    if (iVar4 != 0) goto LAB_0c2af2e0;
    uVar3 = *(uint *)(param_1 + 0x60);
    uVar12 = *(uint *)(param_1 + 100);
    goto LAB_0c2af096;
  }
  if (0xfffffffd < uVar2) goto joined_r0x0c2af0b8;
LAB_0c2af0fa:
  uVar12 = *(uint *)(param_1 + 100);
  iStack_2c = iStack_2c + uVar2;
  uVar13 = uVar13 + uVar2;
  uVar11 = uVar11 - uVar2;
  goto LAB_0c2aeeee;
FUN_0c2aeed4:
  if (*(int *)(param_1 + 0x58) != 0) {
    uVar13 = 0;
    uVar12 = *(uint *)(param_1 + 100);
    iVar4 = 0;
    uVar11 = param_3;
    iStack_2c = param_2;
LAB_0c2aeeee:
    uVar3 = *(uint *)(param_1 + 0x60);
    if (uVar3 < uVar12) goto LAB_0c2af0e0;
    if (iVar4 == 0) {
LAB_0c2af096:
      if (uVar3 == 0) {
LAB_0c2af11c:
        if (uVar12 < 0x100) {
          uVar2 = *(uint *)(param_1 + 0x168);
          if (0x10000001 < uVar2) goto LAB_0c2af0aa;
LAB_0c2af128:
          if (uVar2 - 1 < 0xfffffff) goto LAB_0c2af134;
          if (uVar2 < 0x10000000) {
LAB_0c2af268:
            if (*(uint *)(param_1 + 0x60) < *(uint *)(param_1 + 100)) {
LAB_0c2af15e:
              iVar4 = 1;
              goto LAB_0c2af0e0;
            }
            goto LAB_0c2aeefc;
          }
          goto joined_r0x0c2af0b8;
        }
        if (uVar13 == 0) goto LAB_0c2af314;
        goto LAB_0c2af16c;
      }
      uVar12 = uVar12 - uVar3;
      if (uVar12 != 0) {
        func_0x0c595c58(param_1 + 0x68,uVar3 + param_1 + 0x68,uVar12);
        *(undefined4 *)(param_1 + 0x60) = 0;
        *(uint *)(param_1 + 100) = uVar12;
        goto LAB_0c2af11c;
      }
      uVar2 = *(uint *)(param_1 + 0x168);
      *(undefined4 *)(param_1 + 0x60) = 0;
      *(undefined4 *)(param_1 + 100) = 0;
      if (uVar2 < 0x10000002) goto LAB_0c2af128;
LAB_0c2af0aa:
      if (uVar2 != 0xffffffff) {
LAB_0c2af134:
        uVar3 = *(uint *)(param_1 + 0x40);
        iVar4 = *(int *)(param_1 + 0x44);
        if ((iVar4 != -1 || uVar3 != 0xffffffff) &&
           (iVar5 = *(int *)(param_1 + 0x54), bVar15 = *(uint *)(param_1 + 0x50) < uVar3,
           (int)((iVar5 - iVar4) - (uint)bVar15) < 0 ==
           (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)bVar15)))) {
          *(undefined4 *)(param_1 + 0x168) = 0;
          if (*(uint *)(param_1 + 0x60) < uVar12) goto LAB_0c2af15e;
          goto LAB_0c2aeefc;
        }
        iVar4 = param_1 + 0x68 + uVar12;
        if (*(char *)(param_1 + 8) == '\x02') {
          if ((*(int *)(param_1 + 0x24) != 0) && (iVar5 = FUN_0ca47c08(), iVar5 != 0)) {
            *(undefined4 *)(param_1 + 0x168) = 0;
            goto LAB_0c2af268;
          }
LAB_0c2af278:
          pcVar9 = *(code **)(param_1 + 0x14);
          if (pcVar9 == (code *)0x0) {
            *(undefined4 *)(param_1 + 0x168) = 0;
            goto LAB_0c2af268;
          }
          if (-1 < *(int *)(param_1 + 0xc) << 0x1d) {
            if (*param_4 != '\0') {
              if (uVar13 != 0) goto LAB_0c2af16c;
              goto code_r0x0c2af3ae;
            }
            *param_4 = '\x01';
            pcVar9 = *(code **)(param_1 + 0x14);
          }
          uVar2 = (*pcVar9)(iVar4,1,0x100 - uVar12,*(undefined4 *)(param_1 + 0x20));
        }
        else {
          if (*(char *)(param_1 + 8) != '\x04') goto LAB_0c2af278;
          uVar2 = FUN_0c2aece8(iVar4,0x100 - uVar12,*(undefined4 *)(param_1 + 0x20),param_4);
        }
        if (uVar2 == 0xfffffffe) goto joined_r0x0c2af0b8;
        if (uVar2 == 0xffffffff) {
          *(undefined4 *)(param_1 + 0x168) = 0xffffffff;
          goto LAB_0c2af0b2;
        }
        if (uVar2 == 0) {
          *(undefined4 *)(param_1 + 0x168) = 0;
          goto LAB_0c2af268;
        }
        if (1 < uVar2 + 0xf0000000) goto LAB_0c2af0be;
        *(uint *)(param_1 + 0x168) = uVar2;
        if (uVar13 == 0) goto LAB_0c2af24c;
        goto LAB_0c2af16c;
      }
LAB_0c2af0b2:
      uVar2 = 0xffffffff;
      goto joined_r0x0c2af0b8;
    }
LAB_0c2aeefc:
    uVar2 = (**(code **)(*(int *)(param_1 + 0x58) + 4))(iStack_2c,uVar11,1,param_1);
    if (uVar2 == 0) {
LAB_0c2af2e0:
      if (uVar13 != 0) goto LAB_0c2af16c;
      goto code_r0x0c2af2ea;
    }
    if (uVar2 < 0xfffffffe) {
      iVar4 = 1;
      goto LAB_0c2af0fa;
    }
joined_r0x0c2af0b8:
    if (uVar13 == 0) goto joined_r0x0c2aef24;
LAB_0c2af16c:
    uVar2 = uVar13;
    if (uVar13 < 0x10000002) {
LAB_0c2af24c:
      if (0xfffffff < uVar2) goto joined_r0x0c2aef24;
    }
    else if (uVar13 + 2 < 2) goto joined_r0x0c2aef24;
    goto joined_r0x0c2af25a;
  }
  uVar2 = *(uint *)(param_1 + 0x168);
  if (0x10000001 < uVar2) {
    if (uVar2 != 0xffffffff) goto code_r0x0c2af1d2;
LAB_0c2af314:
    uVar2 = 0xffffffff;
    goto joined_r0x0c2aef24;
  }
  if (uVar2 - 1 < 0xfffffff) {
code_r0x0c2af1d2:
    uVar11 = *(uint *)(param_1 + 0x40);
    iVar4 = *(int *)(param_1 + 0x44);
    if ((iVar4 != -1 || uVar11 != 0xffffffff) &&
       (iVar5 = *(int *)(param_1 + 0x54), bVar15 = *(uint *)(param_1 + 0x50) < uVar11,
       (int)((iVar5 - iVar4) - (uint)bVar15) < 0 ==
       (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)bVar15)))) goto code_r0x0c2af1ec;
    if (*(char *)(param_1 + 8) == '\x02') {
      if ((*(int *)(param_1 + 0x24) == 0) || (iVar4 = FUN_0ca47c08(), iVar4 == 0)) {
code_r0x0c2af33e:
        pcVar9 = *(code **)(param_1 + 0x14);
        if (pcVar9 != (code *)0x0) {
          if (*(int *)(param_1 + 0xc) << 0x1d < 0) {
code_r0x0c2af35e:
            uVar2 = (*pcVar9)(param_2,1,param_3,*(undefined4 *)(param_1 + 0x20));
            goto code_r0x0c2af2b8;
          }
          if (*param_4 == '\0') {
            *param_4 = '\x01';
            pcVar9 = *(code **)(param_1 + 0x14);
            goto code_r0x0c2af35e;
          }
          goto code_r0x0c2af3ae;
        }
      }
code_r0x0c2af1ec:
      *(undefined4 *)(param_1 + 0x168) = 0;
    }
    else {
      if (*(char *)(param_1 + 8) != '\x04') goto code_r0x0c2af33e;
      uVar2 = FUN_0c2aece8(param_2,param_3,*(undefined4 *)(param_1 + 0x20),param_4);
code_r0x0c2af2b8:
      if (uVar2 == 0xfffffffe) {
code_r0x0c2af3ae:
        uVar2 = 0xfffffffe;
        goto joined_r0x0c2aef24;
      }
      if (uVar2 == 0xffffffff) {
        *(undefined4 *)(param_1 + 0x168) = 0xffffffff;
        goto LAB_0c2af314;
      }
      if (uVar2 != 0) {
        if (1 < uVar2 + 0xf0000000) {
          uVar11 = *(uint *)(param_1 + 0x50);
          *(uint *)(param_1 + 0x168) = uVar2;
          *(uint *)(param_1 + 0x50) = uVar11 + uVar2;
          *(uint *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + (uint)CARRY4(uVar11,uVar2);
joined_r0x0c2af25a:
          param_3 = param_3 - uVar2;
          param_2 = param_2 + uVar2;
          uVar14 = uVar14 + uVar2;
          if (param_3 == 0) {
FUN_0c2aef26:
            return uVar14;
          }
          goto LAB_0c2aee9e;
        }
        *(uint *)(param_1 + 0x168) = uVar2;
        goto joined_r0x0c2aef24;
      }
      *(undefined4 *)(param_1 + 0x168) = 0;
    }
  }
  else if (uVar2 != 0) goto joined_r0x0c2aef24;
code_r0x0c2af2ea:
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 0x48) = 8;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if ((*(char *)(param_1 + 8) == '\x02') && (*(int *)(param_1 + 0x24) != 0)) {
    FUN_0ca47014();
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  uVar2 = 0;
joined_r0x0c2aef24:
  if (uVar14 != 0) {
    return uVar14;
  }
  return uVar2;
}


