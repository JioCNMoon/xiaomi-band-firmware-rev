//  @ 0xc290c04  (thumb)

void FUN_0c290c04(int param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uStack_30;
  undefined4 auStack_2c [2];
  
  puVar2 = puRam200cea38;
  iVar11 = iRam200cea34;
  if (*(char *)(param_1 + 0xc) == '\x06') {
    if ((char)puRam200cea38[5] == '\0') {
      iVar4 = -1;
    }
    else {
      iVar4 = FUN_0c28eb58(puRam200cea38[6],*(undefined4 *)(iRam200cea34 + 0xa4),
                           *(undefined4 *)(iRam200cea34 + 0xa0));
    }
    if (param_2 == 4) {
      iVar4 = iVar4 + 1;
    }
    else {
      iVar4 = iVar4 + -1;
    }
    if (iVar4 < *(int *)(iVar11 + 0xa0)) {
      if (-1 < iVar4) goto LAB_0c290c42;
    }
    else {
      iVar4 = *(int *)(iVar11 + 0xa0) + -1;
LAB_0c290c42:
      if (iVar4 != -1) {
        uVar5 = 1;
        *(undefined1 *)(puVar2 + 5) = 1;
        puVar2[6] = *(uint *)(*(int *)(iVar11 + 0xa4) + iVar4 * 4);
        uVar6 = *(undefined4 *)(*(int *)(iVar11 + 0xa4) + iVar4 * 4);
        goto LAB_0c290c6e;
      }
    }
    uVar6 = 0;
    uVar5 = 0;
    *(undefined1 *)(puVar2 + 5) = 0;
LAB_0c290c6e:
    func_0x0c3d52f8(iRam200cea30,uVar5,uVar6);
    return;
  }
  switch(*(char *)(param_1 + 0xc)) {
  case '\0':
    uVar9 = *puRam200cea38;
    uVar13 = uVar9;
    if (param_2 == 4) {
      do {
        uVar13 = uVar13 + 1;
        if (*(uint *)(iRam200cea34 + 0x98) <= uVar13) {
          return;
        }
      } while (*(char *)(*(int *)(iRam200cea34 + 0x9c) + uVar13 * 0x41 + 0x40) != '\0');
    }
    else {
      do {
        uVar13 = uVar13 - 1;
        if ((int)uVar13 < 0) {
          return;
        }
      } while (*(char *)(*(int *)(iRam200cea34 + 0x9c) + uVar13 * 0x41 + 0x40) != '\0');
    }
    if (uVar9 == uVar13) {
      return;
    }
    *puRam200cea38 = uVar13;
    uStack_30 = 0;
    auStack_2c[0] = 0;
    iVar4 = func_0x0c42d1a4(&uStack_30,auStack_2c);
    iVar11 = 0;
    if ((0 < (int)uStack_30) && (iVar11 = iVar4, iVar4 != 0)) {
      iVar11 = 1;
    }
    *(char *)(param_1 + 0xf) = (char)iVar11;
    *(undefined1 *)(param_1 + 0x11) = 0;
    if (iVar11 != 0) {
      if (*(int *)(param_1 + 4) == 0) {
        FUN_0c28eba0(uRam200cea4c,param_1);
      }
      func_0x0c1baf42(*(undefined4 *)(param_1 + 4),0);
      FUN_0c28b284(*(undefined4 *)(param_1 + 4),iVar4,uStack_30);
      fromCharCode(*(undefined4 *)(param_1 + 4),auStack_2c[0]);
      if (iVar4 != 0) {
        func_0x0c070790(iVar4);
      }
      puRam200cea38[3] = uStack_30;
    }
    func_0x0c3da62c(iRam200cea30,puRam200cea38);
    if ((*(char *)(iRam200cea34 + 0x93) != '\0') &&
       ((puRam200cea38[9] != 0 || (puRam200cea38[0xb] != 0)))) {
      func_0x0c3d69fc(iRam200cea30);
    }
    iVar11 = FUN_0c28e664(iRam200cea30,uVar9,2,param_1 + 0x20);
    *(byte *)(param_1 + 0x10) = (byte)~(byte)((uint)iVar11 >> 0x18) >> 7;
    if (-1 < iVar11) {
      FUN_0c28a704(param_1,param_1 + 0x20);
    }
    iVar11 = FUN_0c28e664(iRam200cea30,uVar9,4,param_1 + 0x78);
    *(byte *)(param_1 + 0x12) = (byte)~(byte)((uint)iVar11 >> 0x18) >> 7;
    if (-1 < iVar11) {
      FUN_0c28a704(param_1,param_1 + 0x78);
    }
    iVar11 = iRam200cea30;
    uVar13 = *puRam200cea38;
    iVar4 = func_0x0c07110c(1,8);
    if (iVar4 == 0) {
      uVar6 = 0x2c69d82e;
      uVar13 = 0x2c6c55e0;
      uVar5 = 0x2c63b1de;
code_r0x0c290dbe:
      func_0x0c06b0e8(3,uVar5,uVar6,0x2c6c5f5e,uVar13);
code_r0x0c290dc4:
      cVar8 = -1;
    }
    else {
      *(int *)iVar4 = iVar4;
      *(int *)(iVar4 + 4) = iVar4;
      iVar11 = func_0x0c3d31a4(iVar11,uVar13,&UNK_0c30f2c9,iVar4);
      if (iVar11 < 0) {
        uVar6 = 0x2c6c4dc9;
        uVar5 = 0x2c6c55e9;
        goto code_r0x0c290dbe;
      }
      if (*(int *)(param_1 + 0xd0) != 0) {
        while (*(int *)(param_1 + 0xd0) != *(int *)(*(int *)(param_1 + 0xd0) + 4)) {
          iVar11 = FUN_0c28b4ce();
          func_0x0c46f740();
          if (*(undefined4 **)(iVar11 + 0x28) != (undefined4 *)0x0) {
            func_0x0c46f704(**(undefined4 **)(iVar11 + 0x28));
          }
          func_0x0c070790(iVar11);
        }
        func_0x0c070790();
        *(undefined4 *)(param_1 + 0xd0) = 0;
      }
      if (iVar4 == *(int *)(iVar4 + 4)) {
        func_0x0c06b0e8(3,0x2c6c5613,0x2c6c4dc9,0x2c6c5f5e,uVar13);
        *(int *)(param_1 + 0xd0) = iVar4;
        goto code_r0x0c290dc4;
      }
      cVar8 = '\0';
      *(int *)(param_1 + 0xd0) = iVar4;
    }
    uVar5 = *(undefined4 *)(param_1 + 0xd0);
    *(char *)(param_1 + 0x15) = cVar8 + '\x01';
    uVar3 = FUN_0c28a6bc(uVar5);
    *(undefined1 *)(param_1 + 0x15) = uVar3;
    FUN_0c28a722(param_1,uVar5);
    iVar11 = iRam200cea30;
    uVar13 = *puRam200cea38;
    iVar4 = func_0x0c07110c(1,8);
    if (iVar4 == 0) {
      uVar6 = 0x2c69d82e;
      uVar13 = 0x2c6c55e0;
      uVar5 = 0x2c63b1de;
code_r0x0c290e06:
      func_0x0c06b0e8(3,uVar5,uVar6,0x2c6c5f07,uVar13);
code_r0x0c290e0c:
      cVar8 = -1;
    }
    else {
      *(int *)iVar4 = iVar4;
      *(int *)(iVar4 + 4) = iVar4;
      iVar11 = func_0x0c3d31a4(iVar11,uVar13,&UNK_0c30f3c1,iVar4);
      if (iVar11 < 0) {
        uVar6 = 0x2c6c4dc9;
        uVar5 = 0x2c6c55e9;
        goto code_r0x0c290e06;
      }
      if (*(int *)(param_1 + 0x128) != 0) {
        while (*(int *)(param_1 + 0x128) != *(int *)(*(int *)(param_1 + 0x128) + 4)) {
          iVar11 = FUN_0c28b4ce();
          func_0x0c46f740();
          if (*(undefined4 **)(iVar11 + 0x28) != (undefined4 *)0x0) {
            func_0x0c46f704(**(undefined4 **)(iVar11 + 0x28));
          }
          func_0x0c070790(iVar11);
        }
        func_0x0c070790();
        *(undefined4 *)(param_1 + 0x128) = 0;
      }
      if (iVar4 == *(int *)(iVar4 + 4)) {
        func_0x0c06b0e8(3,0x2c6c5641,0x2c6c4dc9,0x2c6c5f07,uVar13);
        *(int *)(param_1 + 0x128) = iVar4;
        goto code_r0x0c290e0c;
      }
      cVar8 = '\0';
      *(int *)(param_1 + 0x128) = iVar4;
    }
    *(char *)(param_1 + 0x13) = cVar8 + '\x01';
    uVar3 = FUN_0c28a6de(*(undefined4 *)(param_1 + 0x128));
    *(undefined1 *)(param_1 + 0x13) = uVar3;
    FUN_0c28a722(param_1);
    FUN_0c28a694();
    if (*(char *)(param_1 + 0x10) != '\0') {
      func_0x0c3d532c(iRam200cea30,param_1 + 0x34);
      FUN_0c28ea10(param_1,2);
      func_0x0c4349f0(puRam200cea38 + 0xd,param_1 + 0x34,0x14);
    }
    if (*(char *)(param_1 + 0x12) != '\0') {
      func_0x0c3d532c(iRam200cea30,param_1 + 0x8c);
      FUN_0c28ea10(param_1,4);
      func_0x0c4349f0(puRam200cea38 + 0x13,param_1 + 0x8c,0x14);
    }
    if (*(char *)(param_1 + 0x15) != '\0') {
      for (iVar11 = *(int *)(*(int *)(param_1 + 0xd0) + 4); puVar2 = puRam200cea38,
          iVar4 = *(int *)(param_1 + 0xd0), iVar11 != iVar4; iVar11 = *(int *)(iVar11 + 4)) {
        func_0x0c3d532c(iRam200cea30,iVar11 + 0x14);
      }
      if ((puRam200cea38[0x18] != 0) &&
         (puVar1 = puRam200cea38 + 0x19, puRam200cea38[0x18] = 0, *puVar1 != 0)) {
        func_0x0c070790();
        puVar2[0x19] = 0;
      }
      if ((iVar4 == 0) || (iVar4 != *(int *)(iVar4 + 4))) {
        uVar13 = func_0x0c083420(iVar4);
        uVar9 = func_0x0c07110c(uVar13,0x14);
        if (uVar9 == 0) {
          func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5ed3,0x2c6c566f);
        }
        else {
          uVar12 = uVar9;
          for (iVar11 = *(int *)(iVar4 + 4); iVar4 != iVar11; iVar11 = *(int *)(iVar11 + 4)) {
            func_0x0c4349f0(uVar12,iVar11 + 0x14);
            uVar12 = uVar12 + 0x14;
          }
          puVar2[0x18] = uVar13;
          puVar2[0x19] = uVar9;
        }
      }
      FUN_0c28ea10(param_1,7);
    }
    if (*(char *)(param_1 + 0x13) != '\0') {
      for (iVar11 = *(int *)(*(int *)(param_1 + 0x128) + 4); puVar2 = puRam200cea38,
          iVar4 = *(int *)(param_1 + 0x128), iVar11 != iVar4; iVar11 = *(int *)(iVar11 + 4)) {
        func_0x0c3d532c(iRam200cea30,iVar11 + 0x14);
      }
      if ((puRam200cea38[0x1a] != 0) &&
         (puVar1 = puRam200cea38 + 0x1b, puRam200cea38[0x1a] = 0, *puVar1 != 0)) {
        func_0x0c070790();
        puVar2[0x1b] = 0;
      }
      if ((iVar4 == 0) || (iVar4 != *(int *)(iVar4 + 4))) {
        uVar13 = func_0x0c083420(iVar4);
        uVar9 = func_0x0c07110c(uVar13,0x14);
        if (uVar9 == 0) {
          func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5de3,0x2c6c566f);
        }
        else {
          uVar12 = uVar9;
          for (iVar11 = *(int *)(iVar4 + 4); iVar4 != iVar11; iVar11 = *(int *)(iVar11 + 4)) {
            func_0x0c4349f0(uVar12,iVar11 + 0x14);
            uVar12 = uVar12 + 0x14;
          }
          puVar2[0x1a] = uVar13;
          puVar2[0x1b] = uVar9;
        }
      }
      FUN_0c28ea10(param_1,5);
    }
    FUN_0c290aac(uRam200cea4c,param_1);
    func_0x0c3d802c(iRam200cea30);
    func_0x0c3d42f0(iRam200cea30);
