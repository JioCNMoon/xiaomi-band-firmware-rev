// system_time_change_callback @ 0xc856c75  (thumb)

/* WARNING: Possible PIC construction at 0x0c8d7d1c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8d9c86: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8d9bfc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8d9c8a) */
/* WARNING: Removing unreachable block (ram,0x0c8d7d20) */
/* WARNING: Removing unreachable block (ram,0x0c8d9c00) */
/* WARNING: Removing unreachable block (ram,0x0c8d6de0) */
/* WARNING: Removing unreachable block (ram,0x0c8d6df8) */
/* WARNING: Removing unreachable block (ram,0x0c8d6dfe) */
/* WARNING: Removing unreachable block (ram,0x0c8d6e02) */
/* WARNING: Removing unreachable block (ram,0x0c8d6e04) */
/* WARNING: Removing unreachable block (ram,0x0c8d6e0a) */
/* WARNING: Removing unreachable block (ram,0x0c8d6e12) */
/* WARNING: Removing unreachable block (ram,0x0c8d6e38) */
/* WARNING: Removing unreachable block (ram,0x0c8d6e64) */
/* WARNING: Removing unreachable block (ram,0x0c8d6e68) */
/* WARNING: Removing unreachable block (ram,0x0c8d6ea8) */
/* WARNING: Removing unreachable block (ram,0x0c8d6eac) */
/* WARNING: Removing unreachable block (ram,0x0c8d6eb8) */
/* WARNING: Removing unreachable block (ram,0x0c8d6f0e) */
/* WARNING: Removing unreachable block (ram,0x0c8d6ee4) */
/* WARNING: Removing unreachable block (ram,0x0c8d6e72) */
/* WARNING: Removing unreachable block (ram,0x0c8d6e76) */
/* WARNING: Removing unreachable block (ram,0x0c8d6ee6) */
/* WARNING: Removing unreachable block (ram,0x0c8d6e8a) */
/* WARNING: Removing unreachable block (ram,0x0c8d6e1a) */
/* WARNING: Removing unreachable block (ram,0x0c8d6e30) */
/* WARNING: Removing unreachable block (ram,0x0c8d9ba6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void system_time_change_callback(int *param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  int *unaff_r4;
  int iVar13;
  undefined4 *unaff_r5;
  undefined4 *puVar14;
  undefined4 *unaff_r6;
  int **unaff_r7;
  undefined1 uVar15;
  int **ppiVar16;
  undefined4 unaff_lr;
  longlong lVar17;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int *piStack_20;
  undefined4 *puStack_1c;
  int *piStack_18;
  int *piStack_14;
  
  if (param_1 == (int *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c856ef8,_DAT_0c856ec4,_DAT_0c856ef4,_DAT_0c856ef0);
    return;
  }
  iVar13 = *param_1;
  if (iVar13 == 0) {
    return;
  }
  piStack_30 = param_3;
  switch(param_2) {
  case 0:
    if (param_3 == (int *)0x0) {
      func_0x0ca4ef40(3,0,uRam0c856eec,_DAT_0c856ec4,uRam0c856ec0);
      return;
    }
    if (*(int *)(iVar13 + 0xc) != 0) {
      func_0x0c8d961c();
      *(undefined4 *)(iVar13 + 0xc) = 0;
    }
    piVar5 = (int *)func_0x0c8d95a0(param_3);
    *(int **)(iVar13 + 0xc) = piVar5;
    if (piVar5 == (int *)0x0) {
      func_0x0ca4ef40(3,0,uRam0c856ec8,_DAT_0c856ec4,uRam0c856ec0);
      return;
    }
    goto code_r0x0c856d1e;
  case 1:
    if (*(int *)(iVar13 + 0xc) != 0) {
      func_0x0c8d961c();
      *(undefined4 *)(iVar13 + 0xc) = 0;
    }
    break;
  case 2:
    piVar5 = *(int **)(iVar13 + 0xc);
    if (piVar5 == (int *)0x0) {
      return;
    }
code_r0x0c856d1e:
    unaff_r6 = _DAT_0c8d9c1c;
    ppiVar16 = (int **)&uStack_28;
    uStack_28 = _DAT_0c8d9c20;
    iStack_24 = piVar5[2];
    puStack_1c = _DAT_0c8d9c1c;
    unaff_r7 = &piStack_18;
    piStack_20 = piVar5;
    func_0x0ca4ef40(6,0,_DAT_0c8d9c28,_DAT_0c8d9c24);
    *(undefined1 *)(piVar5 + 7) = 0;
    if (*(char *)((int)piVar5 + 0x1d) != '\0') {
      return;
    }
    unaff_r5 = (undefined4 *)0x1;
    piVar9 = (int *)piVar5[1];
    *(int **)(*piVar5 + 4) = piVar9;
    iVar13 = _DAT_0c8d9c2c;
    *piVar9 = *piVar5;
    *piVar5 = 0;
    piVar5[1] = 0;
    *(undefined1 *)((int)piVar5 + 0x1d) = 1;
    iVar6 = *(int *)(iVar13 + 0xec);
    *piVar5 = iVar13 + 0xe8;
    piVar5[1] = iVar6;
    **(undefined4 **)(iVar13 + 0xec) = piVar5;
    *(int **)(iVar13 + 0xec) = piVar5;
    unaff_lr = 0xc8d9c01;
    bVar3 = true;
SUB_0c8d7aa8:
    while( true ) {
      piVar9 = _DAT_0c8d7d48;
      *(undefined4 *)((int)ppiVar16 + -4) = unaff_lr;
      *(int ***)((int)ppiVar16 + -8) = unaff_r7;
      *(undefined4 **)((int)ppiVar16 + -0xc) = unaff_r6;
      *(undefined4 **)((int)ppiVar16 + -0x10) = unaff_r5;
      *(int **)((int)ppiVar16 + -0x14) = piVar5;
      unaff_r7 = (int **)((int)ppiVar16 + -0xb0);
      if (bVar3) {
        func_0x0c595e30((undefined1 *)((int)ppiVar16 + -0x78),_DAT_0c8d7d48 + 0x18);
        bVar2 = *(byte *)(piVar9 + 0x18);
        uVar15 = (undefined1)piVar9[0x2f];
        if (bVar2 != 0) {
          for (piVar5 = (int *)piVar9[0x3a]; piVar5 != piVar9 + 0x3a; piVar5 = (int *)*piVar5) {
            if ((char)piVar5[4] != '\0') {
              uVar15 = (char)piVar5[4] == '\x01';
            }
          }
        }
        *(undefined1 *)((int)ppiVar16 + -0x1c) = uVar15;
        func_0x0c595e30(_DAT_0c8d7d50,(undefined1 *)((int)ppiVar16 + -0x78),0x60);
        uVar8 = _DAT_0c8d7d54;
        if ((char)piVar9[0x6c] != '\0') {
          uVar8 = _DAT_0c8d7d90;
        }
        *(undefined4 *)((int)ppiVar16 + -0xcc) = *(undefined4 *)(_DAT_0c8d7d58 + (uint)bVar2 * 4);
        *(undefined4 *)((int)ppiVar16 + -200) = uVar8;
        *(undefined4 *)((int)ppiVar16 + -0xd0) = _DAT_0c8d7d5c;
        *(int *)((int)ppiVar16 + -0xb8) = piVar9[0x62];
        *(int *)((int)ppiVar16 + -0xbc) = piVar9[99];
        *(int *)((int)ppiVar16 + -0xc0) = piVar9[0x57];
        *(int *)((int)ppiVar16 + -0xc4) = piVar9[0x58];
        func_0x0ca4ef40(6,0,_DAT_0c8d7d64,_DAT_0c8d7d60);
      }
      cVar1 = (char)piVar9[0x55];
      if (cVar1 == '\0') break;
      if ((*(char *)((int)piVar9 + 0x35f) != '\0') && (piVar9[0xa5] << 0x1f < 0)) {
        if ((char)piVar9[0xa6] != '\0') {
          func_0x0c8d7144(_DAT_0c8d7d70);
        }
        goto LAB_0c8d7ad6;
      }
      if (cVar1 == '\x02') {
        if ((char)piVar9[0xa6] == '\0') {
          func_0x0c8d7210(_DAT_0c8d7d6c);
        }
        goto LAB_0c8d7ad6;
      }
      if (cVar1 != '\x01') {
        if ((char)piVar9[0xa6] == '\0') {
          func_0x0c8d7210(_DAT_0c8d7d68);
        }
        goto LAB_0c8d7ad6;
      }
      puVar14 = (undefined4 *)((int)ppiVar16 + -0x78);
      func_0x0ca4fa14(puVar14);
      func_0x0ca52f8c(puVar14,(undefined1 *)((int)ppiVar16 + -0xa4));
      iVar6 = piVar9[0x57] + piVar9[0x58] * 0x3c;
      iVar13 = piVar9[0x62] + piVar9[99] * 0x3c;
      iVar11 = *(int *)((int)ppiVar16 + -0xa0) + *(int *)((int)ppiVar16 + -0x9c) * 0x3c;
      if (iVar6 == iVar13) {
LAB_0c8d7c18:
        func_0x0ca46938(puVar14,0x20,_DAT_0c8d7d74,1);
        *(undefined4 *)((int)ppiVar16 + -0xd0) = 0;
        func_0x0c281b38(*piVar9,_DAT_0c8d7d7c,puVar14,_DAT_0c8d7d78);
        if ((char)piVar9[0xa6] == '\0') {
          func_0x0c8d7210(_DAT_0c8d7d88);
        }
        iVar13 = piVar9[99];
        iVar6 = *(int *)((int)ppiVar16 + -0x9c);
        iVar11 = piVar9[0x62];
      }
      else {
        if (iVar13 <= iVar6) {
          if (iVar11 < iVar6) goto LAB_0c8d7c14;
          goto LAB_0c8d7c18;
        }
        if (iVar6 <= iVar11) {
LAB_0c8d7c14:
          if (iVar11 < iVar13) goto LAB_0c8d7c18;
        }
        func_0x0ca46938(puVar14,0x20,_DAT_0c8d7d74,0);
        *(undefined4 *)((int)ppiVar16 + -0xd0) = 0;
        func_0x0c281b38(*piVar9,_DAT_0c8d7d7c,puVar14,_DAT_0c8d7d78);
        if ((char)piVar9[0xa6] != '\0') {
          func_0x0c8d7144(_DAT_0c8d7d8c);
        }
        iVar13 = piVar9[0x58];
        iVar6 = *(int *)((int)ppiVar16 + -0x9c);
        iVar11 = piVar9[0x57];
      }
      iVar13 = (iVar11 + iVar13 * 0x3c) - (*(int *)((int)ppiVar16 + -0xa0) + iVar6 * 0x3c);
      if (iVar13 < 1) {
        iVar13 = iVar13 + 0x5a0;
      }
      lVar17 = func_0x0ca532a0((undefined1 *)((int)ppiVar16 + -0xa4));
      lVar17 = lVar17 + (ulonglong)(uint)(iVar13 * 0x3c);
      unaff_r6 = (undefined4 *)lVar17;
      *(longlong *)unaff_r7 = lVar17;
      func_0x0ca52f8c(unaff_r7,puVar14);
      *(undefined4 *)((int)ppiVar16 + -0xbc) = *(undefined4 *)((int)ppiVar16 + -0x74);
      *(int *)((int)ppiVar16 + -200) = *(int *)((int)ppiVar16 + -0x68) + 1;
      *(undefined4 *)((int)ppiVar16 + -0xc0) = *(undefined4 *)((int)ppiVar16 + -0x70);
      *(int *)((int)ppiVar16 + -0xcc) = *(int *)((int)ppiVar16 + -100) + 0x76c;
      *(undefined4 *)((int)ppiVar16 + -0xc4) = *(undefined4 *)((int)ppiVar16 + -0x6c);
      *(undefined4 *)((int)ppiVar16 + -0xd0) = _DAT_0c8d7d5c;
      *(undefined4 *)((int)ppiVar16 + -0xb8) = 0;
      *(undefined4 *)((int)ppiVar16 + -0x78) = 0;
      func_0x0ca4ef40(6,0,_DAT_0c8d7d80,_DAT_0c8d7d60);
      if (piVar9[0xb5] != 0 || (uint)piVar9[0xb5] < (uint)(5 < (uint)piVar9[0xb4])) {
        func_0x0c8edbd8();
        piVar9[0xb4] = 5;
        piVar9[0xb5] = 0;
      }
      puVar4 = _DAT_0c8d7d84;
      uVar8 = *(undefined4 *)((int)ppiVar16 + -0x74);
      uVar10 = *(undefined4 *)((int)ppiVar16 + -0x70);
      uVar12 = *(undefined4 *)((int)ppiVar16 + -0x6c);
      *_DAT_0c8d7d84 = *puVar14;
      puVar4[1] = uVar8;
      puVar4[2] = uVar10;
      puVar4[3] = uVar12;
      uVar8 = *(undefined4 *)((int)ppiVar16 + -100);
      uVar10 = *(undefined4 *)((int)ppiVar16 + -0x60);
      uVar12 = *(undefined4 *)((int)ppiVar16 + -0x5c);
      puVar4[4] = *(undefined4 *)((int)ppiVar16 + -0x68);
      puVar4[5] = uVar8;
      puVar4[6] = uVar10;
      puVar4[7] = uVar12;
      unaff_r5 = puVar4 + 8;
      uVar8 = *(undefined4 *)((int)ppiVar16 + -0x54);
      uVar10 = *(undefined4 *)((int)ppiVar16 + -0x50);
      *unaff_r5 = *(undefined4 *)((int)ppiVar16 + -0x58);
      puVar4[9] = uVar8;
      puVar4[10] = uVar10;
      lVar17 = func_0x0c8ed618(puVar4);
      *(longlong *)(piVar9 + 0xb4) = lVar17;
      if (lVar17 != 3) {
        return;
      }
      unaff_lr = 0xc8d7d21;
      bVar3 = false;
      piVar5 = piVar9;
      ppiVar16 = (int **)((int)ppiVar16 + -0xd0);
    }
    if ((char)piVar9[0xa6] != '\0') {
      func_0x0c8d7144(_DAT_0c8d7d4c);
      if (piVar9[0xb5] == 0 && (uint)(5 < (uint)piVar9[0xb4]) <= (uint)piVar9[0xb5]) {
        return;
      }
      goto LAB_0c8d7b02;
    }
LAB_0c8d7ad6:
    if (piVar9[0xb5] == 0 && (uint)(5 < (uint)piVar9[0xb4]) <= (uint)piVar9[0xb5]) {
      return;
    }
LAB_0c8d7b02:
    func_0x0c8edbd8();
    piVar9[0xb4] = 5;
    piVar9[0xb5] = 0;
    return;
  case 3:
    piVar5 = *(int **)(iVar13 + 0xc);
    if (piVar5 == (int *)0x0) {
      return;
    }
    unaff_r7 = (int **)((int)register0x00000054 + -0x10);
    ppiVar16 = &piStack_20;
    piStack_20 = _DAT_0c8d9ca4;
    unaff_r5 = (undefined4 *)piVar5[2];
    puStack_1c = unaff_r5;
    piStack_18 = piVar5;
    func_0x0ca4ef40(6,0,_DAT_0c8d9cac,_DAT_0c8d9ca8);
    if (*(char *)((int)piVar5 + 0x1d) == '\0') {
      return;
    }
    piVar9 = (int *)piVar5[1];
    *(int **)(*piVar5 + 4) = piVar9;
    iVar13 = _DAT_0c8d9cb0;
    *piVar9 = *piVar5;
    *piVar5 = 0;
    piVar5[1] = 0;
    *(undefined1 *)((int)piVar5 + 0x1d) = 0;
    iVar6 = *(int *)(iVar13 + 0xe4);
    *piVar5 = iVar13 + 0xe0;
    piVar5[1] = iVar6;
    **(undefined4 **)(iVar13 + 0xe4) = piVar5;
    *(int **)(iVar13 + 0xe4) = piVar5;
    unaff_lr = 0xc8d9c8b;
    bVar3 = true;
    goto SUB_0c8d7aa8;
  case 4:
    if ((param_3 == (int *)0x0) || (*(int *)(iVar13 + 0xc) == 0)) {
      func_0x0ca4ef40(3,0,uRam0c856ee8,_DAT_0c856ec4,uRam0c856ec0);
    }
    else {
      if (*param_3 != 0) {
        func_0x0c8d9cb4();
      }
      if ((char)param_3[1] != '\x03') {
        func_0x0c8d9db4(*(undefined4 *)(iVar13 + 0xc));
      }
      if (*(char *)((int)param_3 + 5) != '\x03') {
        func_0x0c8d9ed4(*(undefined4 *)(iVar13 + 0xc));
      }
      cVar1 = *(char *)((int)param_3 + 6);
      if (cVar1 != '\0') {
        if (cVar1 == '\x02') {
          iVar6 = 1;
        }
        else {
          iVar6 = (uint)(cVar1 == '\x03') << 1;
        }
        func_0x0c8d9d5c(*(undefined4 *)(iVar13 + 0xc),iVar6);
      }
      cVar1 = *(char *)((int)param_3 + 7);
      if (cVar1 != '\0') {
        piVar5 = *(int **)(iVar13 + 0xc);
        if (cVar1 == '\x02') {
          uVar7 = 1;
        }
        else {
          uVar7 = (uint)(cVar1 == '\x03') << 1;
        }
        uStack_28 = _DAT_0c8d9d4c;
        iStack_24 = piVar5[2];
        puStack_1c = *(undefined4 **)(_DAT_0c8d9d50 + uVar7 * 4);
        piStack_20 = piVar5;
        piStack_14 = unaff_r4;
        func_0x0ca4ef40(6,0,_DAT_0c8d9d58,_DAT_0c8d9d54);
        if ((*(byte *)(piVar5 + 4) == uVar7) ||
           (*(char *)(piVar5 + 4) = (char)uVar7, *(char *)((int)piVar5 + 0x1d) == '\0')) {
          return;
        }
        bVar3 = true;
        piVar5 = piStack_14;
        ppiVar16 = (int **)register0x00000054;
        goto SUB_0c8d7aa8;
      }
    }
    break;
  case 5:
    func_0x0c596e18(&uStack_3c,0,0x2c);
    uStack_38 = uRam0c856ecc;
    piStack_30 = (int *)uRam0c856ed0;
    (*(code *)_DAT_0c856ebc[1])(&uStack_3c);
    break;
  case 6:
    func_0x0c596e18(&uStack_3c,0,0x2c);
    uStack_38 = _DAT_0c856eb8;
    piStack_30 = (int *)uRam0c856ed0;
    uStack_28 = uRam0c856ed4;
    puStack_1c = (undefined4 *)uRam0c856ed8;
    (*(code *)_DAT_0c856ebc[1])(&uStack_3c);
    break;
  case 7:
    func_0x0c596e18(&uStack_3c,0,0x2c);
    uStack_38 = uRam0c856edc;
    (*(code *)_DAT_0c856ebc[1])(&uStack_3c);
    break;
  case 8:
    func_0x0c596e18(&uStack_3c,0,0x2c);
    uStack_38 = CONCAT22(0x25,(undefined2)uStack_38);
    piStack_30 = (int *)uRam0c856ed0;
    (*(code *)*_DAT_0c856ebc)(&uStack_3c);
    break;
  case 9:
    func_0x0c596e18(&uStack_3c,0,0x2c);
    uStack_38 = _DAT_0c856eb8;
    goto code_r0x0c856cb6;
  case 10:
    func_0x0c596e18(&uStack_3c,0,0x2c);
    uStack_38 = uRam0c856ecc;
code_r0x0c856cb6:
    (*(code *)*_DAT_0c856ebc)(&uStack_3c);
    break;
  case 0xb:
    uStack_38 = 0;
    uStack_34 = 0;
    piStack_30 = (int *)0x0;
    uStack_3c = (uint)param_3 & 0xff;
    uStack_2c = 0;
    func_0x0c8fb0e8(&uStack_3c);
    break;
  case 0xc:
    func_0x0c596e18(&uStack_3c,0,0x2c);
    uStack_38 = CONCAT22(0x25,(undefined2)uStack_38);
    uStack_34 = CONCAT31(uStack_34._1_3_,2);
    uStack_28 = uRam0c856ee0;
    puStack_1c = (undefined4 *)uRam0c856ee4;
    (*(code *)_DAT_0c856ebc[1])(&uStack_3c);
    break;
  case 0xd:
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_2c = 0;
    func_0x0c8fb0e8(&uStack_3c);
  }
  return;
}


