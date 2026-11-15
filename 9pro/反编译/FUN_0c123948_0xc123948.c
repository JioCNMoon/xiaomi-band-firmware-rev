//  @ 0xc123948  (thumb)

uint FUN_0c123948(int param_1,undefined1 *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  uint uStack_3c;
  undefined4 uStack_38;
  uint auStack_34 [2];
  
  iVar14 = *(int *)(param_1 + 0xc);
  puVar10 = *(undefined4 **)(param_1 + 0x124);
  uVar15 = *(undefined4 *)(iVar14 + 0x130);
  pbVar12 = *(byte **)(param_1 + 0x834);
  *param_2 = 0;
  if (puVar10[1] != 0) {
    uVar5 = *puVar10;
    uVar2 = small_work_cb();
    (*pcRam200a19cc)(uVar5);
    if (uVar2 != 0) {
      return uVar2;
    }
  }
  func_0x0c12d600(param_1,0x2c653d3a,*(undefined1 *)(iVar14 + 0x2a4));
  switch(*(undefined1 *)(iVar14 + 0x2a4)) {
  case 0:
    uVar2 = func_0x0c12d536(param_1,uVar15,puVar10 + 3,1,auStack_34);
    if (uVar2 != 0) break;
    if (auStack_34[0] == 0) {
      func_0x0c12f298(param_1,0x2c653d51);
      *param_2 = 1;
      return 0x38;
    }
    func_0x0c12d58c(param_1,1,puVar10 + 3);
    puVar10[2] = 0;
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2a4) = 1;
  case 1:
    while (uVar2 = func_0x0c12d536(param_1,uVar15,&uStack_38,1,auStack_34), auStack_34[0] != 0) {
      func_0x0c12d58c(param_1,1,&uStack_38);
      iVar11 = puVar10[2];
      puVar10[2] = iVar11 + 1;
      pbVar12[iVar11] = (byte)uStack_38;
      if (-1 < (char)(byte)uStack_38) break;
      if (3 < (uint)puVar10[2]) {
        return 8;
      }
    }
    if (uVar2 == 0) {
      uVar2 = 0x80;
      iVar8 = 1;
      iVar11 = 0;
      pbVar13 = pbVar12;
      while ((pbVar13 != pbVar12 + puVar10[2] && ((int)(uVar2 << 0x18) < 0))) {
        uVar2 = (uint)*pbVar13;
        iVar11 = iVar8 * (uVar2 & 0x7f) + iVar11;
        iVar8 = iVar8 << 7;
        pbVar13 = pbVar13 + 1;
      }
      puVar10[4] = iVar11;
      puVar10[2] = 0;
      if (iVar11 != 0) {
        cVar1 = *(char *)(iVar14 + 0x2a5);
        iVar14 = *(int *)(param_1 + 0xc);
        *(char *)(iVar14 + 0x2a4) = cVar1;
        if (cVar1 != '\0') {
          return 0;
        }
        *(undefined1 *)(iVar14 + 0x2a5) = 7;
        return 0;
      }
      *(undefined2 *)(*(int *)(param_1 + 0xc) + 0x2a4) = 0;
      if (*(char *)(puVar10 + 3) != -0x20) {
        return 0;
      }
      func_0x0c12d600(param_1,0x2c653d69);
      *param_2 = 1;
      return 0;
    }
    break;
  case 2:
    uVar2 = func_0x0c12d536(param_1,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x130),&uStack_38,2,
                            auStack_34);
    if (uVar2 == 0) {
      func_0x0c12d58c(param_1,1,&uStack_38,auStack_34[0]);
      if ((int)auStack_34[0] < 2) {
        return 8;
      }
      if ((byte)uStack_38 != '\0' || uStack_38._1_1_ != '\0') {
        func_0x0c12f298(param_1,0x2c653d78,0,0,uStack_38 & 0xff,uStack_38._1_1_);
        return 8;
      }
      uStack_3c = uVar2;
      if (*(char *)(param_1 + 0xbfc) == '\x01') {
        iVar8 = *(int *)(param_1 + 0x160);
        iVar11 = *(int *)(param_1 + 0x168);
        if (iVar8 == 0) {
          *(undefined1 *)(iVar14 + 0x2a5) = 0;
          return 0x2b;
        }
        if (*(int *)(param_1 + 0x16c) < 0) {
          iVar11 = func_0x0c434888(iVar8);
        }
        uVar2 = FUN_0c11e97c(param_1,&uStack_3c,&uStack_38);
        if (uVar2 == 0) {
          iVar16 = uStack_38 + 2 + iVar11;
          iVar3 = FUN_0c11e700(auStack_34,iVar16);
          puVar4 = (undefined1 *)(*pcRam200a19d0)(iVar16 + 1 + iVar3);
          if (puVar4 == (undefined1 *)0x0) {
            uVar2 = 0x1b;
          }
          else {
            *puVar4 = 0x30;
            func_0x0c4349f0(puVar4 + 1,auStack_34,iVar3);
            puVar4[iVar3 + 1] = (char)(uStack_38 >> 8);
            puVar4[iVar3 + 2] = (char)uStack_38;
            func_0x0c4349f0(puVar4 + iVar3 + 3,uStack_3c,uStack_38);
            iVar3 = iVar3 + 3 + uStack_38;
            func_0x0c4349f0(puVar4 + iVar3,iVar8,iVar11);
            uVar2 = small_work_cb(param_1,puVar4,iVar11 + iVar3);
          }
        }
        else {
          puVar4 = (undefined1 *)0x0;
        }
        (*pcRam200a19cc)(puVar4);
        (*pcRam200a19cc)(uStack_3c);
        if (uVar2 == 0) {
          puVar10 = *(undefined4 **)(param_1 + 0x124);
          uVar2 = small_work_cb(param_1,0x2c65532d,2);
          (*pcRam200a19cc)(*puVar10);
          *puVar10 = 0;
          *param_2 = 1;
        }
        *(undefined1 *)(iVar14 + 0x2a5) = 0;
        break;
      }
      iVar14 = *(int *)(param_1 + 0xc);
      uVar2 = FUN_0c11e97c(param_1,&uStack_3c,&uStack_38);
      uVar9 = uStack_38;
      puVar4 = (undefined1 *)0x0;
      if (uVar2 == 0) {
        *(int *)(iVar14 + 0x2a8) = *(int *)(iVar14 + 0x2a8) + 1;
        iVar11 = FUN_0c11e700(auStack_34,uStack_38 + 5);
        iVar8 = uVar9 + 6 + iVar11;
        puVar4 = (undefined1 *)(*pcRam200a19d0)(iVar8);
        if (puVar4 == (undefined1 *)0x0) {
          uVar2 = 0x1b;
        }
        else {
          *puVar4 = 0x82;
          func_0x0c4349f0(puVar4 + 1,auStack_34,iVar11);
          puVar4[iVar11 + 1] = (char)((uint)*(undefined4 *)(iVar14 + 0x2a8) >> 8);
          puVar4[iVar11 + 2] = (char)*(undefined4 *)(iVar14 + 0x2a8);
          puVar4[iVar11 + 3] = (char)(uStack_38 >> 8);
          puVar4[iVar11 + 4] = (char)uStack_38;
          func_0x0c4349f0(puVar4 + iVar11 + 5,uStack_3c,uStack_38);
          puVar4[uStack_38 + iVar11 + 5] = 0;
          uVar2 = small_work_cb(param_1,puVar4,iVar8);
        }
      }
      (*pcRam200a19cc)(uStack_3c);
      (*pcRam200a19cc)(puVar4);
      if (uVar2 != 0) break;
      uVar6 = 0x300;
      iVar14 = *(int *)(param_1 + 0xc);
      uVar2 = 0;
      goto code_r0x0c123cda;
    }
    break;
  case 3:
  case 5:
  case 6:
    iVar14 = *(int *)(param_1 + 0xc);
    uVar15 = *(undefined4 *)(param_1 + 0x834);
    uVar5 = *(undefined4 *)(iVar14 + 0x130);
    iVar11 = *(int *)(param_1 + 0x124);
    switch(*(undefined1 *)(iVar14 + 0x2a4)) {
    case 3:
    case 5:
      goto code_r0x0c123d06;
    case 4:
      goto code_r0x0c123d88;
    case 6:
code_r0x0c123d4c:
      uVar2 = *(uint *)(param_1 + 0x48c);
      if (*(uint *)(iVar11 + 8) <= *(uint *)(param_1 + 0x48c)) {
        uVar2 = *(uint *)(iVar11 + 8);
      }
      uVar2 = func_0x0c12d536(param_1,uVar5,uVar15,uVar2,auStack_34);
      if (uVar2 != 0) {
        if (uVar2 == 0x51) {
          func_0x0c12d600(param_1,0x2c653db7);
          return 0;
        }
        return uVar2;
      }
      if (auStack_34[0] == 0) {
        func_0x0c12d600(param_1,0x2c653dc5);
        return 0x12;
      }
      func_0x0c12d58c(param_1,3,uVar15,auStack_34[0]);
      *(uint *)(iVar11 + 8) = *(int *)(iVar11 + 8) - auStack_34[0];
      iVar8 = auStack_34[0] + *(uint *)(param_1 + 0x88);
      iVar14 = *(int *)(param_1 + 0x8c) +
               ((int)auStack_34[0] >> 0x1f) + (uint)CARRY4(auStack_34[0],*(uint *)(param_1 + 0x88));
      *(int *)(param_1 + 0x88) = iVar8;
      *(int *)(param_1 + 0x8c) = iVar14;
      *(int *)(param_1 + 0x698) = iVar8;
      *(int *)(param_1 + 0x69c) = iVar14;
      uVar2 = func_0x0c12f700(param_1,1,uVar15,auStack_34[0]);
      if (uVar2 != 0) break;
      uVar2 = 0;
      if (*(int *)(iVar11 + 8) != 0) {
        return 0;
      }
      goto code_r0x0c123de0;
    default:
      goto code_r0x0c123a4a;
    }
  default:
    func_0x0c12f298(param_1,0x2c653dd9);