code_r0x0c290f62:
    func_0x0c3d437c(iRam200cea30);
    return;
  case '\x01':
    if (iRam200cea30 == 0) {
      uVar7 = 0x2c6c626a;
    }
    else {
      if (*(int **)(iRam200cea30 + 0x48) != (int *)0x0) {
        iVar11 = **(int **)(iRam200cea30 + 0x48);
        if (iVar11 == 0) {
          uVar7 = 0x2c6c5da3;
          uVar6 = 0x2c69dc67;
          uVar5 = 0x2c6c56f5;
          goto code_r0x0c291230;
        }
        iVar11 = *(int *)(iVar11 + 0xc);
        uVar13 = *(uint *)(iVar11 + 0xa8);
        if (uVar13 == 0) {
          return;
        }
        iVar11 = *(int *)(iVar11 + 0xac);
        if (iVar11 == 0) {
          return;
        }
        for (iVar4 = 0; iVar4 < (int)uVar13; iVar4 = iVar4 + 1) {
          if (puRam200cea38[4] == *(uint *)(iVar11 + iVar4 * 4)) {
            if (param_2 == 4) {
              iVar4 = iVar4 + 1;
              if (iVar4 < (int)uVar13) goto code_r0x0c291300;
            }
            else {
              iVar4 = iVar4 + -1;
              if (iVar4 < (int)uVar13) {
                if (iVar4 == -1) {
                  iVar4 = 0;
                }
                goto code_r0x0c291300;
              }
            }
            iVar4 = uVar13 - 1;
            goto code_r0x0c291300;
          }
        }
        iVar4 = 0;
code_r0x0c291300:
        puRam200cea38[4] = *(uint *)(iVar11 + iVar4 * 4);
        puRam200cea38[3] = uVar13;
        func_0x0c3da62c(iRam200cea30,puRam200cea38);
        func_0x0c3d42f0(iRam200cea30);
        func_0x0c3d802c(iRam200cea30);
        func_0x0c3d42f0(iRam200cea30);
        goto code_r0x0c290f62;
      }
      uVar7 = 0x2c6c5b9c;
    }
    uVar6 = 0x2c69dc67;
    uVar5 = 0x2c6c56db;
