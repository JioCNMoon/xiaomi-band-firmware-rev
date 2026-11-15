// sensor_compass @ 0xc099f54  (thumb)

int sensor_compass(int *param_1,int param_2)

{
  short sVar1;
  undefined1 uVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined2 uVar18;
  uint uVar19;
  byte *pbVar20;
  undefined1 *puVar21;
  uint uVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  byte *pbVar28;
  uint uVar29;
  int iVar30;
  byte *pbVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  uint uVar35;
  bool bVar36;
  undefined1 *puStack_40;
  uint uStack_3c;
  int iStack_38;
  uint uStack_34;
  uint auStack_2c [2];
  
  iVar5 = FUN_0c099eb4();
  if (((iVar5 != 0) || (param_1[3] == 0)) || ((*param_1 == 0 && (param_1[1] != 0)))) {
code_r0x0c09a4e8:
    return -2;
  }
  uVar18 = 0x3f3f;
  iVar5 = param_1[7];
  uVar26 = *(uint *)(iVar5 + 0x40);
  bVar36 = *(short *)(iVar5 + 4) == 0x3f3f;
  if (bVar36) {
    uVar18 = 0x3f40;
  }
  if (bVar36) {
    *(undefined2 *)(iVar5 + 4) = uVar18;
  }
  uStack_3c = param_1[4];
  pbVar31 = (byte *)*param_1;
  uVar19 = param_1[1];
  iStack_38 = 0;
  uVar29 = *(uint *)(iVar5 + 0x3c);
  uVar17 = uVar19;
  puStack_40 = (undefined1 *)param_1[3];
  uStack_34 = uStack_3c;
code_r0x0c099fb8:
  switch(*(undefined2 *)(iVar5 + 4)) {
  case 0x3f34:
    if (*(int *)(iVar5 + 0xc) == 0) {
      uVar18 = 0x3f40;
      goto code_r0x0c09a010;
    }
    for (; uVar26 < 0x10; uVar26 = uVar26 + 8) {
      if (uVar17 == 0) goto code_r0x0c09a332;
      uVar17 = uVar17 - 1;
      uVar29 = uVar29 + ((uint)*pbVar31 << (uVar26 & 0xff));
      pbVar31 = pbVar31 + 1;
    }
    if ((-1 < *(int *)(iVar5 + 0xc) << 0x1e) || (uVar29 != 0x8b1f)) {
      if (*(int *)(iVar5 + 0x24) != 0) {
        *(undefined4 *)(*(int *)(iVar5 + 0x24) + 0x30) = 0xffffffff;
      }
      if ((-1 < *(int *)(iVar5 + 0xc) << 0x1f) ||
         (uVar22 = (uVar29 & 0xff) * 0x100 + (uVar29 >> 8), uVar22 != (uVar22 / 0x1f) * 0x1f)) {
        iVar27 = 0x2c6261c8;
        break;
      }
      if ((uVar29 & 0xf) != 8) goto code_r0x0c09a0a0;
      uVar29 = uVar29 >> 4;
      uVar26 = uVar26 - 4;
      uVar22 = (uVar29 & 0xf) + 8;
      if (*(uint *)(iVar5 + 0x28) == 0) {
        *(uint *)(iVar5 + 0x28) = uVar22;
        if (uVar22 < 0x10) {
code_r0x0c09a0c4:
          uVar26 = 0;
          *(int *)(iVar5 + 0x18) = 1 << uVar22;
          *(undefined4 *)(iVar5 + 0x1c) = 1;
          *(undefined4 *)(iVar5 + 0x14) = 0;
          param_1[0xc] = 1;
          uVar18 = 0x3f3d;
          if ((uVar29 & 0x200) == 0) {
            uVar18 = 0x3f3f;
          }
          uVar29 = 0;
          *(undefined2 *)(iVar5 + 4) = uVar18;
          goto code_r0x0c099fb8;
        }
      }
      else if ((uVar22 < 0x10) && (uVar22 <= *(uint *)(iVar5 + 0x28))) goto code_r0x0c09a0c4;
      iVar27 = 0x2c6261fa;
      break;
    }
    if (*(int *)(iVar5 + 0x28) == 0) {
      *(undefined4 *)(iVar5 + 0x28) = 0xf;
    }
    uVar26 = 0;
    *(undefined4 *)(iVar5 + 0x1c) = 0;
    auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,0x8b1f);
    uVar7 = FUN_0c097464(0,auStack_2c,2);
    *(undefined4 *)(iVar5 + 0x1c) = uVar7;
    *(undefined2 *)(iVar5 + 4) = 0x3f35;
    uVar29 = uVar26;
    goto code_r0x0c099fb8;
  case 0x3f35:
    for (; uVar26 < 0x10; uVar26 = uVar26 + 8) {
      if (uVar17 == 0) goto code_r0x0c09a332;
      uVar17 = uVar17 - 1;
      uVar29 = uVar29 + ((uint)*pbVar31 << (uVar26 & 0xff));
      pbVar31 = pbVar31 + 1;
    }
    *(uint *)(iVar5 + 0x14) = uVar29;
    if ((uVar29 & 0xff) == 8) {
      if ((uVar29 & 0xe000) == 0) {
        if (*(uint **)(iVar5 + 0x24) != (uint *)0x0) {
          **(uint **)(iVar5 + 0x24) = (uVar29 << 0x17) >> 0x1f;
        }
        if ((*(int *)(iVar5 + 0x14) << 0x16 < 0) && (*(int *)(iVar5 + 0xc) << 0x1d < 0)) {
          auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(short)uVar29);
          uVar7 = FUN_0c097464(*(undefined4 *)(iVar5 + 0x1c),auStack_2c,2);
          *(undefined4 *)(iVar5 + 0x1c) = uVar7;
        }
        uVar26 = 0;
        uVar29 = 0;
        *(undefined2 *)(iVar5 + 4) = 0x3f36;
        goto code_r0x0c09a14c;
      }
      iVar27 = 0x2c62620e;
    }
    else {
code_r0x0c09a0a0:
      iVar27 = 0x2c6261df;
    }
    break;
  case 0x3f36:
code_r0x0c09a14c:
    for (; uVar26 < 0x20; uVar26 = uVar26 + 8) {
      if (uVar17 == 0) goto code_r0x0c09a332;
      uVar17 = uVar17 - 1;
      uVar29 = uVar29 + ((uint)*pbVar31 << (uVar26 & 0xff));
      pbVar31 = pbVar31 + 1;
    }
    if (*(int *)(iVar5 + 0x24) != 0) {
      *(uint *)(*(int *)(iVar5 + 0x24) + 4) = uVar29;
    }
    if ((*(int *)(iVar5 + 0x14) << 0x16 < 0) && (*(int *)(iVar5 + 0xc) << 0x1d < 0)) {
      auStack_2c[0] = uVar29;
      uVar7 = FUN_0c097464(*(undefined4 *)(iVar5 + 0x1c),auStack_2c,4);
      *(undefined4 *)(iVar5 + 0x1c) = uVar7;
    }
    uVar26 = 0;
    uVar29 = 0;
    *(undefined2 *)(iVar5 + 4) = 0x3f37;
  case 0x3f37:
    for (; uVar26 < 0x10; uVar26 = uVar26 + 8) {
      if (uVar17 == 0) goto code_r0x0c09a332;
      uVar17 = uVar17 - 1;
      uVar29 = uVar29 + ((uint)*pbVar31 << (uVar26 & 0xff));
      pbVar31 = pbVar31 + 1;
    }
    if (*(int *)(iVar5 + 0x24) != 0) {
      *(uint *)(*(int *)(iVar5 + 0x24) + 8) = uVar29 & 0xff;
      *(uint *)(*(int *)(iVar5 + 0x24) + 0xc) = uVar29 >> 8;
    }
    if ((*(int *)(iVar5 + 0x14) << 0x16 < 0) && (*(int *)(iVar5 + 0xc) << 0x1d < 0)) {
      auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(short)uVar29);
      uVar7 = FUN_0c097464(*(undefined4 *)(iVar5 + 0x1c),auStack_2c,2);
      *(undefined4 *)(iVar5 + 0x1c) = uVar7;
    }
    uVar26 = 0;
    uVar29 = 0;
    *(undefined2 *)(iVar5 + 4) = 0x3f38;
