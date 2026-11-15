// tv_fdaily_create_view @ 0xc3e9808  (thumb)

void tv_fdaily_create_view(char *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcStack_1c;
  
  iVar8 = iRam200d1208;
  if (*param_1 == '\0') {
    pcVar13 = *(char **)(param_1 + 4);
    pcVar12 = pcVar13;
    switch(param_1[8]) {
    case '\0':
    case '\x01':
      if (param_1[0xc] == '\0') {
        func_0x0c46fdea(pcVar13);
      }
      else {
code_r0x0c3e9bd2:
        func_0x0c46fdde(*(undefined4 *)(pcVar13 + 0x28));
      }
      break;
    case '\x02':
      if (pcVar13 != (char *)0x0) {
        if (*pcVar13 == '\x02') {
          func_0x0c093064(*(undefined4 *)(pcVar13 + 0x20));
          func_0x0c0961e8(*(undefined4 *)(pcVar13 + 0x20),&UNK_0c4644ab);
          func_0x0c083436(*(undefined4 *)(pcVar13 + 0x1c));
          func_0x0c46fdde(*(undefined4 *)(pcVar13 + 0x28));
          pcVar13[0x24] = '\x01';
        }
        break;
      }
      uVar7 = 0x9a;
      uVar3 = 0x2c759b9f;
      goto code_r0x0c3e98ca;
    case '\x03':
      if (pcVar13 == (char *)0x0) {
        uVar7 = 0x91;
      }
      else {
        if (*pcVar13 == '\x03') {
          func_0x0c46fdde(*(undefined4 *)(pcVar13 + 0x28));
          if (*(int *)(pcVar13 + 0x20) != 0) {
            func_0x0c070790();
          }
          break;
        }
        pcVar13 = (char *)0x0;
        uVar7 = 0x93;
      }
      goto code_r0x0c3e98c8;
    case '\x05':
      if (pcVar13 == (char *)0x0) {
        uVar7 = 0x7a;
        uVar3 = 0x2c759bbc;
        goto code_r0x0c3e98ca;
      }
      if (*pcVar13 == '\x05') {
        func_0x0c093064(*(undefined4 *)(pcVar13 + 0x20));
        func_0x0c0961e8(*(undefined4 *)(pcVar13 + 0x20),&UNK_0c46449d);
        goto code_r0x0c3e9bd2;
      }
      break;
    case '\x06':
      if (pcVar13 == (char *)0x0) {
        uVar7 = 0x56;
        uVar3 = 0x2c759bde;
        goto code_r0x0c3e98ca;
      }
      if (*pcVar13 == '\x06') {
        func_0x0c46fdde(*(undefined4 *)(pcVar13 + 0x28));
        if (*(undefined4 **)(pcVar13 + 0x20) != (undefined4 *)0x0) {
          **(undefined4 **)(pcVar13 + 0x20) = 0;
        }
      }
    }
    uVar7 = *(undefined4 *)(param_1 + 4);
LAB_0c3e9a76:
    func_0x0c070790(uVar7);
    return;
  }
  switch(param_1[8]) {
  case '\0':
    if (param_1[0xc] == '\0') {
      uVar11 = *(uint *)(param_1 + 4);
      if (iRam200d6ef0 == 0) {
        FUN_0c3e97cc();
      }
      puVar5 = (uint *)func_0x0c071170(0x10);
      if (puVar5 == (uint *)0x0) {
        return;
      }
      puVar10 = puVar5 + 2;
      puVar5[2] = (uint)puVar10;
      puVar5[3] = (uint)puVar10;
      puVar5[1] = uVar11;
      bVar1 = *(byte *)(uVar11 + 5);
      *puVar5 = (uint)bVar1 << 8;
      uVar9 = (uint)CONCAT11(bVar1,*(undefined1 *)(uVar11 + 6));
code_r0x0c3e9a1c:
      *puVar5 = uVar9;
      puVar5[2] = (uint)puRam200adc80;
      puVar5[3] = 0x200adc80;
      *(uint **)((int)puRam200adc80 + 4) = puVar10;
      puRam200adc80 = puVar10;
      *(uint **)(uVar11 + 0x20) = puVar5;
      return;
    }
    if (param_1[0xc] != '\x01') {
      return;
    }
    pcVar12 = *(char **)(param_1 + 4);
    if (pcVar12 == (char *)0x0) {
      uVar7 = 0x108;
    }
    else if (*pcVar12 == '\0') {
      if (pcVar12[4] == '\x01') {
        uVar7 = func_0x0c3b9c3c(iRam200d6ef0,10,*(undefined4 *)(pcVar12 + 8),
                                *(undefined4 *)(pcVar12 + 0x10),*(undefined4 *)(pcVar12 + 0xc),
                                &UNK_0c4643e3,pcVar12);
code_r0x0c3e9a72:
        *(undefined4 *)(pcVar12 + 0x18) = uVar7;
        uVar7 = *(undefined4 *)(pcVar12 + 8);
        goto LAB_0c3e9a76;
      }
      uVar7 = 0x10a;
    }
    else {
      uVar7 = 0x109;
    }
    goto code_r0x0c3e9a3e;
  case '\x01':
    if (param_1[0xc] == '\0') {
      uVar11 = *(uint *)(param_1 + 4);
      if (iRam200d6ef0 == 0) {
        FUN_0c3e97cc();
      }
      puVar5 = (uint *)func_0x0c071170(0x10);
      if (puVar5 == (uint *)0x0) {
        return;
      }
      puVar10 = puVar5 + 2;
      puVar5[2] = (uint)puVar10;
      puVar5[3] = (uint)puVar10;
      puVar5[1] = uVar11;
      uVar9 = *(byte *)(uVar11 + 5) | 0x80000000;
      goto code_r0x0c3e9a1c;
    }
    if (param_1[0xc] != '\x01') {
      return;
    }
    pcVar12 = *(char **)(param_1 + 4);
    if (pcVar12 == (char *)0x0) {
      uVar7 = 0x125;
    }
    else if (*pcVar12 == '\x01') {
      if (pcVar12[4] == '\x01') {
        uVar7 = func_0x0c3b9cb4(iRam200d6ef0,0xb,*(undefined4 *)(pcVar12 + 8),
                                *(undefined4 *)(pcVar12 + 0xc),&UNK_0c4643e3,pcVar12);
        goto code_r0x0c3e9a72;
      }
      uVar7 = 0x127;
    }
    else {
      uVar7 = 0x126;
    }
code_r0x0c3e9a3e:
    pcVar13 = (char *)0x0;
    uVar3 = 0x2c759b7e;
code_r0x0c3e98ca:
    func_0x0c064b8a(uVar3,uVar7,pcVar13);
code_r0x0c3e98ce:
    iVar2 = iRam200d1208;
    iVar8 = *(int *)(pcVar12 + 0xc);
    if (((iVar8 == 0) || (iRam200d1208 == 0)) || (*(int *)(pcVar12 + 8) == 0)) {
      iVar4 = -0x16;
    }
    else {
      pcStack_1c = param_1;
      iVar4 = func_0x0c452360(&pcStack_1c,*(int *)(pcVar12 + 8),param_1);
      if (iVar4 == 0) {
        pcStack_1c[0x48] = '\0';
        *(undefined **)(pcStack_1c + 0x40) = &UNK_0c464481;
        *(char **)(pcStack_1c + 0x44) = pcVar12;
        *(int *)(pcStack_1c + 0x50) = iVar8;
        *(char **)pcStack_1c = pcStack_1c;
        iVar4 = func_0x0c099838(iVar2,pcStack_1c,&UNK_0c111c81,&UNK_0c110173);
        if (iVar4 == 0) {
          return;
        }
      }
    }
code_r0x0c3e9918:
    uVar7 = *(undefined4 *)(pcVar12 + 0x28);
    break;
  case '\x02':
    pcVar13 = *(char **)(param_1 + 4);
    if (*pcVar13 != '\x02') {
      return;
    }
    iVar8 = func_0x0c084b9c(*(undefined4 *)(pcVar13 + 4),*(undefined4 *)(pcVar13 + 8));
    iVar4 = iVar8;
    if (-1 < iVar8) {
      *(int *)(pcVar13 + 0x1c) = iVar8;
      puVar6 = (undefined4 *)func_0x0c071170(0x5c);
      if (puVar6 == (undefined4 *)0x0) {
        func_0x0c083436(iVar8);
        iVar4 = -1;
      }
      else {
        *puVar6 = pcVar13;
        *(undefined4 **)(pcVar13 + 0x20) = puVar6;
        iVar4 = func_0x0c092900(iRam200d1208,puVar6,iVar8);
        if ((iVar4 == 0) && (iVar4 = func_0x0c0930c0(puVar6,1,&UNK_0c464509), iVar4 == 0)) {
          if (pcVar13[0xc] == '\0') {
            return;
          }
          FUN_0c3e44b8(pcVar13);
          return;
        }
        func_0x0c070790(puVar6);
        func_0x0c083436(iVar8);
      }
    }
    iVar8 = 0;
    uVar7 = *(undefined4 *)(pcVar13 + 0x28);
    break;
  case '\x03':
    pcVar12 = *(char **)(param_1 + 4);
    bVar1 = pcVar12[4];
    param_1 = (char *)(uint)bVar1;
    if (param_1 == (char *)0x1) {
      if (*pcVar12 != '\x03') {
        uVar7 = 0x20;
        pcVar13 = (char *)0x0;
        goto code_r0x0c3e98c8;
      }
      iVar4 = func_0x0c090670(iRam200d1208,*(undefined4 *)(pcVar12 + 8),
                              *(undefined4 *)(pcVar12 + 0xc),&UNK_0c464481,pcVar12);
joined_r0x0c3e993a:
      if (-1 < iVar4) {
        return;
      }
code_r0x0c3e993c:
      iVar8 = 0;
      goto code_r0x0c3e9918;
    }
    if (param_1 == (char *)0x2) {
      if (*pcVar12 == '\x03') {
        if ((iRam200d1208 != 0) && (*(int *)(pcVar12 + 8) != 0)) {
          pcStack_1c = (char *)0x0;
          iVar4 = func_0x0c452360(&pcStack_1c);
          if (iVar4 == 0) {
            *(undefined **)(pcStack_1c + 0x40) = &UNK_0c464481;
            *(char **)(pcStack_1c + 0x44) = pcVar12;
            pcStack_1c[0x48] = bVar1;
            *(char **)pcStack_1c = pcStack_1c;
            iVar4 = func_0x0c099838(iVar8,pcStack_1c,&UNK_0c111c81,&UNK_0c110173);
          }
          goto joined_r0x0c3e993a;
        }
        iVar4 = -0x16;
        goto code_r0x0c3e993c;
      }
      uVar7 = 0x62;
      pcVar13 = (char *)0x0;
code_r0x0c3e98c8:
      uVar3 = 0x2c759b61;
      goto code_r0x0c3e98ca;
    }
    if (param_1 != (char *)0x0) {
      return;
    }
    if (*pcVar12 != '\x03') {
      uVar7 = 0x3f;
      pcVar13 = (char *)0x0;
      goto code_r0x0c3e98c8;
    }
    goto code_r0x0c3e98ce;
  default:
    goto LAB_0c3e98a6;
  case '\x05':
    pcVar13 = *(char **)(param_1 + 4);
    if (*pcVar13 != '\x05') {
      return;
    }
    *(undefined4 *)(pcVar13 + 0x1c) = *(undefined4 *)(pcVar13 + 4);
    puVar6 = (undefined4 *)func_0x0c071170(0x5c);
    if (puVar6 == (undefined4 *)0x0) {
      iVar4 = -1;
    }
    else {
      *puVar6 = pcVar13;
      *(undefined4 **)(pcVar13 + 0x20) = puVar6;
      iVar4 = func_0x0c092900(iRam200d1208,puVar6,*(undefined4 *)(pcVar13 + 4));
      if (iVar4 == 0) {
        if (pcVar13[8] == '\x01') {
          uVar7 = 2;
        }
        else if (pcVar13[8] == '\x02') {
          uVar7 = 3;
        }
        else {
          uVar7 = 1;
        }
        iVar4 = func_0x0c0930c0(puVar6,uVar7,&UNK_0c4643f5);
        if (iVar4 == 0) {
          return;
        }
      }
      func_0x0c070790(puVar6);
    }
    iVar8 = 0;
    uVar7 = *(undefined4 *)(pcVar13 + 0x28);
    break;
  case '\x06':
    pcVar12 = *(char **)(param_1 + 4);
    if (*pcVar12 != '\x06') {
      return;
    }
    puVar6 = (undefined4 *)func_0x0c07110c(1,0x40);
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = pcVar12;
      *(undefined4 **)(pcVar12 + 0x20) = puVar6;
      func_0x0c099838(iRam200d1208,puVar6,&UNK_0c46427b,&UNK_0c464417);
      return;
    }
    iVar4 = -1;
    iVar8 = 0;
    goto code_r0x0c3e9918;
  }
  FUN_0c3e43d4(uVar7,iVar8,iVar4);
LAB_0c3e98a6:
  return;
}


