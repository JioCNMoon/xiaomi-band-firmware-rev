//  @ 0xc3de9ec  (thumb)

uint FUN_0c3de9ec(int param_1,int param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  char cVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int *piVar21;
  uint uStack_130;
  uint uStack_12c;
  uint uStack_128;
  
  iVar15 = *(int *)(param_1 + 0x38);
  uVar14 = *(uint *)(param_1 + 0x30);
  uVar19 = *(undefined4 *)(param_1 + 0x3c);
  uVar16 = *(undefined4 *)(param_1 + 0x28);
  switch(*(byte *)(iVar15 + 0xb) >> 4) {
  case 0:
    uVar20 = *(undefined4 *)(param_1 + 0x2c);
    iVar7 = func_0x0c1bef90(0x2c759334,param_1);
    func_0x0c1be908();
    *(undefined4 *)(iVar7 + 0x5c) = uVar19;
    *(uint *)(iVar7 + 0x60) = uVar14;
    *(int *)(iVar7 + 0x58) = iVar15;
    *(undefined4 *)(iVar7 + 0x24) = uVar20;
    if (*(char *)(iVar15 + 0x1c) == '\0') {
      iVar6 = func_0x0c1debbc(iVar7);
      func_0x0c1baf58(iVar6,(int)*(short *)(iVar15 + 0x22),(int)*(short *)(iVar15 + 0x24));
      func_0x0c1c305a(iVar6,*(undefined4 *)(iVar15 + 0x10),0);
      func_0x0c1e4584(iVar6,1);
      func_0x0c1c303a(iVar6,*(uint *)(iVar15 + 0x18) | 0xff000000,0);
      func_0x0c1c304a(iVar6,*(undefined1 *)(iVar15 + 0x14),0);
      func_0x0c1c308a(iVar6,*(undefined1 *)(iVar15 + 0x1d),0);
      func_0x0c1c306a(iVar6,(int)*(char *)(iVar15 + 0x1f),0);
      func_0x0c1c307a(iVar6,(int)*(short *)(iVar15 + 0x26),0);
      func_0x0c1e44d8(iVar6,*(undefined1 *)(iVar15 + 0x1e));
    }
    else if (*(char *)(iVar15 + 0x1c) == '\x01') {
      iVar6 = func_0x0c3bbecc(iVar7);
      func_0x0c1c305a(iVar6,*(undefined4 *)(iVar15 + 0x10),0);
      func_0x0c3bd8ec(iVar6);
      *(byte *)(iVar6 + 0x44) = *(byte *)(iVar6 + 0x44) | 1;
      func_0x0c3bd8ec(iVar6);
      func_0x0c1c303a(iVar6,*(uint *)(iVar15 + 0x18) | 0xff000000,0);
      func_0x0c3bd8ec(iVar6);
      func_0x0c1c304a(iVar6,*(undefined1 *)(iVar15 + 0x14),0);
      func_0x0c3bd8ec(iVar6);
      func_0x0c1c308a(iVar6,*(undefined1 *)(iVar15 + 0x1d),0);
      func_0x0c3bd8ec(iVar6);
      func_0x0c1c306a(iVar6,(int)*(char *)(iVar15 + 0x1f),0);
      func_0x0c3bd8ec(iVar6);
      *(undefined2 *)(iVar6 + 0x2c) = *(undefined2 *)(iVar15 + 0x22);
      func_0x0c3bd8ec(iVar6);
      cVar11 = *(char *)(iVar15 + 0x28);
      if (cVar11 != '\x01') {
        cVar11 = (cVar11 == '\x02') * '\x02';
      }
      *(char *)(iVar6 + 0x46) = cVar11;
      func_0x0c3bd8ec(iVar6);
      *(short *)(iVar6 + 0x2e) = *(short *)(iVar15 + 0x24) / 10 + -0x5a;
      func_0x0c3bd8ec(iVar6);
      *(short *)(iVar6 + 0x30) = *(short *)(iVar15 + 0x26) / 10;
      func_0x0c3bd8ec(iVar6);
    }
    else {
      iVar6 = 0;
    }
    *(int *)(iVar7 + 0x28) = iVar6;
    uVar19 = *(undefined4 *)(iVar7 + 0x5c);
    uVar14 = (uint)*(byte *)(iVar15 + 0x35);
    if (uVar14 == 0) {
      cVar11 = *(char *)(iVar15 + 0x2a);
      *(char *)(iVar7 + 0x4c) = cVar11;
      if (cVar11 == '\0') {
        uStack_130 = uVar14;
        uStack_12c = uVar14;
        uStack_128 = uVar14;
        start_poll(iVar7,0,0,0,0);
      }
      else {
        iVar6 = func_0x0c07110c(8);
        *(int *)(iVar7 + 0x54) = iVar6;
        if (iVar6 == 0) {
          uVar16 = 0x2c7561d2;
        }
        else {
          iVar6 = func_0x0c07110c(*(undefined1 *)(iVar15 + 0x2a),4);
          *(int *)(iVar7 + 0x50) = iVar6;
          if (iVar6 != 0) {
            for (iVar6 = 0; iVar6 < (int)(uint)*(byte *)(iVar15 + 0x2a); iVar6 = iVar6 + 1) {
              *(undefined4 *)(*(int *)(iVar7 + 0x50) + iVar6 * 4) =
                   *(undefined4 *)(*(int *)(iVar15 + 0x2c) + iVar6 * 4);
              iVar4 = FUN_0c3d7628(*(undefined2 *)(*(int *)(iVar7 + 0x50) + iVar6 * 4));
              iVar8 = *(int *)(iVar7 + 0x54);
              iVar17 = iVar8 + iVar6 * 8;
              if (*(char *)(iVar4 + 8) == '\0') {
                *(undefined1 *)(iVar8 + iVar6 * 8) = 0;
                *(undefined4 *)(iVar17 + 4) = *(undefined4 *)(iVar4 + 4);
              }
              else if (*(char *)(iVar4 + 8) == '\x01') {
                *(undefined1 *)(iVar8 + iVar6 * 8) = 1;
                if (*(int *)(iVar17 + 4) != 0) {
                  func_0x0c070790();
                  *(undefined4 *)(iVar17 + 4) = 0;
                }
                iVar8 = func_0x0c434888(*(undefined4 *)(iVar4 + 4));
                iVar8 = func_0x0c07110c(iVar8 + 1);
                *(int *)(iVar17 + 4) = iVar8;
                if (iVar8 == 0) {
                  func_0x0c06b0e8(3,0x2c755ea6,0x2c69dc67,0x2c758efa);
                }
                else {
                  uVar20 = *(undefined4 *)(iVar4 + 4);
                  uVar16 = func_0x0c434888(uVar20);
                  func_0x0c4349f0(iVar8,uVar20,uVar16);
                }
              }
            }
            uStack_130 = 0;
            uStack_12c = 0;
            uStack_128 = 0;
            start_poll(iVar7,0,0,0,0);
            for (iVar6 = 0; iVar6 < (int)(uint)*(byte *)(iVar15 + 0x2a); iVar6 = iVar6 + 1) {
              func_0x0c46daac(uVar19,*(undefined2 *)(*(int *)(iVar15 + 0x2c) + iVar6 * 4),iVar7,
                              &UNK_0c45e279,0,0);
            }
            return 1;
          }
          func_0x0c070790(*(undefined4 *)(iVar7 + 0x54));
          uVar16 = 0x2c7561f8;
          *(undefined4 *)(iVar7 + 0x54) = 0;
        }
        func_0x0c06b0e8(3,uVar16,0x2c69dc67,0x2c758efa);
      }
      return 1;
    }
    iVar6 = *(int *)(iVar7 + 0x58);
    if (((param_3 != 0) && (*(char *)(param_3 + 0x70) != '\0')) &&
       (piVar21 = *(int **)(param_3 + 0x74), piVar21 != (int *)0x0)) {
      for (iVar4 = 0; iVar4 < piVar21[1]; iVar4 = iVar4 + 1) {
        if (piVar21[iVar4 * 4 + 2] == *(int *)(iVar7 + 0x24)) {
          iVar6 = 0;
          goto LAB_0c3ded6e;
        }
      }
    }
    cVar11 = *(char *)(iVar6 + 0x2a);
    if ((cVar11 == '\0') || ((cVar11 == '\x01' && (*(int *)(iVar6 + 0x2c) != 0)))) {
      if (*(char *)(iVar6 + 0x3c) != '\0') {
        if ((cVar11 == '\0') ||
           (iVar6 = FUN_0c3d7628(**(undefined2 **)(iVar6 + 0x2c)), *(char *)(iVar6 + 8) == '\0')) {
          iVar6 = *(int *)(iVar7 + 0x58);
          uVar9 = (uint)*(byte *)(iVar6 + 0x3c);
          if (*(undefined4 **)(iVar6 + 0x2c) != (undefined4 *)0x0) {
            *(undefined4 *)(iVar7 + 0x30) = **(undefined4 **)(iVar6 + 0x2c);
          }
          iVar4 = func_0x0c07110c(uVar9,4);
          *(int *)(iVar7 + 0x44) = iVar4;
          if (iVar4 != 0) {
            *(uint *)(iVar7 + 0x40) = uVar9;
            uVar13 = *(uint *)(iVar6 + 0x40);
            uVar18 = uVar13;
            for (iVar4 = 0; iVar4 < (int)uVar9; iVar4 = iVar4 + 1) {
              if (*(byte *)(iVar6 + 0x34) + uVar13 <= uVar18) goto LAB_0c3dee42;
              iVar8 = func_0x0c434888(uVar18);
              iVar8 = func_0x0c07110c(iVar8 + 1);
              if (iVar8 == 0) {
                uVar19 = 0x2c758044;
                uVar16 = 0x2c756323;
                goto LAB_0c3dedc6;
              }
              iVar17 = func_0x0c434888(uVar18);
              func_0x0c4349f0(iVar8,uVar18,iVar17 + 1);
              *(int *)(*(int *)(iVar7 + 0x44) + iVar4 * 4) = iVar8;
              iVar8 = func_0x0c434888(uVar18);
              uVar18 = uVar18 + iVar8 + 1;
            }
            goto LAB_0c3def3a;
          }
          uVar19 = 0x2c758044;
          uVar16 = 0x2c7562fd;
          goto LAB_0c3dedc6;
        }
        uVar16 = 0x2c7562d9;
        goto LAB_0c3ded8e;
      }
    }
    else {
      func_0x0c06b0e8(3,0x2c7562b1,0x2c69dc67,0x2c758a91,cVar11);
    }
    goto LAB_0c3ded18;
  case 1:
    bVar1 = *(byte *)(param_1 + 0x40);
    if (uVar14 == 0) {
      uVar16 = 0x2c758a79;
code_r0x0c3df030:
      uVar19 = 0x2c752390;
      goto code_r0x0c3ded1e;
    }
    uVar9 = (bVar1 & 0xf) << 0x13 | *(uint *)(iVar15 + 0x10);
    iVar15 = FUN_0c3de648(uVar14,uVar16,uVar9);
    if (iVar15 != 0) {
      iVar7 = func_0x0c1bef90(0x2c754934,param_1);
      func_0x0c1be908();
      *(undefined2 *)(iVar7 + 0xc4) = 0x100;
      *(undefined4 *)(iVar7 + 200) = uVar16;
      *(uint *)(iVar7 + 0xcc) = uVar9;
      *(uint *)(iVar7 + 0xd0) = uVar14;
      *(int *)(iVar7 + 0xd8) = iVar15;
      *(byte *)(iVar7 + 0xdc) = bVar1;
      FUN_0c3d85a4(iVar7,*(undefined4 *)(param_1 + 0x38),0);
      return 1;
    }
    uVar16 = 0x2c758a79;
    break;
  case 2:
    iVar15 = FUN_0c3d53d0(param_1,uVar14,uVar16,
                          (*(byte *)(param_1 + 0x40) & 0xf) << 0x13 | *(uint *)(iVar15 + 0x10));
    if (iVar15 != 0) {
      return 1;
    }
    return 0;
  case 3:
    if (uVar14 == 0) {
      uVar16 = 0x2c758005;
      goto code_r0x0c3df030;
    }
    iVar7 = FUN_0c3de648(uVar14,uVar16,
                         *(uint *)(iVar15 + 0x10) | (*(byte *)(param_1 + 0x40) & 0xf) << 0x13);
    if (iVar7 != 0) {
      iVar6 = func_0x0c1bef90(0x2c754914,param_1);
      func_0x0c1be908();
      *(undefined4 *)(iVar6 + 0x58) = uVar16;
      *(undefined2 *)(iVar6 + 0x54) = 0x100;
      uVar16 = *(undefined4 *)(iVar15 + 0x10);
      *(int *)(iVar6 + 0x68) = iVar7;
      *(undefined4 *)(iVar6 + 0x6c) = uVar19;
      *(undefined4 *)(iVar6 + 0x5c) = uVar16;
      *(uint *)(iVar6 + 0x60) = uVar14;
      *(int *)(iVar6 + 0x70) = iVar15;
      *(undefined2 *)(iVar6 + 0x74) = 0x7fff;
      uVar2 = *(ushort *)(iVar7 + 0xc);
      bVar1 = *(byte *)(iVar7 + 8);
      uVar3 = *(ushort *)(iVar7 + 0xe);
      uVar16 = *(undefined4 *)(iVar7 + 0x14);
      *(undefined4 *)(iVar6 + 0x40) = *(undefined4 *)(iVar7 + 0x10);
      *(undefined4 *)(iVar6 + 0x44) = uVar16;
      *(uint *)(iVar6 + 0x3c) =
           bVar1 & 0x1f | (uVar2 & 0x7ff) << 10 | (uint)uVar3 << 0x15 |
           *(uint *)(iVar6 + 0x3c) & 0x300;
      func_0x0c1e17d8(iVar6,iVar6 + 0x3c);
      if ((int)((uint)*(byte *)(iVar15 + 0x14) << 0x1f) < 0) {
        func_0x0c46daac(uVar19,*(undefined2 *)(iVar15 + 0x18),iVar6,&UNK_0c452de3,0,0);
      }
      if ((int)((uint)*(byte *)(iVar15 + 0x14) << 0x1e) < 0) {
        func_0x0c46daac(uVar19,*(undefined2 *)(iVar15 + 0x1c),iVar6,&UNK_0c452e09,0,0);
      }
      func_0x0c1e067c(iVar6,(int)*(short *)(*(int *)(param_1 + 0x38) + 0x20),
                      (int)*(short *)(*(int *)(param_1 + 0x38) + 0x22));
      return 1;
    }
    uVar16 = 0x2c758005;
    break;
  case 4:
    bVar1 = *(byte *)(param_1 + 0x40);
    uVar9 = *(uint *)(iVar15 + 0x10);
    if (uVar14 != 0) {
      iVar7 = func_0x0c1bef90(0x2c7548d4,param_1);
      func_0x0c1be908();
      *(undefined4 *)(iVar7 + 0x84) = uVar19;
      *(int *)(iVar7 + 0x88) = iVar15;
      *(uint *)(iVar7 + 0x78) = uVar9 | (bVar1 & 0xf) << 0x13;
      *(uint *)(iVar7 + 0x7c) = uVar14;
      *(undefined1 *)(iVar7 + 0x24) = 0;
      *(undefined2 *)(iVar7 + 0x70) = 0x100;
      *(undefined4 *)(iVar7 + 0x74) = uVar16;
      *(byte *)(iVar7 + 0x8c) = bVar1;
      FUN_0c3d5488(iVar7,*(undefined4 *)(param_1 + 0x38),0x7fffffff);
      return 1;
    }
    goto code_r0x0c3df1ec;
  case 5:
    bVar1 = *(byte *)(param_1 + 0x40);
    uVar9 = *(uint *)(iVar15 + 0x10);
    if (uVar14 != 0) {
      iVar7 = func_0x0c1bef90(0x2c7548d4,param_1);
      func_0x0c1be908();
      *(uint *)(iVar7 + 0x78) = (bVar1 & 0xf) << 0x13 | uVar9;
      *(uint *)(iVar7 + 0x7c) = uVar14;
      *(undefined4 *)(iVar7 + 0x84) = uVar19;
      *(int *)(iVar7 + 0x88) = iVar15;
      *(byte *)(iVar7 + 0x8c) = bVar1;
      *(undefined1 *)(iVar7 + 0x24) = 1;
      *(undefined2 *)(iVar7 + 0x70) = 0x100;
      *(undefined4 *)(iVar7 + 0x74) = uVar16;
      FUN_0c3d567c(iVar7,*(undefined4 *)(param_1 + 0x38),0x7fffffff,0);
      return 1;
    }
code_r0x0c3df1ec:
    func_0x0c1d97ec(3,0x2c756367,0x49,0x2c7591a3,0x2c752399);
  default:
    goto LAB_0c3def98;
  }
  func_0x0c06b0e8(3,0x2c752c9b,0x2c69dc67,uVar16);
LAB_0c3def98:
  return 0;
LAB_0c3ded6e:
  if (iVar6 == piVar21[iVar4 * 4 + 4]) goto code_r0x0c3ded72;
  if (*(int *)(piVar21[iVar4 * 4 + 5] + iVar6 * 4) == 0) goto LAB_0c3ded18;
  iVar6 = iVar6 + 1;
  goto LAB_0c3ded6e;
code_r0x0c3ded72:
  if ((piVar21[iVar4 * 4 + 3] == 0) ||
     (iVar6 = FUN_0c3d7628(piVar21[iVar4 * 4 + 3] & 0xffff), *(char *)(iVar6 + 8) == '\0')) {
    iVar8 = *(int *)(iVar7 + 0x58);
    iVar17 = *piVar21;
    iVar6 = func_0x0c07110c(piVar21[iVar4 * 4 + 4],4);
    *(int *)(iVar7 + 0x44) = iVar6;
    if (iVar6 == 0) {
      uVar19 = 0x2c7586e4;
      uVar16 = 0x2c756245;
LAB_0c3dedc6:
      func_0x0c06b0e8(3,uVar16,0x2c69dc67,uVar19);
    }
    else {
      *(int *)(iVar7 + 0x40) = piVar21[iVar4 * 4 + 4];
      *(int *)(iVar7 + 0x30) = piVar21[iVar4 * 4 + 3];
      for (uVar9 = 0; uVar9 < (uint)piVar21[iVar4 * 4 + 4]; uVar9 = uVar9 + 1) {
        uVar12 = *(undefined4 *)(piVar21[iVar4 * 4 + 5] + uVar9 * 4);
        iVar6 = func_0x0c434888(uVar12);
        iVar10 = *(int *)(iVar7 + 0x44);
        uVar20 = func_0x0c07110c(iVar6 + 1);
        *(undefined4 *)(iVar10 + uVar9 * 4) = uVar20;
        iVar6 = *(int *)(*(int *)(iVar7 + 0x44) + uVar9 * 4);
        if (iVar6 == 0) {
          uVar19 = 0x2c7586e4;
          uVar16 = 0x2c756261;
          goto LAB_0c3dedc6;
        }
        iVar10 = func_0x0c434888(uVar12);
        func_0x0c4349f0(iVar6,uVar12,iVar10 + 1);
      }
      if (iVar17 == 0) {
LAB_0c3def3a:
        iVar6 = FUN_0c3de93c(iVar7,param_2,uVar16);
        if (iVar6 != 0) {
LAB_0c3def4c:
          *(undefined1 *)(iVar7 + 0x2c) = 1;
          if (*(char *)(iVar15 + 0x1c) == '\0') {
            func_0x0c1e4584(*(undefined4 *)(iVar7 + 0x28));
          }
          if (*(int *)(iVar7 + 0x38) != 0) {
            if (*(char *)(iVar15 + 0x1c) == '\0') {
              func_0x0c1c305a(*(undefined4 *)(iVar7 + 0x28));
            }
            else if (*(char *)(iVar15 + 0x1c) == '\x01') {
              uVar16 = *(undefined4 *)(iVar7 + 0x28);
              func_0x0c1c305a(uVar16,*(int *)(iVar7 + 0x38),0);
              func_0x0c3bd8ec(uVar16);
            }
          }
          uStack_130 = *(uint *)(iVar7 + 0x30);
          if (uStack_130 == 0) {
            uStack_12c = uStack_130;
            uStack_128 = uStack_130;
            FUN_0c3daf94(iVar7,0,0,0,0);
            return uVar14;
          }
          puVar5 = (undefined4 *)FUN_0c3d7628(uStack_130 & 0xffff);
          FUN_0c3daf94(iVar7,*puVar5,puVar5[1],puVar5[2],0);
          func_0x0c46daac(uVar19,*(undefined2 *)(iVar7 + 0x30),iVar7,&UNK_0c45af95,0,0);
          return uVar14;
        }
      }
      else {
        if (param_2 == 0) {
          func_0x0c06b0e8(3,0x2c75627e,0x2c69dc67,0x2c758a57);
        }
        else {
          uVar9 = func_0x0c3d2d0c(param_2);
          if (uVar9 < 3) {
            func_0x0c068350(&uStack_130,0x100,0x2c6c4c33,*(undefined4 *)(uVar9 * 4 + 0x200ce85c),
                            param_2,0x2c6c8085);
          }
          else {
            func_0x0c06b0e8(3,0x2c6c4c0c,0x2c69dc67,0x2c758a57,uVar9);
          }
        }
        func_0x0c478536(&uStack_130,0x2c65f041,0x100);
        func_0x0c478536(&uStack_130,iVar17,0x100);
        uVar16 = func_0x0c1e0b70(iVar17,&uStack_130);
        *(undefined4 *)(iVar7 + 0x34) = uVar16;
        iVar6 = func_0x0c1e65f0(iVar17,*(undefined2 *)(iVar8 + 0x30),0);
        *(int *)(iVar7 + 0x38) = iVar6;
        if ((iVar6 != 0) && (iVar6 != 0x2c681730)) goto LAB_0c3def4c;
      }
    }
LAB_0c3dee42:
    FUN_0c3daff4(iVar7);
  }
  else {
    uVar16 = 0x2c756220;
LAB_0c3ded8e:
    func_0x0c06b0e8(3,uVar16,0x2c69dc67,0x2c758a91);
  }
LAB_0c3ded18:
  uVar16 = 0x2c758cc1;
  uVar19 = 0x2c75634a;
code_r0x0c3ded1e:
  func_0x0c06b0e8(3,uVar19,0x2c69dc67,uVar16);
  return uVar14;
}