code_r0x0c09a1b6:
    if ((*(uint *)(iVar5 + 0x14) & 0x400) == 0) {
      uVar22 = uVar29;
      if (*(int *)(iVar5 + 0x24) != 0) {
        *(undefined4 *)(*(int *)(iVar5 + 0x24) + 0x10) = 0;
      }
    }
    else {
      for (; uVar26 < 0x10; uVar26 = uVar26 + 8) {
        if (uVar17 == 0) goto code_r0x0c09a332;
        uVar17 = uVar17 - 1;
        uVar29 = uVar29 + ((uint)*pbVar31 << (uVar26 & 0xff));
        pbVar31 = pbVar31 + 1;
      }
      *(uint *)(iVar5 + 0x44) = uVar29;
      if (*(int *)(iVar5 + 0x24) != 0) {
        *(uint *)(*(int *)(iVar5 + 0x24) + 0x14) = uVar29;
      }
      uVar26 = *(uint *)(iVar5 + 0x14) & 0x200;
      uVar22 = uVar26;
      if ((uVar26 != 0) && (uVar26 = *(uint *)(iVar5 + 0xc) & 4, uVar22 = uVar26, uVar26 != 0)) {
        auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(short)uVar29);
        uVar7 = FUN_0c097464(*(undefined4 *)(iVar5 + 0x1c),auStack_2c,2);
        uVar26 = 0;
        *(undefined4 *)(iVar5 + 0x1c) = uVar7;
        uVar22 = uVar26;
      }
    }
    *(undefined2 *)(iVar5 + 4) = 0x3f39;
    uVar29 = uVar22;
code_r0x0c09a25c:
    if (*(int *)(iVar5 + 0x14) << 0x15 < 0) {
      uVar16 = *(uint *)(iVar5 + 0x44);
      uVar22 = uVar17;
      if (uVar16 <= uVar17) {
        uVar22 = uVar16;
      }
      if (uVar22 != 0) {
        iVar27 = *(int *)(iVar5 + 0x24);
        if ((iVar27 != 0) && (*(int *)(iVar27 + 0x10) != 0)) {
          iVar32 = *(int *)(iVar27 + 0x14) - uVar16;
          uVar12 = uVar22;
          if (*(uint *)(iVar27 + 0x18) < iVar32 + uVar22) {
            uVar12 = (*(uint *)(iVar27 + 0x18) + uVar16) - *(int *)(iVar27 + 0x14);
          }
          func_0x0c4349f0(*(int *)(iVar27 + 0x10) + iVar32,pbVar31,uVar12);
        }
        if ((*(int *)(iVar5 + 0x14) << 0x16 < 0) && (*(int *)(iVar5 + 0xc) << 0x1d < 0)) {
          uVar7 = FUN_0c097464(*(undefined4 *)(iVar5 + 0x1c),pbVar31,uVar22);
          *(undefined4 *)(iVar5 + 0x1c) = uVar7;
        }
        uVar17 = uVar17 - uVar22;
        pbVar31 = pbVar31 + uVar22;
        *(uint *)(iVar5 + 0x44) = *(int *)(iVar5 + 0x44) - uVar22;
      }
      if (*(int *)(iVar5 + 0x44) != 0) goto code_r0x0c09a332;
    }
    *(undefined4 *)(iVar5 + 0x44) = 0;
    *(undefined2 *)(iVar5 + 4) = 0x3f3a;
code_r0x0c09a2ce:
    if ((*(uint *)(iVar5 + 0x14) & 0x800) == 0) {
      if (*(int *)(iVar5 + 0x24) != 0) {
        *(undefined4 *)(*(int *)(iVar5 + 0x24) + 0x1c) = 0;
      }
    }
    else {
      if (uVar17 == 0) goto code_r0x0c09a332;
      uVar22 = 0;
      pbVar20 = pbVar31 + -1;
      do {
        pbVar20 = pbVar20 + 1;
        uVar16 = (uint)*pbVar20;
        iVar27 = *(int *)(iVar5 + 0x24);
        uVar22 = uVar22 + 1;
        if ((iVar27 != 0) && (iVar32 = *(int *)(iVar27 + 0x1c), iVar32 != 0)) {
          uVar12 = *(uint *)(iVar27 + 0x20);
          uVar15 = *(uint *)(iVar5 + 0x44);
          bVar36 = uVar15 < uVar12;
          if (bVar36) {
            uVar12 = uVar15 + 1;
          }
          if (bVar36) {
            *(uint *)(iVar5 + 0x44) = uVar12;
            uVar12 = uVar16;
          }
          if (bVar36) {
            *(char *)(iVar32 + uVar15) = (char)uVar12;
          }
        }
      } while ((uVar16 != 0) && (uVar17 != uVar22));
      if ((*(int *)(iVar5 + 0x14) << 0x16 < 0) && (*(int *)(iVar5 + 0xc) << 0x1d < 0)) {
        uVar7 = FUN_0c097464(*(undefined4 *)(iVar5 + 0x1c),pbVar31,uVar22);
        *(undefined4 *)(iVar5 + 0x1c) = uVar7;
      }
      uVar17 = uVar17 - uVar22;
      pbVar31 = pbVar31 + uVar22;
      if (uVar16 != 0) goto code_r0x0c09a332;
    }
    *(undefined4 *)(iVar5 + 0x44) = 0;
    *(undefined2 *)(iVar5 + 4) = 0x3f3b;
code_r0x0c09a3c2:
    if ((*(uint *)(iVar5 + 0x14) & 0x1000) == 0) {
      if (*(int *)(iVar5 + 0x24) != 0) {
        *(undefined4 *)(*(int *)(iVar5 + 0x24) + 0x24) = 0;
      }
    }
    else {
      if (uVar17 == 0) goto code_r0x0c09a332;
      uVar22 = 0;
      pbVar20 = pbVar31 + -1;
      do {
        pbVar20 = pbVar20 + 1;
        uVar16 = (uint)*pbVar20;
        iVar27 = *(int *)(iVar5 + 0x24);
        uVar22 = uVar22 + 1;
        if ((iVar27 != 0) && (iVar32 = *(int *)(iVar27 + 0x24), iVar32 != 0)) {
          uVar12 = *(uint *)(iVar27 + 0x28);
          uVar15 = *(uint *)(iVar5 + 0x44);
          bVar36 = uVar15 < uVar12;
          if (bVar36) {
            uVar12 = uVar15 + 1;
          }
          if (bVar36) {
            *(uint *)(iVar5 + 0x44) = uVar12;
            uVar12 = uVar16;
          }
          if (bVar36) {
            *(char *)(iVar32 + uVar15) = (char)uVar12;
          }
        }
      } while ((uVar16 != 0) && (uVar17 != uVar22));
      if ((*(int *)(iVar5 + 0x14) << 0x16 < 0) && (*(int *)(iVar5 + 0xc) << 0x1d < 0)) {
        uVar7 = FUN_0c097464(*(undefined4 *)(iVar5 + 0x1c),pbVar31,uVar22);
        *(undefined4 *)(iVar5 + 0x1c) = uVar7;
      }
      uVar17 = uVar17 - uVar22;
      pbVar31 = pbVar31 + uVar22;
      if (uVar16 != 0) goto code_r0x0c09a332;
    }
    *(undefined2 *)(iVar5 + 4) = 0x3f3c;