code_r0x0c291230:
    func_0x0c06b0e8(3,uVar5,uVar6,uVar7);
    return;
  case '\x02':
    if (*(int *)(param_1 + 0x18) == 0) {
      uVar13 = 0x2c6c567b;
    }
    else {
      iVar11 = *(int *)(param_1 + 0x48);
      if (iVar11 != 0) {
        uVar13 = *(uint *)(param_1 + 0x2c);
        if (param_2 == 4) {
          uVar13 = uVar13 + 1;
          if (*(uint *)(iVar11 + 0xc) <= uVar13) {
            uVar13 = *(uint *)(iVar11 + 0xc) - 1;
          }
        }
        else if ((param_2 == 8) && (uVar13 != 0)) {
          uVar13 = uVar13 - 1;
        }
        *(uint *)(param_1 + 0x2c) = uVar13;
        puVar2 = puRam200cea38;
        uVar13 = *(uint *)(*(int *)(iVar11 + 0x10) + uVar13 * 4);
        *(uint *)(param_1 + 0x44) = uVar13;
        iVar11 = iRam200cea30;
        puVar2[0x11] = uVar13;
        func_0x0c3d532c(iVar11,param_1 + 0x34);
        uVar5 = 2;
        goto code_r0x0c291164;
      }
      uVar13 = 0x2c6c4f18;
    }
    uVar5 = 0x2c6c5c16;
    break;
  case '\x03':
    uVar13 = puRam200cea38[2];
    if (param_2 == 4) {
      uVar13 = uVar13 + 1;
      if (puRam200cea38[1] <= uVar13) {
        uVar13 = puRam200cea38[1] - 1;
      }
    }
    else if ((param_2 == 8) && (uVar13 != 0)) {
      uVar13 = uVar13 - 1;
    }
    if (*(uint *)(param_1 + 0x178) != uVar13) {
      *(uint *)(param_1 + 0x178) = uVar13;
      puVar2[2] = uVar13;
      func_0x0c3d30d8(iRam200cea30);
      iVar11 = func_0x0c3d31a4(iRam200cea30,*puRam200cea38,&UNK_0c30eca5,param_1);
      if (iVar11 < 0) {
        uVar7 = 0x2c6c5b2c;
        uVar6 = 0x2c6c4dc9;
        uVar5 = 0x2c6c56c1;
        goto code_r0x0c291230;
      }
      if (*(char *)(param_1 + 0x10) != '\0') {
        FUN_0c28ea10(param_1,2);
      }
      if (*(char *)(param_1 + 0x15) != '\0') {
        FUN_0c28ea10(param_1,7);
      }
      if (*(char *)(param_1 + 0x12) != '\0') {
        FUN_0c28ea10(param_1,4);
      }
      if (*(char *)(param_1 + 0x13) == '\0') goto code_r0x0c290f62;
      uVar5 = 5;
code_r0x0c291164:
      FUN_0c28ea10(param_1,uVar5);
      goto code_r0x0c290f62;
    }
    uVar5 = 0x2c6c5b2c;
    uVar7 = 0x2c6c4dc9;
    uVar6 = 0x2c6c56a8;
    goto code_r0x0c2911f8;
  case '\x04':
    if (*(int *)(param_1 + 0x70) == 0) {
      uVar13 = 0x2c6c5693;
    }
    else {
      iVar11 = *(int *)(param_1 + 0xa0);
      if (iVar11 != 0) {
        uVar13 = *(uint *)(param_1 + 0x84);
        if (param_2 == 4) {
          uVar13 = uVar13 + 1;
          if (*(uint *)(iVar11 + 0xc) <= uVar13) {
            uVar13 = *(uint *)(iVar11 + 0xc) - 1;
          }
        }
        else if ((param_2 == 8) && (uVar13 != 0)) {
          uVar13 = uVar13 - 1;
        }
        *(uint *)(param_1 + 0x84) = uVar13;
        uVar13 = *(uint *)(*(int *)(iVar11 + 0x10) + uVar13 * 4);
        *(uint *)(param_1 + 0x9c) = uVar13;
        iVar11 = iRam200cea30;
        puRam200cea38[0x17] = uVar13;
        func_0x0c3d532c(iVar11,param_1 + 0x8c);
        uVar5 = 4;
        goto code_r0x0c2911c0;
      }
      uVar13 = 0x2c6c4f18;
    }
    uVar5 = 0x2c6c5b86;
    break;
  case '\x05':
    iVar11 = *(int *)(*(int *)(param_1 + 0x128) + 4);
    if (*(int *)(param_1 + 0x128) == iVar11) {
      return;
    }
    if (*(int *)(iVar11 + 0x28) != 0) {
      uVar13 = *(uint *)(iVar11 + 0xc);
      if (param_2 == 4) {
        uVar9 = *(uint *)(*(int *)(iVar11 + 0x28) + 0xc);
        uVar13 = uVar13 + 1;
        if (uVar9 <= uVar13) {
          uVar13 = uVar9 - 1;
        }
      }
      else if ((param_2 == 8) && (uVar13 != 0)) {
        uVar13 = uVar13 - 1;
      }
      iVar4 = 0;
      do {
        iVar10 = *(int *)(iVar11 + 0x28);
        if (iVar10 != 0) {
          if (uVar13 < *(uint *)(iVar10 + 0xc)) {
            *(uint *)(iVar11 + 0xc) = uVar13;
            puVar2 = puRam200cea38;
            uVar5 = *(undefined4 *)(*(int *)(iVar10 + 0x10) + uVar13 * 4);
            *(undefined4 *)(iVar11 + 0x24) = uVar5;
            *(undefined4 *)(puVar2[0x1b] + iVar4 + 0x10) = uVar5;
          }
          func_0x0c3d532c(iRam200cea30,iVar11 + 0x14);
        }
        iVar11 = *(int *)(iVar11 + 4);
        iVar4 = iVar4 + 0x14;
      } while (iVar11 != *(int *)(param_1 + 0x128));
      uVar5 = 5;
code_r0x0c2911c0:
      FUN_0c28ea10(param_1,uVar5);
      return;
    }
    uVar13 = 0x2c6c570f;
    uVar5 = 0x2c6c637f;
    break;
  default:
    goto LAB_0c290c76;
  }
  uVar7 = 0x2c69d82e;
  uVar6 = 0x2c63b1de;
code_r0x0c2911f8:
  func_0x0c06b0e8(3,uVar6,uVar7,uVar5,uVar13);
LAB_0c290c76:
  return;
}