LAB_0c123df6:
    *param_2 = 1;
    return 0;
  }
code_r0x0c123bf4:
  if (uVar2 == 0x51) {
    return 0;
  }
  return uVar2;
code_r0x0c123d06:
  bVar7 = *(byte *)(iVar11 + 0xc) & 0xf0;
  if (bVar7 == 0x30) {
    *(undefined1 *)(iVar14 + 0x2a4) = 6;
    uVar9 = *(uint *)(iVar11 + 0x10);
    func_0x0c12d600(param_1,0x2c653d9b,uVar9);
    uVar2 = *(uint *)(param_1 + 0x4a0) | *(uint *)(param_1 + 0x4a4);
    if ((uVar2 != 0) &&
       ((int)*(uint *)(param_1 + 0x4a4) < (int)(uint)(*(uint *)(param_1 + 0x4a0) < uVar9))) {
      func_0x0c12f298(param_1,0x2c62573d);
      return 0x3f;
    }
    func_0x0c13beea(param_1,uVar2,uVar9,0);
    *(uint *)(param_1 + 0x78) = uVar9;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(uint *)(iVar11 + 8) = uVar9;
    goto code_r0x0c123d4c;
  }
  if (bVar7 != 0x90) {
    if (bVar7 != 0xe0) {
      return 8;
    }
    func_0x0c12d600(param_1,0x2c653d69);
    goto LAB_0c123df6;
  }
  *(undefined1 *)(iVar14 + 0x2a4) = 4;
code_r0x0c123d88:
  iVar14 = *(int *)(param_1 + 0xc);
  uVar2 = func_0x0c12d536(param_1,*(undefined4 *)(iVar14 + 0x130),&uStack_38,3,auStack_34);
  if (uVar2 == 0) {
    func_0x0c12d58c(param_1,1,&uStack_38,auStack_34[0]);
    if (((((int)auStack_34[0] < 3) ||
         (uVar2 = *(uint *)(iVar14 + 0x2a8), (uStack_38 & 0xff) != (uVar2 << 0x10) >> 0x18)) ||
        ((uStack_38 >> 8 & 0xff) != (uVar2 & 0xff))) ||
       (uVar2 = uStack_38 >> 0x10 & 0xff, uVar2 != 0)) {
code_r0x0c123a4a:
      return 8;
    }
code_r0x0c123de0:
    uVar6 = 0x500;
    iVar14 = *(int *)(param_1 + 0xc);
code_r0x0c123cda:
    *(undefined2 *)(iVar14 + 0x2a4) = uVar6;
    return uVar2;
  }
  goto code_r0x0c123bf4;
}