code_r0x0c09a42c:
    if (*(int *)(iVar5 + 0x14) << 0x16 < 0) {
      for (; uVar26 < 0x10; uVar26 = uVar26 + 8) {
        if (uVar17 == 0) goto code_r0x0c09a332;
        uVar17 = uVar17 - 1;
        uVar29 = uVar29 + ((uint)*pbVar31 << (uVar26 & 0xff));
        pbVar31 = pbVar31 + 1;
      }
      if (((*(uint *)(iVar5 + 0xc) & 4) != 0) && (*(ushort *)(iVar5 + 0x1c) != uVar29)) {
        iVar27 = 0x2c626227;
        break;
      }
      uVar26 = 0;
      uVar29 = 0;
    }
    if (*(int *)(iVar5 + 0x24) != 0) {
      *(uint *)(*(int *)(iVar5 + 0x24) + 0x2c) = (uint)(*(int *)(iVar5 + 0x14) << 0x16) >> 0x1f;
      *(undefined4 *)(*(int *)(iVar5 + 0x24) + 0x30) = 1;
    }
    *(undefined4 *)(iVar5 + 0x1c) = 0;
    param_1[0xc] = 0;
code_r0x0c09a486:
    uVar18 = 0x3f3f;
    goto code_r0x0c09a010;
  case 0x3f38:
    goto code_r0x0c09a1b6;
  case 0x3f39:
    goto code_r0x0c09a25c;
  case 0x3f3a:
    goto code_r0x0c09a2ce;
  case 0x3f3b:
    goto code_r0x0c09a3c2;
  case 0x3f3c:
    goto code_r0x0c09a42c;
  case 0x3f3d:
    for (; uVar26 < 0x20; uVar26 = uVar26 + 8) {
      if (uVar17 == 0) goto code_r0x0c09a332;
      uVar17 = uVar17 - 1;
      uVar29 = uVar29 + ((uint)*pbVar31 << (uVar26 & 0xff));
      pbVar31 = pbVar31 + 1;
    }
    iVar27 = uVar29 * 0x1000000 + (uVar29 >> 0x18) + (uVar29 >> 8 & 0xff00) +
             (uVar29 & 0xff00) * 0x100;
    uVar29 = 0;
    *(int *)(iVar5 + 0x1c) = iVar27;
    param_1[0xc] = iVar27;
    uVar26 = 0;
    *(undefined2 *)(iVar5 + 4) = 0x3f3e;
  case 0x3f3e:
    if (*(int *)(iVar5 + 0x10) == 0) {
      *param_1 = (int)pbVar31;
      param_1[1] = uVar17;
      param_1[3] = (int)puStack_40;
      param_1[4] = uStack_34;
      *(uint *)(iVar5 + 0x3c) = uVar29;
      *(uint *)(iVar5 + 0x40) = uVar26;
      return 2;
    }
    *(undefined4 *)(iVar5 + 0x1c) = 1;
    param_1[0xc] = 1;
    *(undefined2 *)(iVar5 + 4) = 0x3f3f;
code_r0x0c09a500:
    if (param_2 - 5U < 2) goto code_r0x0c09a332;
code_r0x0c09a50a:
    if (*(int *)(iVar5 + 8) != 0) {
      uVar29 = uVar29 >> (uVar26 & 7);
      uVar26 = uVar26 & 0xfffffff8;
      uVar18 = 0x3f4e;
      goto code_r0x0c09a010;
    }
    for (; uVar26 < 3; uVar26 = uVar26 + 8) {
      if (uVar17 == 0) goto code_r0x0c09a332;
      uVar17 = uVar17 - 1;
      uVar29 = uVar29 + ((uint)*pbVar31 << (uVar26 & 0xff));
      pbVar31 = pbVar31 + 1;
    }
    *(uint *)(iVar5 + 8) = uVar29 & 1;
    uVar22 = (uVar29 << 0x1d) >> 0x1e;
    if (uVar22 == 2) {
      uVar18 = 0x3f44;
    }
    else if (uVar22 == 3) {
      param_1[6] = 0x2c62623b;
      uVar18 = 0x3f51;
    }
    else if (uVar22 == 1) {
      *(undefined4 *)(iVar5 + 0x50) = 0x2c627d70;
      *(undefined4 *)(iVar5 + 0x58) = 9;
      *(undefined4 *)(iVar5 + 0x54) = 0x2c627b18;
      *(undefined4 *)(iVar5 + 0x5c) = 5;
      uVar18 = 0x3f47;
    }
    else {
      uVar18 = 0x3f41;
    }
    *(undefined2 *)(iVar5 + 4) = uVar18;
    uVar26 = uVar26 - 3;
    uVar29 = uVar29 >> 3;
    goto code_r0x0c099fb8;
  case 0x3f3f:
    goto code_r0x0c09a500;
  case 0x3f40:
    goto code_r0x0c09a50a;
  case 0x3f41:
    uVar29 = uVar29 >> (uVar26 & 7);
    for (uVar26 = uVar26 & 0xfffffff8; uVar26 < 0x20; uVar26 = uVar26 + 8) {
      if (uVar17 == 0) goto code_r0x0c09a332;
      uVar17 = uVar17 - 1;
      uVar29 = uVar29 + ((uint)*pbVar31 << (uVar26 & 0xff));
      pbVar31 = pbVar31 + 1;
    }
    uVar22 = uVar29 & 0xffff;
    if (uVar22 == (uVar29 >> 0x10 ^ 0xffff)) {
      uVar26 = 0;
      uVar29 = 0;
      *(uint *)(iVar5 + 0x44) = uVar22;
      goto code_r0x0c09a5c2;
    }
    iVar27 = 0x2c62624e;
    break;
  case 0x3f42:
code_r0x0c09a5c2:
    *(undefined2 *)(iVar5 + 4) = 0x3f43;
  case 0x3f43:
    uVar22 = *(uint *)(iVar5 + 0x44);
    if (uVar22 == 0) goto code_r0x0c09a486;
    if (uStack_34 <= uVar22) {
      uVar22 = uStack_34;
    }
    if (uVar17 <= uVar22) {
      uVar22 = uVar17;
    }
    if (uVar22 == 0) goto code_r0x0c09a332;
    func_0x0c4349f0(puStack_40,pbVar31);
    uVar17 = uVar17 - uVar22;
    uStack_34 = uStack_34 - uVar22;
    pbVar31 = pbVar31 + uVar22;
    puStack_40 = puStack_40 + uVar22;
    *(uint *)(iVar5 + 0x44) = *(int *)(iVar5 + 0x44) - uVar22;
    goto code_r0x0c099fb8;
  case 0x3f44:
    for (; uVar26 < 0xe; uVar26 = uVar26 + 8) {
      if (uVar17 == 0) goto code_r0x0c09a332;
      uVar17 = uVar17 - 1;
      uVar29 = uVar29 + ((uint)*pbVar31 << (uVar26 & 0xff));
      pbVar31 = pbVar31 + 1;
    }
    uVar22 = (uVar29 & 0x1f) + 0x101;
    uVar16 = ((uVar29 << 0x16) >> 0x1b) + 1;
    *(uint *)(iVar5 + 100) = uVar22;
    *(uint *)(iVar5 + 0x68) = uVar16;
    *(uint *)(iVar5 + 0x60) = ((uVar29 << 0x12) >> 0x1c) + 4;
    uVar29 = uVar29 >> 0xe;
    uVar26 = uVar26 - 0xe;
    if ((uVar22 < 0x11f) && (uVar16 < 0x1f)) {
      *(undefined4 *)(iVar5 + 0x6c) = 0;
      *(undefined2 *)(iVar5 + 4) = 0x3f45;
      goto code_r0x0c09a660;
    }
    iVar27 = 0x2c62626b;
    break;
  case 0x3f45:
code_r0x0c09a660:
    uVar22 = *(uint *)(iVar5 + 0x60);
    while (uVar16 = *(uint *)(iVar5 + 0x6c), uVar16 < uVar22) {
      for (; uVar26 < 3; uVar26 = uVar26 + 8) {
        if (uVar17 == 0) goto code_r0x0c09a332;
        uVar17 = uVar17 - 1;
        uVar29 = uVar29 + ((uint)*pbVar31 << (uVar26 & 0xff));
        pbVar31 = pbVar31 + 1;
      }
      uVar4 = *(ushort *)(uVar16 * 2 + 0x2c6285ae);
      *(uint *)(iVar5 + 0x6c) = uVar16 + 1;
      *(ushort *)(iVar5 + (uint)uVar4 * 2 + 0x74) = (ushort)uVar29 & 7;
      uVar29 = uVar29 >> 3;
      uVar26 = uVar26 - 3;
    }
    while (uVar22 = *(uint *)(iVar5 + 0x6c), uVar22 < 0x13) {
      uVar4 = *(ushort *)(uVar22 * 2 + 0x2c6285ae);
      *(uint *)(iVar5 + 0x6c) = uVar22 + 1;
      *(undefined2 *)(iVar5 + (uVar4 + 0x38) * 2 + 4) = 0;
    }
    *(int *)(iVar5 + 0x70) = iVar5 + 0x534;
    *(int *)(iVar5 + 0x50) = iVar5 + 0x534;
    *(undefined4 *)(iVar5 + 0x58) = 7;
    iStack_38 = FUN_0c09830c(0,iVar5 + 0x74,0x13,iVar5 + 0x70,iVar5 + 0x58,iVar5 + 0x2f4);
    if (iStack_38 == 0) {
      *(undefined4 *)(iVar5 + 0x6c) = 0;
      *(undefined2 *)(iVar5 + 4) = 0x3f46;
      goto code_r0x0c09a6f4;
    }
    iVar27 = 0x2c62628f;
    break;
  case 0x3f46:
code_r0x0c09a6f4:
    uVar22 = *(int *)(iVar5 + 100) + *(int *)(iVar5 + 0x68);
    while (uVar16 = *(uint *)(iVar5 + 0x6c), uVar16 < uVar22) {
      while( true ) {
        iVar27 = *(int *)(iVar5 + 0x50) + (~(-1 << (*(uint *)(iVar5 + 0x58) & 0xff)) & uVar29) * 4;
        uVar12 = (uint)*(byte *)(iVar27 + 1);
        uVar4 = *(ushort *)(iVar27 + 2);
        if (uVar12 <= uVar26) break;
        if (uVar17 == 0) goto code_r0x0c09a332;
        uVar17 = uVar17 - 1;
        uVar29 = uVar29 + ((uint)*pbVar31 << (uVar26 & 0xff));
        uVar26 = uVar26 + 8;
        pbVar31 = pbVar31 + 1;
      }
      if (uVar4 < 0x10) {
        uVar29 = uVar29 >> uVar12;
        uVar26 = uVar26 - uVar12;
        *(uint *)(iVar5 + 0x6c) = uVar16 + 1;
        *(ushort *)(iVar5 + uVar16 * 2 + 0x74) = uVar4;
      }
      else {
        if (uVar4 == 0x10) {
          for (; uVar26 < uVar12 + 2; uVar26 = uVar26 + 8) {
            if (uVar17 == 0) goto code_r0x0c09a332;
            uVar17 = uVar17 - 1;
            uVar29 = uVar29 + ((uint)*pbVar31 << (uVar26 & 0xff));
            pbVar31 = pbVar31 + 1;
          }
          uVar29 = uVar29 >> uVar12;
          uVar26 = uVar26 - uVar12;
          if (uVar16 != 0) {
            uVar18 = *(undefined2 *)(iVar5 + uVar16 * 2 + 0x72);
            iVar27 = (uVar29 & 3) + 3;
            uVar29 = uVar29 >> 2;
            uVar26 = uVar26 - 2;
            goto code_r0x0c09a7ea;
          }
code_r0x0c09a792:
          param_1[6] = 0x2c6262a8;
          *(undefined2 *)(iVar5 + 4) = 0x3f51;
          break;
        }
        if (uVar4 == 0x11) {
          for (; uVar26 < uVar12 + 3; uVar26 = uVar26 + 8) {
            if (uVar17 == 0) goto code_r0x0c09a332;
            uVar17 = uVar17 - 1;
            uVar29 = uVar29 + ((uint)*pbVar31 << (uVar26 & 0xff));
            pbVar31 = pbVar31 + 1;
          }
          iVar27 = (uVar29 >> uVar12 & 7) + 3;
          uVar29 = (uVar29 >> uVar12) >> 3;
          iVar32 = -3 - uVar12;
        }
        else {
          for (; uVar26 < uVar12 + 7; uVar26 = uVar26 + 8) {
            if (uVar17 == 0) goto code_r0x0c09a332;
            uVar17 = uVar17 - 1;
            uVar29 = uVar29 + ((uint)*pbVar31 << (uVar26 & 0xff));
            pbVar31 = pbVar31 + 1;
          }
          iVar27 = (uVar29 >> uVar12 & 0x7f) + 0xb;
          uVar29 = (uVar29 >> uVar12) >> 7;
          iVar32 = -7 - uVar12;
        }
        uVar18 = 0;
        uVar26 = uVar26 + iVar32;
code_r0x0c09a7ea:
        if (uVar22 < uVar16 + iVar27) goto code_r0x0c09a792;
        while( true ) {
          iVar27 = iVar27 + -1;
          iVar32 = *(int *)(iVar5 + 0x6c);
          if (iVar27 == -1) break;
          *(int *)(iVar5 + 0x6c) = iVar32 + 1;
          *(undefined2 *)(iVar5 + iVar32 * 2 + 0x74) = uVar18;
        }
      }
    }
    if (*(short *)(iVar5 + 4) != 0x3f51) {
      if (*(short *)(iVar5 + 0x274) == 0) {
        iVar27 = 0x2c6262c2;
      }
      else {
        *(int *)(iVar5 + 0x70) = iVar5 + 0x534;
        *(int *)(iVar5 + 0x50) = iVar5 + 0x534;
        *(undefined4 *)(iVar5 + 0x58) = 9;
        iStack_38 = FUN_0c09830c(1,iVar5 + 0x74,*(undefined4 *)(iVar5 + 100),iVar5 + 0x70,
                                 iVar5 + 0x58,iVar5 + 0x2f4);
        if (iStack_38 == 0) {
          *(undefined4 *)(iVar5 + 0x54) = *(undefined4 *)(iVar5 + 0x70);
          *(undefined4 *)(iVar5 + 0x5c) = 6;
          iStack_38 = FUN_0c09830c(2,iVar5 + 0x74 + *(int *)(iVar5 + 100) * 2,
                                   *(undefined4 *)(iVar5 + 0x68),iVar5 + 0x70,iVar5 + 0x5c,
                                   iVar5 + 0x2f4);
          if (iStack_38 == 0) goto code_r0x0c09a8d4;
          iVar27 = 0x2c626303;
        }
        else {
          iVar27 = 0x2c6262e7;
        }
      }
      param_1[6] = iVar27;
      *(undefined2 *)(iVar5 + 4) = 0x3f51;
    }
    goto code_r0x0c099fb8;
  case 0x3f47:
code_r0x0c09a8d4:
    *(undefined2 *)(iVar5 + 4) = 0x3f48;
  case 0x3f48:
    if ((5 < uVar17) && (0x101 < uStack_34)) {
      *param_1 = (int)pbVar31;
      param_1[1] = uVar17;
      param_1[3] = (int)puStack_40;
      param_1[4] = uStack_34;
      *(uint *)(iVar5 + 0x3c) = uVar29;
      *(uint *)(iVar5 + 0x40) = uVar26;
      pbVar31 = (byte *)*param_1;
      pbVar20 = pbVar31 + param_1[1] + -5;
      iVar33 = param_1[7];
      puVar24 = (undefined1 *)param_1[3];
      iVar6 = param_1[4];
      iVar27 = *(int *)(iVar33 + 0x50);
      iVar32 = *(int *)(iVar33 + 0x54);
      puVar13 = puVar24 + iVar6 + -0x101;
      uVar17 = *(uint *)(iVar33 + 0x58);
      iVar25 = *(int *)(iVar33 + 0x2c);
      uVar16 = *(uint *)(iVar33 + 0x30);
      uVar12 = *(uint *)(iVar33 + 0x34);
      puVar14 = *(undefined1 **)(iVar33 + 0x38);
      uVar29 = *(uint *)(iVar33 + 0x3c);
      uVar26 = *(uint *)(iVar33 + 0x40);
      uVar22 = *(uint *)(iVar33 + 0x5c);
      puVar23 = puVar24;
code_r0x0c09a97c:
      if (uVar26 < 0xf) {
        pbVar28 = pbVar31 + 1;
        bVar3 = *pbVar31;
        pbVar31 = pbVar31 + 2;
        uVar29 = uVar29 + ((uint)*pbVar28 << (uVar26 + 8 & 0xff)) + ((uint)bVar3 << (uVar26 & 0xff))
        ;
        uVar26 = uVar26 + 0x10;
      }
      uVar15 = ~(-1 << (uVar17 & 0xff)) & uVar29;
      while( true ) {
        pbVar28 = (byte *)(iVar27 + uVar15 * 4);
        uVar29 = uVar29 >> (uint)pbVar28[1];
        uVar26 = uVar26 - pbVar28[1];
        uVar15 = (uint)*pbVar28;
        if (uVar15 == 0) break;
        puVar21 = puVar23;
        if ((int)(uVar15 << 0x1b) < 0) {
          uVar15 = uVar15 & 0xf;
          uVar34 = (uint)*(ushort *)(pbVar28 + 2);
          if ((*pbVar28 & 0xf) != 0) {
            pbVar28 = pbVar31;
            if (uVar26 < uVar15) {
              pbVar28 = pbVar31 + 1;
              uVar29 = uVar29 + ((uint)*pbVar31 << (uVar26 & 0xff));
              uVar26 = uVar26 + 8;
            }
            uVar34 = uVar34 + (uVar29 & ~(-1 << uVar15));
            uVar29 = uVar29 >> uVar15;
            uVar26 = uVar26 - uVar15;
            pbVar31 = pbVar28;
          }
          if (uVar26 < 0xf) {
            pbVar28 = pbVar31 + 1;
            bVar3 = *pbVar31;
            pbVar31 = pbVar31 + 2;
            uVar29 = uVar29 + ((uint)*pbVar28 << (uVar26 + 8 & 0xff)) +
                              ((uint)bVar3 << (uVar26 & 0xff));
            uVar26 = uVar26 + 0x10;
          }
          uVar15 = ~(-1 << (uVar22 & 0xff)) & uVar29;
          goto code_r0x0c09aa30;
        }
        if ((int)(uVar15 << 0x19) < 0) {
          if (-1 < (int)(uVar15 << 0x1a)) {
            iVar27 = 0x2c62634d;
            goto code_r0x0c09aaac;
          }
          uVar18 = 0x3f3f;
          goto code_r0x0c09aab4;
        }
        uVar15 = (uVar29 & ~(-1 << uVar15)) + (uint)*(ushort *)(pbVar28 + 2);
      }
      puVar21 = puVar23 + 1;
      *puVar23 = (char)*(undefined2 *)(pbVar28 + 2);
      goto code_r0x0c09a9b6;
    }
    *(undefined4 *)(iVar5 + 0x1bc8) = 0;
    iVar27 = *(int *)(iVar5 + 0x50);
    while( true ) {
      uVar22 = ~(-1 << (*(uint *)(iVar5 + 0x58) & 0xff)) & uVar29;
      iVar32 = iVar27 + uVar22 * 4;
      bVar3 = *(byte *)(iVar27 + uVar22 * 4);
      uVar16 = (uint)bVar3;
      uVar22 = (uint)*(byte *)(iVar32 + 1);
      uVar12 = (uint)*(ushort *)(iVar32 + 2);
      if (uVar22 <= uVar26) break;
      if (uVar17 == 0) goto code_r0x0c09a332;
      uVar17 = uVar17 - 1;
      uVar29 = uVar29 + ((uint)*pbVar31 << (uVar26 & 0xff));
      uVar26 = uVar26 + 8;
      pbVar31 = pbVar31 + 1;
    }
    uVar15 = uVar22;
    uVar34 = uVar12;
    if ((uVar16 != 0) && ((bVar3 & 0xf0) == 0)) {
      uVar8 = uVar16 + uVar22;
      while( true ) {
        iVar32 = ((~(-1 << (uVar8 & 0xff)) & uVar29) >> uVar22) + uVar12;
        iVar6 = iVar27 + iVar32 * 4;
        uVar16 = (uint)*(byte *)(iVar27 + iVar32 * 4);
        uVar15 = (uint)*(byte *)(iVar6 + 1);
        uVar34 = (uint)*(ushort *)(iVar6 + 2);
        if (uVar15 + uVar22 <= uVar26) break;
        if (uVar17 == 0) goto code_r0x0c09a332;
        uVar17 = uVar17 - 1;
        uVar29 = uVar29 + ((uint)*pbVar31 << (uVar26 & 0xff));
        uVar26 = uVar26 + 8;
        pbVar31 = pbVar31 + 1;
      }
      uVar29 = uVar29 >> uVar22;
      uVar26 = uVar26 - uVar22;
      *(uint *)(iVar5 + 0x1bc8) = uVar22;
    }
    uVar29 = uVar29 >> uVar15;
    *(uint *)(iVar5 + 0x1bc8) = *(int *)(iVar5 + 0x1bc8) + uVar15;
    uVar26 = uVar26 - uVar15;
    *(uint *)(iVar5 + 0x44) = uVar34;
    if (uVar16 == 0) {
      uVar18 = 0x3f4d;
      goto code_r0x0c09a010;
    }
    if ((int)(uVar16 << 0x1a) < 0) {
      *(undefined4 *)(iVar5 + 0x1bc8) = 0xffffffff;
      goto code_r0x0c09a486;
    }
    if ((int)(uVar16 << 0x19) < 0) {
      iVar27 = 0x2c62634d;
      break;
    }
    *(uint *)(iVar5 + 0x4c) = uVar16 & 0xf;
    *(undefined2 *)(iVar5 + 4) = 0x3f49;
code_r0x0c09adbe:
    uVar22 = *(uint *)(iVar5 + 0x4c);
    if (uVar22 != 0) {
      for (; uVar26 < uVar22; uVar26 = uVar26 + 8) {
        if (uVar17 == 0) goto code_r0x0c09a332;
        uVar17 = uVar17 - 1;
        uVar29 = uVar29 + ((uint)*pbVar31 << (uVar26 & 0xff));
        pbVar31 = pbVar31 + 1;
      }
      *(uint *)(iVar5 + 0x44) = *(int *)(iVar5 + 0x44) + (uVar29 & ~(-1 << (uVar22 & 0xff)));
      uVar29 = uVar29 >> (uVar22 & 0xff);
      uVar26 = uVar26 - uVar22;
      *(uint *)(iVar5 + 0x1bc8) = *(int *)(iVar5 + 0x1bc8) + uVar22;
    }
    *(undefined4 *)(iVar5 + 0x1bcc) = *(undefined4 *)(iVar5 + 0x44);
    *(undefined2 *)(iVar5 + 4) = 0x3f4a;
code_r0x0c09add2:
    iVar27 = *(int *)(iVar5 + 0x54);
    while( true ) {
      uVar16 = ~(-1 << (*(uint *)(iVar5 + 0x5c) & 0xff)) & uVar29;
      iVar32 = iVar27 + uVar16 * 4;
      uVar22 = (uint)*(byte *)(iVar32 + 1);
      uVar12 = (uint)*(ushort *)(iVar32 + 2);
      bVar3 = *(byte *)(iVar27 + uVar16 * 4);
      uVar16 = (uint)bVar3;
      if (uVar22 <= uVar26) break;
      if (uVar17 == 0) goto code_r0x0c09a332;
      uVar17 = uVar17 - 1;
      uVar29 = uVar29 + ((uint)*pbVar31 << (uVar26 & 0xff));
      uVar26 = uVar26 + 8;
      pbVar31 = pbVar31 + 1;
    }
    uVar15 = uVar22;
    uVar34 = uVar12;
    if ((bVar3 & 0xf0) == 0) {
      uVar8 = uVar16 + uVar22;
      while( true ) {
        iVar32 = ((~(-1 << (uVar8 & 0xff)) & uVar29) >> uVar22) + uVar12;
        iVar6 = iVar27 + iVar32 * 4;
        uVar15 = (uint)*(byte *)(iVar6 + 1);
        uVar16 = (uint)*(byte *)(iVar27 + iVar32 * 4);
        uVar34 = (uint)*(ushort *)(iVar6 + 2);
        if (uVar15 + uVar22 <= uVar26) break;
        if (uVar17 == 0) goto code_r0x0c09a332;
        uVar17 = uVar17 - 1;
        uVar29 = uVar29 + ((uint)*pbVar31 << (uVar26 & 0xff));
        uVar26 = uVar26 + 8;
        pbVar31 = pbVar31 + 1;
      }
      uVar29 = uVar29 >> uVar22;
      uVar26 = uVar26 - uVar22;
      *(uint *)(iVar5 + 0x1bc8) = *(int *)(iVar5 + 0x1bc8) + uVar22;
    }
    uVar29 = uVar29 >> uVar15;
    *(uint *)(iVar5 + 0x1bc8) = *(int *)(iVar5 + 0x1bc8) + uVar15;
    uVar26 = uVar26 - uVar15;
    if (-1 < (int)(uVar16 << 0x19)) {
      *(uint *)(iVar5 + 0x4c) = uVar16 & 0xf;
      *(uint *)(iVar5 + 0x48) = uVar34;
      *(undefined2 *)(iVar5 + 4) = 0x3f4b;
code_r0x0c09aede:
      uVar22 = *(uint *)(iVar5 + 0x4c);
      if (uVar22 != 0) {
        for (; uVar26 < uVar22; uVar26 = uVar26 + 8) {
          if (uVar17 == 0) goto code_r0x0c09a332;
          uVar17 = uVar17 - 1;
          uVar29 = uVar29 + ((uint)*pbVar31 << (uVar26 & 0xff));
          pbVar31 = pbVar31 + 1;
        }
        *(uint *)(iVar5 + 0x48) = *(int *)(iVar5 + 0x48) + (uVar29 & ~(-1 << (uVar22 & 0xff)));
        uVar29 = uVar29 >> (uVar22 & 0xff);
        uVar26 = uVar26 - uVar22;
        *(uint *)(iVar5 + 0x1bc8) = *(int *)(iVar5 + 0x1bc8) + uVar22;
      }
      *(undefined2 *)(iVar5 + 4) = 0x3f4c;
code_r0x0c09af10:
      if (uStack_34 == 0) goto code_r0x0c09a332;
      uVar22 = *(uint *)(iVar5 + 0x48);
      if (uStack_3c - uStack_34 < uVar22) {
        uVar16 = (uVar22 + uStack_34) - uStack_3c;
        if ((*(uint *)(iVar5 + 0x30) < uVar16) && (*(int *)(iVar5 + 0x1bc4) != 0)) {
          iVar27 = 0x2c626319;
          break;
        }
        uVar12 = *(uint *)(iVar5 + 0x34);
        if (uVar12 < uVar16) {
          uVar16 = uVar16 - uVar12;
          uVar12 = uVar12 + *(int *)(iVar5 + 0x2c);
        }
        puVar23 = (undefined1 *)
                  (*(int *)(iVar5 + 0x38) + uVar12 + (uStack_3c - (uVar22 + uStack_34)));
        if (*(uint *)(iVar5 + 0x44) <= uVar16) {
          uVar16 = *(uint *)(iVar5 + 0x44);
        }
      }
      else {
        puVar23 = puStack_40 + -uVar22;
        uVar16 = *(uint *)(iVar5 + 0x44);
      }
      if (uStack_34 <= uVar16) {
        uVar16 = uStack_34;
      }
      uStack_34 = uStack_34 - uVar16;
      *(uint *)(iVar5 + 0x44) = *(int *)(iVar5 + 0x44) - uVar16;
      puVar13 = puStack_40 + -1;
      puVar14 = puVar23;
      do {
        puVar24 = puVar14 + 1;
        puVar13 = puVar13 + 1;
        *puVar13 = *puVar14;
        puVar14 = puVar24;
      } while (puVar24 != puVar23 + uVar16);
      puStack_40 = puStack_40 + uVar16;
      if (*(int *)(iVar5 + 0x44) == 0) {
        uVar18 = 0x3f48;
        goto code_r0x0c09a010;
      }
      goto code_r0x0c099fb8;
    }
    iVar27 = 0x2c626337;
    break;
  case 0x3f49:
    goto code_r0x0c09adbe;
  case 0x3f4a:
    goto code_r0x0c09add2;
  case 0x3f4b:
    goto code_r0x0c09aede;
  case 0x3f4c:
    goto code_r0x0c09af10;
  case 0x3f4d:
    if (uStack_34 == 0) goto code_r0x0c09a332;
    *puStack_40 = (char)*(undefined4 *)(iVar5 + 0x44);
    uStack_34 = uStack_34 - 1;
    *(undefined2 *)(iVar5 + 4) = 0x3f48;
    puStack_40 = puStack_40 + 1;
    goto code_r0x0c099fb8;
  case 0x3f4e:
    if (*(int *)(iVar5 + 0xc) == 0) {
code_r0x0c09afe2:
      *(undefined2 *)(iVar5 + 4) = 0x3f4f;
      goto code_r0x0c09afe8;
    }
    for (; uVar26 < 0x20; uVar26 = uVar26 + 8) {
      if (uVar17 == 0) goto code_r0x0c09a332;
      uVar17 = uVar17 - 1;
      uVar29 = uVar29 + ((uint)*pbVar31 << (uVar26 & 0xff));
      pbVar31 = pbVar31 + 1;
    }
    iVar27 = uStack_3c - uStack_34;
    param_1[5] = param_1[5] + iVar27;
    *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + iVar27;
    if ((*(uint *)(iVar5 + 0xc) & 4) == 0) {
code_r0x0c09b086:
      uStack_3c = uStack_34;
      uVar26 = 0;
      uVar29 = uVar26;
      goto code_r0x0c09afe2;
    }
    if (iVar27 != 0) {
      if (*(int *)(iVar5 + 0x14) == 0) {
        iVar27 = FUN_0c09708e(*(undefined4 *)(iVar5 + 0x1c),puStack_40 + (uStack_34 - uStack_3c));
      }
      else {
        iVar27 = FUN_0c097464();
      }
      *(int *)(iVar5 + 0x1c) = iVar27;
      param_1[0xc] = iVar27;
      if ((*(uint *)(iVar5 + 0xc) & 4) == 0) goto code_r0x0c09b086;
    }
    uVar22 = uVar29;
    if (*(int *)(iVar5 + 0x14) == 0) {
      uVar22 = uVar29 * 0x1000000 + (uVar29 >> 0x18) + (uVar29 >> 8 & 0xff00) +
               (uVar29 & 0xff00) * 0x100;
    }
    if (*(uint *)(iVar5 + 0x1c) == uVar22) goto code_r0x0c09b086;
    param_1[6] = 0x2c626369;
    *(undefined2 *)(iVar5 + 4) = 0x3f51;
    uStack_3c = uStack_34;
    goto code_r0x0c099fb8;
  case 0x3f4f:
code_r0x0c09afe8:
    if ((*(uint *)(iVar5 + 0xc) != 0) && (*(int *)(iVar5 + 0x14) != 0)) {
      for (; uVar26 < 0x20; uVar26 = uVar26 + 8) {
        if (uVar17 == 0) goto code_r0x0c09a332;
        uVar17 = uVar17 - 1;
        uVar29 = uVar29 + ((uint)*pbVar31 << (uVar26 & 0xff));
        pbVar31 = pbVar31 + 1;
      }
      if (((*(uint *)(iVar5 + 0xc) & 4) != 0) && (*(uint *)(iVar5 + 0x20) != uVar29)) {
        iVar27 = 0x2c62637e;
        break;
      }
      uVar26 = 0;
      uVar29 = uVar26;
    }
    *(undefined2 *)(iVar5 + 4) = 0x3f50;
  case 0x3f50:
    goto code_r0x0c09aff8;
  case 0x3f51:
    iStack_38 = -3;
    goto code_r0x0c09a332;
  case 0x3f52:
    goto code_r0x0c09a4e8;
  default:
    goto code_r0x0c09a4e8;
  }
  param_1[6] = iVar27;
  uVar18 = 0x3f51;
code_r0x0c09a010:
  *(undefined2 *)(iVar5 + 4) = uVar18;
  goto code_r0x0c099fb8;
code_r0x0c09aa30:
  pbVar28 = (byte *)(iVar32 + uVar15 * 4);
  uVar29 = uVar29 >> (uint)pbVar28[1];
  uVar26 = uVar26 - pbVar28[1];
  bVar3 = *pbVar28;
  if ((bVar3 & 0x10) != 0) goto code_r0x0c09aa40;
  if ((bVar3 & 0x40) != 0) {
    iVar27 = 0x2c626337;
    goto code_r0x0c09aaac;
  }
  uVar15 = (uVar29 & ~(-1 << (uint)bVar3)) + (uint)*(ushort *)(pbVar28 + 2);
  goto code_r0x0c09aa30;
code_r0x0c09aa40:
  uVar15 = bVar3 & 0xf;
  if (uVar26 < uVar15) {
    uVar35 = uVar26 + 8;
    uVar8 = uVar26 & 0xff;
    if (uVar15 <= uVar35) {
      uVar26 = uVar35;
    }
    uVar29 = uVar29 + ((uint)*pbVar31 << uVar8);
    if (uVar35 < uVar15) {
      uVar29 = uVar29 + ((uint)pbVar31[1] << (uVar35 & 0xff));
      uVar26 = uVar26 + 0x10;
      pbVar31 = pbVar31 + 2;
    }
    else {
      pbVar31 = pbVar31 + 1;
    }
  }
  uVar8 = uVar29 & ~(-1 << uVar15);
  uVar26 = uVar26 - uVar15;
  uVar29 = uVar29 >> uVar15;
  uVar8 = uVar8 + *(ushort *)(pbVar28 + 2);
  uVar15 = (int)puVar23 - (int)(puVar24 + (iVar6 - uStack_3c));
  if (uVar8 <= uVar15) {
    puVar9 = puVar23 + -uVar8;
    do {
      puVar10 = puVar9;
      puVar11 = puVar23;
      *puVar11 = *puVar10;
      puVar11[1] = puVar10[1];
      uVar34 = uVar34 - 3;
      puVar21 = puVar11 + 3;
      puVar11[2] = puVar10[2];
      puVar23 = puVar21;
      puVar9 = puVar10 + 3;
    } while (2 < uVar34);
    if (uVar34 != 0) {
      bVar36 = uVar34 == 2;
      puVar11[3] = puVar10[3];
      if (bVar36) {
        uVar34 = (uint)(byte)puVar10[4];
        puVar21 = puVar11 + 5;
      }
      else {
        puVar21 = puVar11 + 4;
      }
      if (bVar36) {
        puVar11[4] = (char)uVar34;
      }
    }
    goto code_r0x0c09a9b6;
  }
  uVar35 = uVar8 - uVar15;
  if ((uVar16 < uVar35) && (*(int *)(iVar33 + 0x1bc4) != 0)) {
    iVar27 = 0x2c626319;
code_r0x0c09aaac:
    param_1[6] = iVar27;
    uVar18 = 0x3f51;
code_r0x0c09aab4:
    *(undefined2 *)(iVar33 + 4) = uVar18;
code_r0x0c09aab8:
    pbVar31 = pbVar31 + -(uVar26 >> 3);
    *param_1 = (int)pbVar31;
    if (pbVar31 < pbVar20) {
      iVar27 = (int)pbVar20 - (int)pbVar31;
    }
    else {
      iVar27 = -((int)pbVar31 - (int)pbVar20);
    }
    param_1[1] = iVar27 + 5;
    param_1[3] = (int)puVar21;
    if (puVar21 < puVar13) {
      iVar27 = (int)puVar13 - (int)puVar21;
    }
    else {
      iVar27 = -((int)puVar21 - (int)puVar13);
    }
    param_1[4] = iVar27 + 0x101;
    *(uint *)(iVar33 + 0x3c) = uVar29 & ~(-1 << (uVar26 & 7));
    *(uint *)(iVar33 + 0x40) = uVar26 & 7;
    puStack_40 = (undefined1 *)param_1[3];
    uStack_34 = param_1[4];
    pbVar31 = (byte *)*param_1;
    uVar17 = param_1[1];
    uVar26 = *(uint *)(iVar5 + 0x40);
    uVar29 = *(uint *)(iVar5 + 0x3c);
    if (*(short *)(iVar5 + 4) == 0x3f3f) {
      *(undefined4 *)(iVar5 + 0x1bc8) = 0xffffffff;
    }
    goto code_r0x0c099fb8;
  }
  iVar30 = uVar15 - uVar8;
  if (uVar12 == 0) {
    puVar9 = puVar14 + iVar25 + iVar30;
    if (uVar35 < uVar34) {
      uVar34 = uVar34 + iVar30;
      puVar21 = puVar23 + -1;
      puVar11 = puVar9;
      do {
        puVar10 = puVar11 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar11;
        puVar11 = puVar10;
      } while (puVar9 + uVar35 != puVar10);
code_r0x0c09ab66:
      puVar9 = puVar23 + uVar35 + -uVar8;
      puVar21 = puVar23 + uVar35;
    }
  }
  else if (uVar12 < uVar35) {
    puVar9 = puVar14 + iVar25 + uVar12 + iVar30;
    uVar15 = uVar35 - uVar12;
    if (uVar15 < uVar34) {
      uVar34 = uVar34 + uVar12 + iVar30;
      puVar21 = puVar23 + -1;
      puVar11 = puVar9;
      do {
        puVar10 = puVar11 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar11;
        puVar11 = puVar10;
      } while (puVar9 + uVar15 != puVar10);
      puVar21 = puVar23 + uVar15;
      puVar9 = puVar14;
      if (uVar12 < uVar34) {
        uVar34 = uVar34 - uVar12;
        puVar21 = puVar21 + -1;
        do {
          puVar11 = puVar9 + 1;
          puVar21 = puVar21 + 1;
          *puVar21 = *puVar9;
          puVar9 = puVar11;
        } while (puVar14 + uVar12 != puVar11);
        goto code_r0x0c09ab66;
      }
    }
  }
  else {
    puVar9 = puVar14 + uVar12 + iVar30;
    if (uVar35 < uVar34) {
      uVar34 = uVar34 + iVar30;
      puVar21 = puVar23 + -1;
      puVar11 = puVar9;
      do {
        puVar10 = puVar11 + 1;
        puVar21 = puVar21 + 1;
        *puVar21 = *puVar11;
        puVar11 = puVar10;
      } while (puVar9 + uVar35 != puVar10);
      goto code_r0x0c09ab66;
    }
  }
  while( true ) {
    if (uVar34 < 3) break;
    uVar34 = uVar34 - 3;
    *puVar21 = *puVar9;
    puVar21[1] = puVar9[1];
    puVar21[2] = puVar9[2];
    puVar9 = puVar9 + 3;
    puVar21 = puVar21 + 3;
  }
  if (uVar34 != 0) {
    uVar2 = *puVar9;
    *puVar21 = uVar2;
    if (uVar34 == 2) {
      uVar2 = puVar9[1];
    }
    else {
      puVar21 = puVar21 + 1;
    }
    if (uVar34 == 2) {
      puVar21[1] = uVar2;
      puVar21 = puVar21 + 2;
    }
  }
code_r0x0c09a9b6:
  if ((pbVar20 <= pbVar31) || (puVar23 = puVar21, puVar13 <= puVar21)) goto code_r0x0c09aab8;
  goto code_r0x0c09a97c;
code_r0x0c09aff8:
  iStack_38 = 1;
code_r0x0c09a332:
  *param_1 = (int)pbVar31;
  param_1[1] = uVar17;
  param_1[3] = (int)puStack_40;
  param_1[4] = uStack_34;
  *(uint *)(iVar5 + 0x3c) = uVar29;
  *(uint *)(iVar5 + 0x40) = uVar26;
  uVar26 = param_1[4];
  if ((*(int *)(iVar5 + 0x2c) == 0) &&
     (((uVar26 == uStack_3c || (0x3f50 < *(ushort *)(iVar5 + 4))) ||
      ((0x3f4d < *(ushort *)(iVar5 + 4) && (param_2 == 4)))))) goto code_r0x0c09b122;
  iVar27 = param_1[7];
  uVar29 = uStack_3c - uVar26;
  iVar32 = param_1[3];
  if (*(int *)(iVar27 + 0x38) == 0) {
    iVar6 = (*(code *)param_1[8])(param_1[10],1 << (*(uint *)(iVar27 + 0x28) & 0xff));
    *(int *)(iVar27 + 0x38) = iVar6;
    if (iVar6 == 0) {
      *(undefined2 *)(iVar5 + 4) = 0x3f52;
code_r0x0c09a4e8:
      return -4;
    }
  }
  if (*(int *)(iVar27 + 0x2c) == 0) {
    *(undefined4 *)(iVar27 + 0x30) = 0;
    *(undefined4 *)(iVar27 + 0x34) = 0;
    *(int *)(iVar27 + 0x2c) = 1 << (*(uint *)(iVar27 + 0x28) & 0xff);
  }
  uVar17 = *(uint *)(iVar27 + 0x2c);
  if (uVar29 < uVar17) {
    uVar17 = uVar17 - *(int *)(iVar27 + 0x34);
    if (uVar29 <= uVar17) {
      uVar17 = uVar29;
    }
    func_0x0c4349f0(*(int *)(iVar27 + 0x38) + *(int *)(iVar27 + 0x34),iVar32 + (uVar26 - uStack_3c),
                    uVar17);
    iVar6 = uVar29 - uVar17;
    if (iVar6 != 0) {
      func_0x0c4349f0(*(undefined4 *)(iVar27 + 0x38),iVar32 + (uVar26 - uStack_3c) + uVar17,iVar6);
      *(int *)(iVar27 + 0x34) = iVar6;
      goto code_r0x0c09b11e;
    }
    uVar26 = *(int *)(iVar27 + 0x34) + uVar17;
    if (uVar26 == *(uint *)(iVar27 + 0x2c)) {
      uVar26 = 0;
    }
    *(uint *)(iVar27 + 0x34) = uVar26;
    if (*(uint *)(iVar27 + 0x2c) <= *(uint *)(iVar27 + 0x30)) goto code_r0x0c09b122;
    iVar32 = *(uint *)(iVar27 + 0x30) + uVar17;
  }
  else {
    func_0x0c4349f0(*(int *)(iVar27 + 0x38),iVar32 - uVar17);
    *(undefined4 *)(iVar27 + 0x34) = 0;
code_r0x0c09b11e:
    iVar32 = *(int *)(iVar27 + 0x2c);
  }
  *(int *)(iVar27 + 0x30) = iVar32;
code_r0x0c09b122:
  iVar32 = uVar19 - param_1[1];
  iVar27 = param_1[4];
  iVar6 = uStack_3c - iVar27;
  param_1[2] = param_1[2] + iVar32;
  param_1[5] = param_1[5] + iVar6;
  *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + iVar6;
  if ((*(int *)(iVar5 + 0xc) << 0x1d < 0) && (iVar6 != 0)) {
    if (*(int *)(iVar5 + 0x14) == 0) {
      iVar27 = FUN_0c09708e(*(undefined4 *)(iVar5 + 0x1c),param_1[3] + (iVar27 - uStack_3c),iVar6);
    }
    else {
      iVar27 = FUN_0c097464();
    }
    *(int *)(iVar5 + 0x1c) = iVar27;
    param_1[0xc] = iVar27;
  }
  iVar27 = *(int *)(iVar5 + 8);
  sVar1 = *(short *)(iVar5 + 4);
  if (iVar27 != 0) {
    iVar27 = 1;
  }
  if (sVar1 == 0x3f47) {
    iVar25 = 0x100;
  }
  else {
    iVar25 = (uint)(sVar1 == 0x3f42) * 0x100;
  }
  param_1[0xb] = iVar25 + *(int *)(iVar5 + 0x40) + iVar27 * 0x40 + (uint)(sVar1 == 0x3f3f) * 0x80;
  if (((iVar6 == 0 && iVar32 == 0) || (param_2 == 4)) && (iStack_38 == 0)) {
    iStack_38 = -5;
  }
  return iStack_38;
}


