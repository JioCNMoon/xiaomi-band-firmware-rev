// FUN_0c205a08 @ 0xc205a08  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c205a08(int *param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int extraout_r1;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  byte bVar15;
  undefined2 uVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined4 *puVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  uint uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  uint uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  int iStack_50;
  int iStack_4c;
  
  iVar10 = param_1[4];
  iVar12 = *param_1;
  if (iVar10 == -0x7d) {
    if (param_1[10] != 0) {
LAB_0c205b6a:
      FUN_0c204498(param_1);
      return 0xffffffff;
    }
    iStack_68 = param_1[0xe];
    iVar10 = FUN_0c1b6560(&iStack_68,0);
    if (iVar10 == 0x3a) {
      iVar20 = param_1[8];
      if (0xd3 < iVar20) {
        piVar11 = *(int **)(*(int *)(*(int *)(iVar12 + 0x10) + 0x38) + iVar20 * 4);
        *piVar11 = *piVar11 + 1;
      }
      for (piVar11 = *(int **)(param_1[0x10] + 0x130); piVar11 != (int *)0x0;
          piVar11 = (int *)*piVar11) {
        if (iVar20 == piVar11[1]) {
          FUN_0c202220(param_1,0x2cb3c2d8);
          goto LAB_0c205c1a;
        }
      }
      iVar10 = FUN_0c20305c(param_1);
      if (iVar10 != 0) goto LAB_0c205c1a;
      if (param_1[4] == 0x3a) {
        iVar4 = FUN_0c20305c(param_1);
      }
      else {
        iVar4 = FUN_0c202220(param_1,0x2cb3bf24,0x3a);
      }
      if (iVar4 != 0) goto LAB_0c205c1a;
      iVar10 = param_1[4];
      if (iVar10 + 0x47U < 3) goto LAB_0c205a36;
      uVar5 = FUN_0c1d0bcc(param_1[0x10]);
      iVar10 = param_1[0x10];
      iStack_68 = *(int *)(iVar10 + 0x130);
      *(int **)(iVar10 + 0x130) = &iStack_68;
      uStack_58 = 0xffffffff00000000;
      uStack_60 = CONCAT44(0xffffffff,uVar5);
      iStack_50 = *(int *)(iVar10 + 0xbc);
      uVar8 = 0;
      if ((-1 < (int)((uint)*(byte *)(param_1[0x10] + 0x6e) << 0x1f)) && ((param_2 & 2) != 0)) {
        uVar8 = 3;
      }
      iStack_64 = iVar20;
      iStack_4c = iVar4;
      iVar10 = FUN_0c205a08(param_1,uVar8);
      if (iVar10 != 0) goto LAB_0c205c1a;
      goto code_r0x0c205cf4;
    }
    iVar10 = param_1[4];
    if (0x3b < iVar10) goto LAB_0c205b7c;
    if (iVar10 + 0x52 < 0 == SCARRY4(iVar10,0x52)) {
      iVar20 = 0;
      goto LAB_0c205a36;
    }
    if (iVar10 == -0x7d) {
      if (param_1[10] != 0) goto LAB_0c205b6a;
      iVar10 = FUN_0c2039ac(param_1,param_2);
      if (iVar10 != 0) {
        if (iVar10 != 1) {
          return 0xffffffff;
        }
        iVar10 = -0x2d;
        iVar20 = 0;
        goto code_r0x0c205c74;
      }
      if (((param_1[4] == -0x7d) && (param_1[8] == 0x87)) && (param_1[9] == 0)) {
        iStack_68 = param_1[0xe];
        iVar10 = FUN_0c1b6560(&iStack_68,1);
        if (iVar10 == -0x3b) {
          if ((param_2 & 4) == 0) {
            FUN_0c202220(param_1,0x2cb3c52c);
            return 0xffffffff;
          }
          iVar20 = 0;
          goto LAB_0c2061f8;
        }
      }
    }
LAB_0c205d12:
    iVar20 = 0;
LAB_0c205d18:
    iVar10 = FUN_0c20b77c(param_1,1);
    if (iVar10 != 0) goto LAB_0c205c1a;
    if (*(int *)(param_1[0x10] + 0xa4) < 0) {
      uVar8 = 0xe;
LAB_0c20618c:
      FUN_0c1b3f50(param_1,uVar8);
    }
    else {
      FUN_0c1b3f50(param_1,0x59);
      iStack_68 = CONCAT22(iStack_68._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xa4));
      FUN_0c21a158(param_1[0x10] + 0x100,&iStack_68,2);
    }
    goto LAB_0c205d52;
  }
  if (0x3b < iVar10) {
LAB_0c205b7c:
    if (iVar10 == 0x7b) {
      iVar10 = FUN_0c20ee5c(param_1);
      if (iVar10 != 0) {
        return 0xffffffff;
      }
      return 0;
    }
    goto LAB_0c205d12;
  }
  if (iVar10 + 0x52 < 0 != SCARRY4(iVar10,0x52)) goto LAB_0c205d12;
  iVar20 = 0;
LAB_0c205a36:
  switch(iVar10) {
  case 0x3b:
    iVar10 = FUN_0c20305c(param_1);
    break;
  case -0x52:
    iVar10 = FUN_0c20305c(param_1);
    if (iVar10 == 0) {
      FUN_0c1d1f64(param_1);
      if (-1 < *(int *)(param_1[0x10] + 0xa4)) {
        FUN_0c1b594c(param_1);
      }
      iVar10 = FUN_0c20bb40(param_1);
      if (iVar10 == 0) {
        uVar8 = FUN_0c1d0f88(param_1,0x69);
        bVar15 = ~*(byte *)(param_1[0x10] + 0x6e) & 1;
        iVar10 = FUN_0c205a08(param_1,bVar15);
        if (iVar10 == 0) {
          uVar5 = uVar8;
          if (param_1[4] == -0x51) {
            uVar5 = FUN_0c1d0f88(param_1,0x6b);
            iVar10 = FUN_0c20305c(param_1);
            if (iVar10 != 0) goto LAB_0c205c1a;
            FUN_0c1b58cc(param_1,uVar8);
            iVar10 = FUN_0c205a08(param_1,bVar15);
            if (iVar10 != 0) goto LAB_0c205c1a;
          }
          FUN_0c1b58cc(param_1,uVar5);
          FUN_0c1b62cc(param_1);
          goto LAB_0c205bca;
        }
      }
    }
    goto LAB_0c205c1a;
  default:
    goto LAB_0c205d18;
  case -0x50:
    if (*(int *)(param_1[0x10] + 0x20) != 0) {
      FUN_0c202220(param_1,0x2cb3c2f0);
      goto LAB_0c205c1a;
    }
    iVar10 = FUN_0c20305c();
    if (iVar10 != 0) goto LAB_0c205c1a;
    if (((param_1[4] == 0x3b) || (param_1[4] == 0x7d)) || (param_1[0xc] != 0)) {
      FUN_0c1d13ec(param_1,0);
    }
    else {
      iVar10 = FUN_0c20b77c(param_1,1);
      if (iVar10 != 0) goto LAB_0c205c1a;
      FUN_0c1d13ec(param_1,1);
    }
    goto LAB_0c205d52;
  case -0x4f:
    goto LAB_0c205b8c;
  case -0x47:
    uVar8 = FUN_0c1d0bcc(param_1[0x10]);
    uVar5 = FUN_0c1d0bcc(param_1[0x10]);
    uVar6 = FUN_0c1d0bcc(param_1[0x10]);
    iVar10 = param_1[0x10];
    iStack_68 = *(int *)(iVar10 + 0x130);
    *(int **)(iVar10 + 0x130) = &iStack_68;
    uStack_58 = 0xffffffff00000000;
    uStack_60 = CONCAT44(uVar8,uVar5);
    iStack_50 = *(int *)(iVar10 + 0xbc);
    iStack_4c = 0;
    iStack_64 = iVar20;
    iVar10 = FUN_0c20305c(param_1);
    if (iVar10 != 0) goto LAB_0c205c1a;
    FUN_0c1b58cc(param_1,uVar6);
    if (-1 < *(int *)(param_1[0x10] + 0xa4)) {
      FUN_0c1b594c(param_1);
    }
    iVar10 = FUN_0c205a08(param_1,0);
    if (iVar10 != 0) goto LAB_0c205c1a;
    FUN_0c1b58cc(param_1,uVar8);
    iVar10 = FUN_0c2051a0(param_1,0xffffffba);
    if (((iVar10 != 0) || (iVar10 = FUN_0c20bb40(param_1), iVar10 != 0)) ||
       ((param_1[4] == 0x3b && (iVar10 = FUN_0c20305c(param_1), iVar10 != 0)))) goto LAB_0c205c1a;
    FUN_0c1d12ac(param_1,0x6a,uVar6);
    goto code_r0x0c205cf4;
  case -0x46:
    uVar8 = FUN_0c1d0bcc(param_1[0x10]);
    uVar5 = FUN_0c1d0bcc(param_1[0x10]);
    iVar10 = param_1[0x10];
    iStack_68 = *(int *)(iVar10 + 0x130);
    *(int **)(iVar10 + 0x130) = &iStack_68;
    uStack_58 = 0xffffffff00000000;
    uStack_60 = CONCAT44(uVar8,uVar5);
    iStack_50 = *(int *)(iVar10 + 0xbc);
    iStack_4c = 0;
    iStack_64 = iVar20;
    iVar10 = FUN_0c20305c(param_1);
    if (iVar10 != 0) goto LAB_0c205c1a;
    if (-1 < *(int *)(param_1[0x10] + 0xa4)) {
      FUN_0c1b594c(param_1);
    }
    FUN_0c1b58cc(param_1,uVar8);
    iVar10 = FUN_0c20bb40(param_1);
    if (iVar10 != 0) goto LAB_0c205c1a;
    FUN_0c1d12ac(param_1,0x69,uVar5);
    iVar10 = FUN_0c205a08(param_1,0);
    if (iVar10 != 0) goto LAB_0c205c1a;
    FUN_0c1d12ac(param_1,0x6b,uVar8);
code_r0x0c205cf4:
    FUN_0c1b58cc(param_1,uVar5);
    *(undefined4 *)(param_1[0x10] + 0x130) = **(undefined4 **)(param_1[0x10] + 0x130);
    goto LAB_0c205bca;
  case -0x45:
    iVar10 = FUN_0c20305c(param_1);
    if (iVar10 != 0) goto LAB_0c205c1a;
    if (-1 < *(int *)(param_1[0x10] + 0xa4)) {
      FUN_0c1b594c(param_1);
    }
    uStack_80 = 0;
    bVar1 = false;
    if (param_1[4] == 0x28) {
      FUN_0c203e7c(param_1,&uStack_80);
    }
    else if (param_1[4] == -0x26) {
      if (-1 < (int)((uint)*(byte *)(param_1[0x10] + 0x6c) << 0x1e)) {
        FUN_0c202220(param_1,0x2cb3c374);
        goto LAB_0c205c1a;
      }
      iVar10 = FUN_0c20305c();
      if (iVar10 != 0) goto LAB_0c205c1a;
      bVar1 = true;
    }
    iVar10 = FUN_0c2051a0(param_1,0x28);
    if (iVar10 != 0) goto LAB_0c205c1a;
    puVar17 = (undefined4 *)param_1[0x10];
    iVar10 = puVar17[0x2f];
    if ((uStack_80 & 1) == 0) {
      iVar4 = puVar17[0x4b];
      iVar24 = *param_1;
      iVar21 = iVar4 + 1;
      if ((int)puVar17[0x4a] < iVar21) {
        iVar4 = FUN_0c1d05bc(*puVar17,puVar17 + 0x49,0x14,puVar17 + 0x4a,iVar21);
        if (iVar4 == 0) {
          iVar4 = puVar17[0x4b];
          iVar21 = iVar4 + 1;
          goto code_r0x0c205f40;
        }
        iVar4 = -1;
      }
      else {
code_r0x0c205f40:
        puVar17[0x4b] = iVar21;
        iVar21 = puVar17[0x49] + iVar4 * 0x14;
        *(undefined4 *)(puVar17[0x49] + iVar4 * 0x14) = 0;
        *(undefined4 *)(iVar21 + 4) = 0xffffffff;
        *(undefined4 *)(iVar21 + 8) = 0xffffffff;
        *(undefined4 *)(iVar21 + 0x10) = 0;
        *(undefined4 *)(iVar21 + 0xc) = 0xffffffff;
      }
      puVar22 = (undefined4 *)param_1[0x10];
      iStack_98 = puVar22[0x4b];
      iVar21 = iStack_98 + 1;
      if ((int)puVar22[0x4a] < iVar21) {
        iVar21 = FUN_0c1d05bc(*puVar22,puVar22 + 0x49,0x14,puVar22 + 0x4a,iVar21);
        if (iVar21 == 0) {
          iStack_98 = puVar22[0x4b];
          iVar21 = iStack_98 + 1;
          goto code_r0x0c205f7e;
        }
        iStack_98 = -1;
      }
      else {
code_r0x0c205f7e:
        puVar22[0x4b] = iVar21;
        iVar21 = puVar22[0x49] + iStack_98 * 0x14;
        *(undefined4 *)(puVar22[0x49] + iStack_98 * 0x14) = 0;
        *(undefined4 *)(iVar21 + 4) = 0xffffffff;
        *(undefined4 *)(iVar21 + 8) = 0xffffffff;
        *(undefined4 *)(iVar21 + 0x10) = 0;
        *(undefined4 *)(iVar21 + 0xc) = 0xffffffff;
      }
      puVar22 = (undefined4 *)param_1[0x10];
      iStack_94 = puVar22[0x4b];
      iVar21 = iStack_94 + 1;
      if ((int)puVar22[0x4a] < iVar21) {
        iVar21 = FUN_0c1d05bc(*puVar22,puVar22 + 0x49,0x14,puVar22 + 0x4a,iVar21);
        if (iVar21 == 0) {
          iStack_94 = puVar22[0x4b];
          iVar21 = iStack_94 + 1;
          goto code_r0x0c205fbe;
        }
        iStack_94 = -1;
      }
      else {
code_r0x0c205fbe:
        puVar22[0x4b] = iVar21;
        iVar21 = puVar22[0x49] + iStack_94 * 0x14;
        *(undefined4 *)(puVar22[0x49] + iStack_94 * 0x14) = 0;
        *(undefined4 *)(iVar21 + 4) = 0xffffffff;
        *(undefined4 *)(iVar21 + 8) = 0xffffffff;
        *(undefined4 *)(iVar21 + 0x10) = 0;
        *(undefined4 *)(iVar21 + 0xc) = 0xffffffff;
      }
      puVar22 = (undefined4 *)param_1[0x10];
      iStack_90 = puVar22[0x4b];
      iVar21 = iStack_90 + 1;
      if ((int)puVar22[0x4a] < iVar21) {
        iVar21 = FUN_0c1d05bc(*puVar22,puVar22 + 0x49,0x14,puVar22 + 0x4a,iVar21);
        if (iVar21 == 0) {
          iStack_90 = puVar22[0x4b];
          iVar21 = iStack_90 + 1;
          goto code_r0x0c205ffe;
        }
        iStack_90 = -1;
      }
      else {
code_r0x0c205ffe:
        puVar22[0x4b] = iVar21;
        iVar21 = puVar22[0x49] + iStack_90 * 0x14;
        *(undefined4 *)(puVar22[0x49] + iStack_90 * 0x14) = 0;
        *(undefined4 *)(iVar21 + 4) = 0xffffffff;
        *(undefined4 *)(iVar21 + 8) = 0xffffffff;
        *(undefined4 *)(iVar21 + 0x10) = 0;
        *(undefined4 *)(iVar21 + 0xc) = 0xffffffff;
      }
      FUN_0c1d1f64(param_1);
      iStack_68 = *(int *)(param_1[0x10] + 0x130);
      *(int **)(param_1[0x10] + 0x130) = &iStack_68;
      uStack_60 = CONCAT44(iVar4,iStack_94);
      uStack_58 = 0xffffffff00000001;
      iStack_4c = 0;
      iStack_64 = iVar20;
      iStack_50 = iVar10;
      uVar8 = FUN_0c1d0f88(param_1,0x6b);
      iVar21 = *(int *)(param_1[0x10] + 0x104);
      FUN_0c1b58cc(param_1,iStack_90);
      uVar26 = param_1[4];
      if (uVar26 == 0xffffff83) {
        if ((param_1[8] == 0x29) && (param_1[9] == 0)) {
          iVar18 = param_1[5];
          iVar23 = param_1[1];
          iVar13 = param_1[6];
          iVar9 = param_1[0xc];
          iVar14 = FUN_0c20305c(param_1);
          if (iVar14 != 0) {
            param_1[2] = iVar18;
            param_1[0xe] = iVar13;
            param_1[5] = iVar23;
            param_1[0xc] = iVar9;
            FUN_0c20305c(param_1);
            goto LAB_0c205c1a;
          }
          uVar25 = param_1[4];
          if ((uVar25 & 0xffffffdf) == 0x5b) {
code_r0x0c207540:
            param_1[2] = iVar18;
            param_1[0xe] = iVar13;
            param_1[5] = iVar23;
            param_1[0xc] = iVar9;
            iVar14 = FUN_0c20305c(param_1);
            if (iVar14 != 0) goto LAB_0c205c1a;
          }
          else {
            if (uVar25 == 0xffffff83) {
              if (param_1[10] == 0) goto code_r0x0c207540;
            }
            else if ((uVar25 == 0xffffffd3) || (uVar25 == 0xffffffd9)) goto code_r0x0c207540;
            param_1[2] = iVar18;
            param_1[0xe] = iVar13;
            param_1[5] = iVar23;
            param_1[0xc] = iVar9;
            iVar14 = FUN_0c20305c(param_1);
            if (iVar14 != 0) goto LAB_0c205c1a;
            if (uVar25 != 0xffffffda) {
              uVar25 = param_1[4];
              goto code_r0x0c207578;
            }
          }
code_r0x0c2072d4:
          uVar26 = 0xffffffd3;
          goto code_r0x0c206094;
        }
code_r0x0c206cc8:
        iVar14 = FUN_0c208a38(param_1,2);
        if ((iVar14 != 0) ||
           (iVar14 = FUN_0c20418c(param_1,&uStack_78,&uStack_74,&iStack_7c,&uStack_6c,0,0,0xffffffbb
                                 ), iVar14 != 0)) goto LAB_0c205c1a;
        FUN_0c1b724c(param_1,uStack_78,uStack_74,iStack_7c,uStack_6c,4,0);
code_r0x0c206d14:
        bVar3 = false;
        iStack_7c = 0;
        goto code_r0x0c206d1a;
      }
      if (uVar26 != 0xffffffb1) {
        if (uVar26 == 0xffffffd3) goto code_r0x0c2072d4;
        uVar25 = uVar26;
        if (uVar26 != 0xffffffcb) {
code_r0x0c207578:
          if (((uVar25 & 0xffffffdf) != 0x5b) ||
             ((iVar14 = FUN_0c203e7c(param_1,&uStack_70,0), iVar14 != -0x49 && (iVar14 != -0x25))))
          goto code_r0x0c206cc8;
          iVar14 = FUN_0c20bf70(param_1,0,0,1,uStack_70 & 2,1);
          if (iVar14 < 0) goto LAB_0c205c1a;
          goto code_r0x0c206d14;
        }
      }
code_r0x0c206094:
      iVar14 = FUN_0c20305c(param_1);
      if (iVar14 != 0) goto LAB_0c205c1a;
      if (param_1[4] == 0xffffff83) {
        if (param_1[10] != 0) goto code_r0x0c2060b6;
        iStack_7c = param_1[8];
        if (0xd3 < iStack_7c) {
          FUN_0c1b4a74(*(undefined4 *)(iVar24 + 0x10));
          iStack_7c = extraout_r1;
        }
        iVar14 = FUN_0c20305c(param_1);
        if (iVar14 != 0) {
          if (0xd3 < iStack_7c) {
            FUN_0c1b64b4(*(undefined4 *)(*param_1 + 0x10));
          }
          goto LAB_0c205c1a;
        }
        iVar14 = FUN_0c204b6c(param_1,iStack_7c,uVar26);
        if (iVar14 != 0) {
          if (0xd3 < iStack_7c) {
            FUN_0c1b64b4(*(undefined4 *)(*param_1 + 0x10));
          }
          goto LAB_0c205c1a;
        }
        if (uVar26 == 0xffffffcb) {
          uVar5 = 0xbb;
        }
        else if (uVar26 == 0xffffffd3) {
          uVar5 = 0xbb;
        }
        else {
          uVar5 = 0xb7;
        }
        FUN_0c1b3f50(param_1,uVar5);
        FUN_0c1b5770(param_1,iStack_7c);
        uStack_6c = CONCAT22(uStack_6c._2_2_,(short)puVar17[0x2f]);
        FUN_0c21a158(param_1[0x10] + 0x100,&uStack_6c,2);
        bVar3 = false;
      }
      else {
        if ((param_1[4] & 0xffffffdfU) != 0x5b) {
code_r0x0c2060b6:
          iVar10 = FUN_0c202220(param_1,0x2cb3c3a8);
          break;
        }
        iVar14 = FUN_0c20bf70(param_1,uVar26,0,1,0xffffffff,0);
        if (iVar14 < 0) goto LAB_0c205c1a;
        bVar3 = true;
        iStack_7c = 0;
      }
code_r0x0c206d1a:
      FUN_0c1d12ac(param_1,0x6b,iStack_98);
      iVar14 = *(int *)(param_1[0x10] + 0x104);
      FUN_0c1b58cc(param_1,uVar8);
      if (param_1[4] == 0x3d) {
        iVar23 = FUN_0c20305c(param_1);
        if ((iVar23 != 0) || (iVar23 = FUN_0c20ae9c(param_1,0), iVar23 != 0)) {
          if (0xd3 < iStack_7c) {
            FUN_0c1b64b4(*(undefined4 *)(iVar24 + 0x10));
          }
          goto LAB_0c205c1a;
        }
        if (iStack_7c != 0) {
          FUN_0c1b3f50(param_1,0xb7);
          FUN_0c1b5770(param_1,iStack_7c);
          uStack_6c = CONCAT22(uStack_6c._2_2_,(short)puVar17[0x2f]);
          FUN_0c21a158(param_1[0x10] + 0x100,&uStack_6c,2);
          bVar2 = true;
          goto code_r0x0c206d3e;
        }
        if (param_1[4] != -0x7d) {
          if (param_1[4] == -0x49) {
            if (!bVar1) goto code_r0x0c2071a0;
            goto code_r0x0c20737c;
          }
          goto code_r0x0c2070fa;
        }
        bVar2 = true;
code_r0x0c20710e:
        if ((param_1[8] != 0x45) || (param_1[9] != 0)) {
code_r0x0c2070fa:
          iVar10 = FUN_0c202220(param_1,0x2cb3c434);
          break;
        }
        bVar3 = true;
        iStack_4c = 1;
        uStack_58 = CONCAT44(uStack_58._4_4_,(int)uStack_58 + 2);
        if (bVar2) {
          uVar8 = 0x2cb515d4;
code_r0x0c2071b8:
          iVar10 = FUN_0c202220(param_1,0x2cb3c3ec,uVar8);
          break;
        }
        iVar24 = FUN_0c20305c(param_1);
        if ((iVar24 != 0) || (iVar24 = FUN_0c20ae9c(param_1,1), iVar24 != 0)) goto LAB_0c205c1a;
        iVar24 = param_1[0x10];
        iVar23 = *(int *)(iVar24 + 0xbc);
        if (iVar10 < iVar23) {
code_r0x0c206d98:
          do {
            iVar18 = iVar24 + 0x100;
            if (*(int *)(iVar24 + 0x11c) != param_1[1]) {
              FUN_0c21a21c(iVar18,0xc0);
              uStack_6c = param_1[1];
              FUN_0c21a158(iVar18,&uStack_6c,4);
              *(int *)(iVar24 + 0x11c) = param_1[1];
            }
            *(undefined4 *)(iVar24 + 0x118) = *(undefined4 *)(iVar24 + 0x104);
            FUN_0c21a21c(iVar18,0xb3);
            uStack_6c = CONCAT22(uStack_6c._2_2_,(short)iVar23);
            FUN_0c21a158(param_1[0x10] + 0x100,&uStack_6c,2);
            iVar24 = param_1[0x10];
            iVar23 = *(int *)(*(int *)(iVar24 + 0xcc) + iVar23 * 8);
          } while (iVar10 < iVar23);
          if (!bVar3) goto code_r0x0c20741a;
        }
        if (bVar1) {
          FUN_0c1b3f50(param_1,0x7e);
        }
        else {
          FUN_0c1b3f50(param_1,0x7d);
        }
        bVar3 = true;
      }
      else {
        bVar2 = false;
code_r0x0c206d3e:
        if (0xd3 < iStack_7c) {
          FUN_0c1b64b4(*(undefined4 *)(iVar24 + 0x10));
        }
        if (param_1[4] == -0x7d) goto code_r0x0c20710e;
        if (param_1[4] != -0x49) goto code_r0x0c2070fa;
        if (bVar1) {
code_r0x0c20737c:
          iVar10 = FUN_0c202220(param_1,0x2cb3c3c0);
          break;
        }
        if (bVar2) {
code_r0x0c2071a0:
          if (((uVar26 == 0xffffffb1) && (-1 < (int)((uint)*(byte *)((int)puVar17 + 0x6e) << 0x1f)))
             && (!bVar3)) goto code_r0x0c206d6e;
          uVar8 = 0x2ccbbbdc;
          goto code_r0x0c2071b8;
        }
code_r0x0c206d6e:
        iVar24 = FUN_0c20305c(param_1);
        if ((iVar24 != 0) || (iVar24 = FUN_0c20b77c(param_1,1), iVar24 != 0)) goto LAB_0c205c1a;
        iVar24 = param_1[0x10];
        iVar23 = *(int *)(iVar24 + 0xbc);
        bVar3 = false;
        if (iVar10 < iVar23) goto code_r0x0c206d98;
code_r0x0c20741a:
        FUN_0c1b3f50(param_1,0x7c);
        bVar3 = false;
      }
      FUN_0c1d12ac(param_1,0x6b,iVar4);
      if (param_1[4] == 0x29) {
        iVar24 = FUN_0c20305c(param_1);
      }
      else {
        iVar24 = FUN_0c202220(param_1,0x2cb3bf24,0x29);
      }
      if (iVar24 != 0) goto LAB_0c205c1a;
      iVar24 = param_1[0x10];
      iVar23 = iVar14 - iVar21;
      iVar18 = *(int *)(iVar24 + 0x104);
      FUN_0c21a118(iVar24 + 0x100,iVar18 + iVar23);
      FUN_0c21a158(iVar24 + 0x100,*(int *)(iVar24 + 0x100) + iVar21,iVar23);
      func_0x0c4c8980(*(int *)(iVar24 + 0x100) + iVar21,0xb1,iVar23);
      *(int *)(param_1[0x10] + 0x118) = *(int *)(iVar24 + 0x104) + -5;
      iVar23 = param_1[0x10];
      iVar13 = *(int *)(iVar23 + 300);
      iVar24 = iVar4;
      if (iVar4 < iVar13) {
        do {
          iVar9 = *(int *)(iVar23 + 0x124) + iVar24 * 0x14;
          iVar19 = *(int *)(iVar9 + 4);
          iVar24 = iVar24 + 1;
          if ((iVar21 <= iVar19) && (iVar19 < iVar14)) {
            *(int *)(iVar9 + 4) = iVar19 + (iVar18 - iVar21);
            iVar23 = param_1[0x10];
            iVar13 = *(int *)(iVar23 + 300);
          }
        } while (iVar24 < iVar13);
      }
      FUN_0c1b58cc(param_1,iStack_98);
      iVar24 = FUN_0c205a08(param_1,0);
      if (iVar24 != 0) goto LAB_0c205c1a;
      iVar21 = param_1[0x10];
      iVar24 = *(int *)(iVar21 + 0xbc);
      if (iVar10 < iVar24) {
        do {
          iVar14 = iVar21 + 0x100;
          if (*(int *)(iVar21 + 0x11c) != param_1[1]) {
            FUN_0c21a21c(iVar14,0xc0);
            uStack_6c = param_1[1];
            FUN_0c21a158(iVar14,&uStack_6c,4);
            *(int *)(iVar21 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar21 + 0x118) = *(undefined4 *)(iVar21 + 0x104);
          FUN_0c21a21c(iVar14,0xb3);
          uStack_6c = CONCAT22(uStack_6c._2_2_,(short)iVar24);
          FUN_0c21a158(param_1[0x10] + 0x100,&uStack_6c,2);
          iVar21 = param_1[0x10];
          iVar24 = *(int *)(*(int *)(iVar21 + 0xcc) + iVar24 * 8);
        } while (iVar10 < iVar24);
      }
      FUN_0c1b58cc(param_1,iVar4);
      if (!bVar3) {
        FUN_0c1b3f50(param_1,0x7f);
        FUN_0c1d12ac(param_1,0x69,iStack_90);
        FUN_0c1b3f50(param_1,0xe);
        goto code_r0x0c207042;
      }
      if (bVar1) {
        FUN_0c1b3f50(param_1,0x14);
        FUN_0c1b3f50(param_1,0xe);
        FUN_0c1b3f50(param_1,0x24);
        uStack_6c = uStack_6c & 0xffff0000;
        FUN_0c21a158(param_1[0x10] + 0x100,&uStack_6c,2);
        FUN_0c1b3f50(param_1,0x8b);
        FUN_0c1b3f50(param_1,0x82);
      }
      else {
        FUN_0c1b3f50(param_1,0x80);
        FUN_0c21a21c(param_1[0x10] + 0x100,0);
      }
      FUN_0c1d12ac(param_1,0x69,iStack_90);
      FUN_0c1b3f50(param_1,0xe);
      FUN_0c1b58cc(param_1,iStack_94);
      FUN_0c1b3f50(param_1,0x83);
    }
    else {
      FUN_0c1d1f64(param_1);
      iVar4 = param_1[4];
      if (iVar4 != 0x3b) {
        iVar24 = FUN_0c2039ac(param_1,4);
        if (iVar24 == 0) {
          if (((iVar4 == -0x4f) || (iVar4 == -0x2d)) || (iVar4 == -0x35)) goto code_r0x0c206740;
          iVar4 = FUN_0c20b77c(param_1,0);
          if (iVar4 != 0) goto LAB_0c205c1a;
          FUN_0c1b3f50(param_1,0xe);
        }
        else {
          if (iVar24 != 1) goto LAB_0c205c1a;
          iVar4 = -0x2d;
code_r0x0c206740:
          iVar24 = FUN_0c20305c(param_1);
          if ((iVar24 != 0) || (iVar4 = FUN_0c20ce28(param_1,0,iVar4,0), iVar4 != 0))
          goto LAB_0c205c1a;
        }
        iVar4 = param_1[0x10];
        iVar24 = *(int *)(iVar4 + 0xbc);
        if (iVar10 < iVar24) {
          do {
            iVar21 = iVar4 + 0x100;
            if (*(int *)(iVar4 + 0x11c) != param_1[1]) {
              FUN_0c21a21c(iVar21,0xc0);
              iStack_68 = param_1[1];
              FUN_0c21a158(iVar21,&iStack_68,4);
              *(int *)(iVar4 + 0x11c) = param_1[1];
            }
            *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
            FUN_0c21a21c(iVar21,0xb3);
            iStack_68 = CONCAT22(iStack_68._2_2_,(short)iVar24);
            FUN_0c21a158(param_1[0x10] + 0x100,&iStack_68,2);
            iVar4 = param_1[0x10];
            iVar24 = *(int *)(*(int *)(iVar4 + 0xcc) + iVar24 * 8);
          } while (iVar10 < iVar24);
        }
      }
      iVar4 = FUN_0c2051a0(param_1,0x3b);
      if (iVar4 != 0) goto LAB_0c205c1a;
      iVar21 = FUN_0c1d0bcc(param_1[0x10]);
      iVar24 = FUN_0c1d0bcc(param_1[0x10]);
      iVar14 = FUN_0c1d0bcc(param_1[0x10]);
      uVar8 = FUN_0c1d0bcc(param_1[0x10]);
      iVar23 = param_1[0x10];
      iStack_68 = *(int *)(iVar23 + 0x130);
      *(int **)(iVar23 + 0x130) = &iStack_68;
      uStack_58 = 0xffffffff00000000;
      uStack_60 = CONCAT44(iVar24,uVar8);
      iStack_50 = *(int *)(iVar23 + 0xbc);
      iStack_94 = iVar14;
      iStack_64 = iVar20;
      iStack_4c = iVar4;
      if (param_1[4] != 0x3b) {
        FUN_0c1b58cc(param_1,iVar21);
        iVar4 = FUN_0c20b77c(param_1,1);
        if (iVar4 != 0) goto LAB_0c205c1a;
        FUN_0c1d12ac(param_1,0x69,uVar8);
        iStack_94 = iVar21;
      }
      iVar4 = FUN_0c2051a0(param_1,0x3b);
      if (iVar4 != 0) goto LAB_0c205c1a;
      if (param_1[4] == 0x29) {
        uStack_60 = CONCAT44(iStack_94,(undefined4)uStack_60);
        iStack_90 = 0;
        iVar24 = iStack_94;
      }
      else {
        FUN_0c1d12ac(param_1,0x6b,iVar14);
        iStack_90 = *(int *)(param_1[0x10] + 0x104);
        FUN_0c1b58cc(param_1,iVar24);
        iVar4 = FUN_0c20b77c(param_1,1);
        if (iVar4 != 0) goto LAB_0c205c1a;
        FUN_0c1b3f50(param_1,0xe);
        if (iStack_94 != iVar14) {
          FUN_0c1d12ac(param_1,0x6b,iStack_94);
        }
      }
      iVar4 = FUN_0c2051a0(param_1,0x29);
      if (iVar4 != 0) goto LAB_0c205c1a;
      iVar21 = *(int *)(param_1[0x10] + 0x104);
      FUN_0c1b58cc(param_1,iVar14);
      iVar4 = FUN_0c205a08(param_1,0);
      if (iVar4 != 0) goto LAB_0c205c1a;
      iVar23 = param_1[0x10];
      iVar4 = *(int *)(iVar23 + 0xbc);
      if (iVar10 < iVar4) {
        do {
          iVar18 = iVar23 + 0x100;
          if (*(int *)(iVar23 + 0x11c) != param_1[1]) {
            FUN_0c21a21c(iVar18,0xc0);
            uStack_6c = param_1[1];
            FUN_0c21a158(iVar18,&uStack_6c,4);
            *(int *)(iVar23 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar23 + 0x118) = *(undefined4 *)(iVar23 + 0x104);
          FUN_0c21a21c(iVar18,0xb3);
          uStack_6c = CONCAT22(uStack_6c._2_2_,(short)iVar4);
          FUN_0c21a158(param_1[0x10] + 0x100,&uStack_6c,2);
          iVar23 = param_1[0x10];
          iVar4 = *(int *)(*(int *)(iVar23 + 0xcc) + iVar4 * 8);
        } while (iVar10 < iVar4);
      }
      if ((iStack_94 == iVar14) || (iVar24 == iStack_94)) {
        FUN_0c1d12ac(param_1,0x6b,iVar24);
      }
      else {
        iVar14 = *(int *)(iVar23 + 0x104);
        iVar10 = iVar21 - iStack_90;
        FUN_0c21a118(iVar23 + 0x100,iVar14 + iVar10);
        FUN_0c21a158(iVar23 + 0x100,*(int *)(iVar23 + 0x100) + iStack_90,iVar10);
        func_0x0c4c8980(*(int *)(iVar23 + 0x100) + iStack_90,0xb1,iVar10);
        *(int *)(param_1[0x10] + 0x118) = *(int *)(iVar23 + 0x104) + -5;
        iVar4 = param_1[0x10];
        iVar10 = *(int *)(iVar4 + 300);
        if (iVar24 < iVar10) {
          do {
            iVar18 = *(int *)(iVar4 + 0x124) + iVar24 * 0x14;
            iVar23 = *(int *)(iVar18 + 4);
            iVar24 = iVar24 + 1;
            if ((iStack_90 <= iVar23) && (iVar23 < iVar21)) {
              *(int *)(iVar18 + 4) = iVar23 + (iVar14 - iStack_90);
              iVar4 = param_1[0x10];
              iVar10 = *(int *)(iVar4 + 300);
            }
          } while (iVar24 < iVar10);
        }
      }
      FUN_0c1b58cc(param_1,uVar8);
    }
    goto code_r0x0c2069aa;
  case -0x44:
  case -0x43:
    iVar4 = FUN_0c20305c(param_1);
    if (iVar4 != 0) goto LAB_0c205c1a;
    piVar11 = *(int **)(param_1[0x10] + 0x130);
    iVar4 = *(int *)(param_1[0x10] + 0xbc);
    if (((param_1[0xc] == 0) && (param_1[4] == -0x7d)) && (param_1[10] == 0)) {
      iVar24 = param_1[8];
      iVar21 = iVar4;
      goto joined_r0x0c2065ec;
    }
    if (piVar11 != (int *)0x0) {
      iVar24 = 0;
code_r0x0c205dd0:
      do {
        iVar21 = piVar11[6];
        if (iVar21 < iVar4) {
          iVar14 = param_1[0x10];
          do {
            iVar23 = iVar14 + 0x100;
            if (*(int *)(iVar14 + 0x11c) != param_1[1]) {
              FUN_0c21a21c(iVar23,0xc0);
              iStack_68 = param_1[1];
              FUN_0c21a158(iVar23,&iStack_68,4);
              *(int *)(iVar14 + 0x11c) = param_1[1];
            }
            *(undefined4 *)(iVar14 + 0x118) = *(undefined4 *)(iVar14 + 0x104);
            FUN_0c21a21c(iVar23,0xb3);
            iStack_68 = CONCAT22(iStack_68._2_2_,(short)iVar4);
            FUN_0c21a158(param_1[0x10] + 0x100,&iStack_68,2);
            iVar14 = param_1[0x10];
            iVar4 = *(int *)(*(int *)(iVar14 + 0xcc) + iVar4 * 8);
          } while (iVar21 < iVar4);
          iVar21 = piVar11[6];
        }
        if (iVar10 == -0x44) {
          if (piVar11[2] != -1) goto code_r0x0c205e32;
          iVar4 = piVar11[7];
        }
        else {
          if (piVar11[3] != -1) {
code_r0x0c205e32:
            if ((iVar24 == 0) || (iVar24 == piVar11[1])) {
              FUN_0c1d12ac(param_1,0x6b);
              if (iVar24 != 0) goto code_r0x0c206706;
              goto LAB_0c205d52;
            }
          }
          iVar4 = piVar11[7];
        }
        if (iVar4 != 0) {
          FUN_0c1b3f50(param_1,0x83);
          iVar4 = 3;
        }
        if (iVar4 < piVar11[4]) {
          do {
            iVar14 = param_1[0x10];
            iVar23 = iVar14 + 0x100;
            if (*(int *)(iVar14 + 0x11c) == param_1[1]) {
              uVar8 = *(undefined4 *)(iVar14 + 0x104);
            }
            else {
              FUN_0c21a21c(iVar23,0xc0);
              iStack_68 = param_1[1];
              FUN_0c21a158(iVar23,&iStack_68,4);
              *(int *)(iVar14 + 0x11c) = param_1[1];
              uVar8 = *(undefined4 *)(iVar14 + 0x104);
            }
            *(undefined4 *)(iVar14 + 0x118) = uVar8;
            FUN_0c21a21c(iVar23,0xe);
            iVar4 = iVar4 + 1;
          } while (iVar4 < piVar11[4]);
        }
        if (piVar11[5] != -1) {
          FUN_0c1b3f50(param_1,6);
          FUN_0c1d12ac(param_1,0x6d,piVar11[5]);
          FUN_0c1b3f50(param_1,0xe);
          piVar11 = (int *)*piVar11;
joined_r0x0c2065ec:
          iVar4 = iVar21;
          if (piVar11 == (int *)0x0) break;
          goto code_r0x0c205dd0;
        }
        piVar11 = (int *)*piVar11;
        iVar4 = iVar21;
      } while (piVar11 != (int *)0x0);
      if (iVar24 != 0) {
        iVar10 = FUN_0c202220(param_1,0x2cb3c4a8);
        if (iVar10 != 0) goto LAB_0c205c1a;
code_r0x0c206706:
        iVar10 = FUN_0c20305c(param_1);
        goto joined_r0x0c20621c;
      }
    }
    if (iVar10 == -0x44) {
      iVar10 = FUN_0c202220(param_1,0x2cb3c484);
    }
    else {
      iVar10 = FUN_0c202220(param_1,0x2cb3c464);
    }
    goto joined_r0x0c20621c;
  case -0x42:
    iVar10 = FUN_0c20305c(param_1);
    if (iVar10 != 0) goto LAB_0c205c1a;
    if (-1 < *(int *)(param_1[0x10] + 0xa4)) {
      FUN_0c1b594c(param_1);
    }
    iVar10 = FUN_0c20bb40(param_1);
    if (iVar10 != 0) goto LAB_0c205c1a;
    FUN_0c1d1f64(param_1);
    iStack_94 = FUN_0c1d0bcc(param_1[0x10]);
    iVar24 = -1;
    iVar4 = param_1[0x10];
    iStack_68 = *(int *)(iVar4 + 0x130);
    *(int **)(iVar4 + 0x130) = &iStack_68;
    uStack_58 = 0xffffffff00000001;
    uStack_60 = CONCAT44(0xffffffff,iStack_94);
    iStack_50 = *(int *)(iVar4 + 0xbc);
    iStack_64 = iVar20;
    iStack_4c = iVar10;
    iVar10 = FUN_0c2051a0(param_1,0x7b);
    if (iVar10 != 0) goto LAB_0c205c1a;
    iVar10 = param_1[4];
    if (iVar10 == 0x7d) {
      iVar10 = FUN_0c2051a0(param_1);
      if (iVar10 != 0) goto LAB_0c205c1a;
      iVar4 = -1;
code_r0x0c20743c:
      FUN_0c1b58cc(param_1,iVar4);
    }
    else {
      iVar4 = -1;
      do {
        if (iVar10 == -0x41) {
          if (iVar4 < 0) {
            uVar8 = 0xffffffff;
          }
          else {
            uVar8 = FUN_0c1d0f88(param_1,0x6b);
          }
          FUN_0c1b58cc(param_1,iVar4);
          while( true ) {
            iVar10 = FUN_0c20305c(param_1);
            if (iVar10 != 0) goto LAB_0c205c1a;
            FUN_0c1b3f50(param_1,0x11);
            iVar10 = FUN_0c20b77c(param_1,1);
            if (iVar10 != 0) goto LAB_0c205c1a;
            if (param_1[4] == 0x3a) {
              iVar10 = FUN_0c20305c(param_1);
            }
            else {
              iVar10 = FUN_0c202220(param_1,0x2cb3bf24,0x3a);
            }
            if (iVar10 != 0) goto LAB_0c205c1a;
            FUN_0c1b3f50(param_1,0xab);
            if (param_1[4] != -0x41) break;
            uVar8 = FUN_0c1d12ac(param_1,0x6a,uVar8);
          }
          iVar4 = FUN_0c1d0f88(param_1,0x69);
          FUN_0c1b58cc(param_1,uVar8);
        }
        else if (iVar10 == -0x40) {
          iVar10 = FUN_0c20305c(param_1);
          if ((iVar10 != 0) || (iVar10 = FUN_0c2051a0(param_1,0x3a), iVar10 != 0))
          goto LAB_0c205c1a;
          if (-1 < iVar24) {
            FUN_0c202220(param_1,0x2cb3c4c8);
            goto LAB_0c205c1a;
          }
          if (iVar4 < 0) {
            iVar4 = FUN_0c1d0f88(param_1,0x6b);
          }
          FUN_0c1b3f50(param_1,0xb4);
          uStack_6c = 0;
          FUN_0c21a158(param_1[0x10] + 0x100,&uStack_6c,4);
          iVar24 = *(int *)(param_1[0x10] + 0x104) + -4;
        }
        else {
          if (iVar4 < 0) {
            FUN_0c202220(param_1,0x2cb3c4dc);
            goto LAB_0c205c1a;
          }
          iVar10 = FUN_0c205a08(param_1,7);
          if (iVar10 != 0) goto LAB_0c205c1a;
        }
        iVar10 = param_1[4];
      } while (iVar10 != 0x7d);
      iVar10 = FUN_0c2051a0(param_1);
      if (iVar10 != 0) goto LAB_0c205c1a;
      if (iVar24 < 0) goto code_r0x0c20743c;
      *(int *)(*(int *)(param_1[0x10] + 0x100) + iVar24) = iVar4;
      *(int *)(*(int *)(param_1[0x10] + 0x124) + iVar4 * 0x14 + 4) = iVar24 + 4;
    }
code_r0x0c207042:
    FUN_0c1b58cc(param_1,iStack_94);
    FUN_0c1b3f50(param_1,0xe);
code_r0x0c2069aa:
    *(undefined4 *)(param_1[0x10] + 0x130) = **(undefined4 **)(param_1[0x10] + 0x130);
    FUN_0c1b62cc(param_1);
    goto LAB_0c205bca;
  case -0x3f:
    iVar10 = FUN_0c20305c(param_1);
    if (iVar10 != 0) goto LAB_0c205c1a;
    if (param_1[0xc] != 0) {
      FUN_0c202220(param_1,0x2cb3c30c);
      goto LAB_0c205c1a;
    }
    iVar10 = FUN_0c20b77c(param_1,1);
    if (iVar10 != 0) goto LAB_0c205c1a;
    uVar8 = 0x2f;
    goto LAB_0c20618c;
  case -0x3e:
    if (-1 < *(int *)(param_1[0x10] + 0xa4)) {
      FUN_0c1b594c(param_1);
    }
    iVar10 = FUN_0c20305c(param_1);
    if (iVar10 != 0) goto LAB_0c205c1a;
    uVar8 = FUN_0c1d0bcc(param_1[0x10]);
    uVar5 = FUN_0c1d0bcc(param_1[0x10]);
    uVar6 = FUN_0c1d0bcc(param_1[0x10]);
    uVar7 = FUN_0c1d0bcc(param_1[0x10]);
    FUN_0c1d12ac(param_1,0x6c,uVar8);
    iVar4 = param_1[0x10];
    iStack_68 = *(int *)(iVar4 + 0x130);
    *(int **)(iVar4 + 0x130) = &iStack_68;
    uStack_60 = 0xffffffffffffffff;
    iStack_50 = *(int *)(iVar4 + 0xbc);
    uStack_58 = CONCAT44(uVar6,1);
    iStack_64 = iVar10;
    iStack_4c = iVar10;
    iVar10 = FUN_0c20ee5c(param_1);
    if (iVar10 != 0) goto LAB_0c205c1a;
    *(undefined4 *)(param_1[0x10] + 0x130) = **(undefined4 **)(param_1[0x10] + 0x130);
    iVar10 = FUN_0c1b4b80(param_1[0x10]);
    if (iVar10 != 0) {
      FUN_0c1b3f50(param_1,0xe);
      FUN_0c1b3f50(param_1,6);
      FUN_0c1d12ac(param_1,0x6d,uVar6);
      FUN_0c1b3f50(param_1,0xe);
      FUN_0c1d12ac(param_1,0x6b,uVar7);
    }
    if (param_1[4] == -0x3d) {
      iVar10 = FUN_0c20305c(param_1);
      if (iVar10 != 0) goto LAB_0c205c1a;
      FUN_0c1d1f64(param_1);
      FUN_0c1b58cc(param_1,uVar8);
      if (param_1[4] != 0x7b) {
        iVar10 = FUN_0c2051a0(param_1,0x28);
        if (iVar10 != 0) goto LAB_0c205c1a;
        if (param_1[4] == 0xffffff83) {
          if (param_1[10] == 0) {
            uVar26 = param_1[8];
            if ((int)uVar26 < 0xd4) {
              iVar10 = FUN_0c20305c(param_1);
              if ((iVar10 != 0) || (iVar10 = FUN_0c204b6c(param_1,uVar26,0xffffffc3), iVar10 < 0))
              goto LAB_0c205c1a;
            }
            else {
              FUN_0c1b4a74(*(undefined4 *)(iVar12 + 0x10),uVar26);
              iVar10 = FUN_0c20305c(param_1);
              if ((iVar10 != 0) || (iVar10 = FUN_0c204b6c(param_1,uVar26,0xffffffc3), iVar10 < 0)) {
                FUN_0c1b64b4(*(undefined4 *)(iVar12 + 0x10),uVar26);
                goto LAB_0c205c1a;
              }
            }
            FUN_0c1b3f50(param_1,0xb7);
            uStack_6c = uVar26;
            FUN_0c21a158(param_1[0x10] + 0x100,&uStack_6c,4);
            uStack_6c = CONCAT22(uStack_6c._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
            FUN_0c21a158(param_1[0x10] + 0x100,&uStack_6c,2);
            goto code_r0x0c20706e;
          }
        }
        else if ((param_1[4] & 0xffffffdfU) == 0x5b) {
          iVar10 = FUN_0c20bf70(param_1,0xffffffd3,0,1,0xffffffff,1);
          if (iVar10 < 0) goto LAB_0c205c1a;
code_r0x0c20706e:
          iVar10 = FUN_0c2051a0(param_1,0x29);
          if (iVar10 != 0) goto LAB_0c205c1a;
          goto code_r0x0c20707c;
        }
        FUN_0c202220(param_1,0x2cb3c2c4);
        goto LAB_0c205c1a;
      }
      FUN_0c1b3f50(param_1,0xe);
code_r0x0c20707c:
      FUN_0c1d12ac(param_1,0x6c,uVar5);
      FUN_0c1d1f64(param_1);
      iVar10 = param_1[0x10];
      iStack_68 = *(int *)(iVar10 + 0x130);
      *(int **)(iVar10 + 0x130) = &iStack_68;
      uStack_60 = 0xffffffffffffffff;
      iStack_64 = 0;
      iStack_50 = *(int *)(iVar10 + 0xbc);
      iStack_4c = 0;
      uStack_58 = CONCAT44(uVar6,1);
      iVar10 = FUN_0c20ee5c(param_1);
      if (iVar10 != 0) goto LAB_0c205c1a;
      *(undefined4 *)(param_1[0x10] + 0x130) = **(undefined4 **)(param_1[0x10] + 0x130);
      FUN_0c1b62cc(param_1);
      FUN_0c1b62cc(param_1);
      iVar10 = FUN_0c1b4b80(param_1[0x10]);
      uVar8 = uVar5;
      if (iVar10 != 0) {
        FUN_0c1b3f50(param_1,0xe);
        FUN_0c1b3f50(param_1,6);
        FUN_0c1d12ac(param_1,0x6d,uVar6);
        FUN_0c1b3f50(param_1,0xe);
        FUN_0c1d12ac(param_1,0x6b,uVar7);
      }
    }
    else if (param_1[4] != -0x3c) {
      FUN_0c202220(param_1,0x2cb3c4f8);
      goto LAB_0c205c1a;
    }
    FUN_0c1b58cc(param_1,uVar8);
    FUN_0c1d12ac(param_1,0x6d,uVar6);
    FUN_0c1b3f50(param_1,0x2f);
    FUN_0c1b58cc(param_1,uVar6);
    if (param_1[4] == -0x3c) {
      iVar10 = FUN_0c20305c(param_1);
      if (iVar10 != 0) goto LAB_0c205c1a;
      iVar4 = param_1[0x10];
      iStack_68 = *(int *)(iVar4 + 0x130);
      *(int **)(iVar4 + 0x130) = &iStack_68;
      uStack_60 = 0xffffffffffffffff;
      uStack_58 = 0xffffffff00000002;
      iStack_50 = *(int *)(iVar4 + 0xbc);
      iStack_64 = iVar10;
      iStack_4c = iVar10;
      if (*(int *)(param_1[0x10] + 0xa4) < 0) {
        uVar16 = 0;
      }
      else {
        iVar10 = FUN_0c1d2998(*param_1,param_1[0x10],0x53);
        if (iVar10 < 0) goto LAB_0c205c1a;
        FUN_0c1b3f50(param_1,0x58);
        uStack_6c._0_2_ = (short)*(undefined4 *)(param_1[0x10] + 0xa4);
        FUN_0c21a158(param_1[0x10] + 0x100,&uStack_6c,2);
        FUN_0c1b3f50(param_1,0x59);
        uVar16 = (undefined2)iVar10;
        uStack_6c = CONCAT22(uStack_6c._2_2_,uVar16);
        FUN_0c21a158(param_1[0x10] + 0x100,&uStack_6c,2);
        if (-1 < *(int *)(param_1[0x10] + 0xa4)) {
          FUN_0c1b594c(param_1);
        }
      }
      iVar10 = FUN_0c20ee5c(param_1);
      if (iVar10 != 0) goto LAB_0c205c1a;
      iVar10 = param_1[0x10];
      if (-1 < *(int *)(iVar10 + 0xa4)) {
        FUN_0c1b3f50(param_1,0x58);
        uStack_6c._0_2_ = uVar16;
        FUN_0c21a158(param_1[0x10] + 0x100,&uStack_6c,2);
        FUN_0c1b3f50(param_1,0x59);
        uStack_6c = CONCAT22(uStack_6c._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xa4));
        FUN_0c21a158(param_1[0x10] + 0x100,&uStack_6c,2);
        iVar10 = param_1[0x10];
      }
      *(undefined4 *)(iVar10 + 0x130) = **(undefined4 **)(iVar10 + 0x130);
    }
    FUN_0c1b3f50(param_1,0x6e);
    FUN_0c1b58cc(param_1,uVar7);
    goto LAB_0c205bca;
  case -0x3b:
    if ((param_2 & 1) == 0) {
code_r0x0c2074fe:
      FUN_0c202220(param_1,0x2cb3c52c);
      goto LAB_0c205c1a;
    }
    if ((param_2 & 4) == 0) {
      iStack_68 = param_1[0xe];
      iVar10 = FUN_0c1b6560(&iStack_68);
      if (iVar10 == 0x2a) goto code_r0x0c2074fe;
    }
LAB_0c2061f8:
    iVar10 = FUN_0c2076d4(param_1,1,0,param_1[6],param_1[5],0,0);
    break;
  case -0x3a:
    iVar10 = FUN_0c20305c(param_1);
joined_r0x0c20621c:
    if (iVar10 != 0) goto LAB_0c205c1a;
LAB_0c205d52:
    iVar10 = FUN_0c20415c(param_1);
    break;
  case -0x39:
    if ((int)((uint)*(byte *)(param_1[0x10] + 0x6e) << 0x1f) < 0) {
      FUN_0c202220(param_1,0x2cb3c514);
    }
    else {
      iVar10 = FUN_0c20305c();
      if ((iVar10 == 0) && (iVar10 = FUN_0c20bb40(param_1), iVar10 == 0)) {
        FUN_0c1d1f64(param_1);
        iVar10 = FUN_0c2046cc(param_1,param_1[0x10],0x56,0);
        if (-1 < iVar10) {
          FUN_0c1b3f50(param_1,0x6f);
          FUN_0c1b3f50(param_1,0x59);
          iStack_68 = CONCAT22(iStack_68._2_2_,(short)iVar10);
          FUN_0c21a158(param_1[0x10] + 0x100,&iStack_68,2);
          if (-1 < *(int *)(param_1[0x10] + 0xa4)) {
            FUN_0c1b594c(param_1);
          }
          iVar10 = FUN_0c205a08(param_1,0);
          if (iVar10 == 0) {
            FUN_0c1b62cc(param_1);
            goto LAB_0c205bca;
          }
        }
      }
    }
    goto LAB_0c205c1a;
  case -0x36:
    if ((param_2 & 4) == 0) {
      FUN_0c202220(param_1,0x2cb3c56c);
      goto LAB_0c205c1a;
    }
    iVar10 = FUN_0c20d5d0(param_1,0);
    if (iVar10 != 0) {
      return 0xffffffff;
    }
    goto LAB_0c205bca;
  case -0x35:
  case -0x2d:
code_r0x0c205c74:
    if ((param_2 & 4) == 0) {
      FUN_0c202220(param_1,0x2cb3c334);
      goto LAB_0c205c1a;
    }
LAB_0c205b8c:
    iVar4 = FUN_0c20305c(param_1);
    if ((iVar4 != 0) || (iVar10 = FUN_0c20ce28(param_1,1,iVar10,0), iVar10 != 0)) goto LAB_0c205c1a;
    iVar10 = param_1[4];
    if (iVar10 == 0x3b) {
      iVar10 = FUN_0c20305c(param_1);
    }
    else {
      if (((iVar10 == -0x56) || (iVar10 == 0x7d)) || (param_1[0xc] != 0)) goto LAB_0c205bca;
      iVar10 = FUN_0c202220(param_1,0x2cb3bf24,0x3b);
    }
    break;
  case -0x34:
  case -0x33:
  case -0x32:
    uVar8 = FUN_0c1b4970(*(undefined4 *)(*param_1 + 0x10),&iStack_68,param_1[8]);
    FUN_0c202220(param_1,0x2cb3c5a8,uVar8);
    goto LAB_0c205c1a;
  }
  if (iVar10 == 0) {
LAB_0c205bca:
    if (0xd3 < iVar20) {
      FUN_0c1b64b4(*(undefined4 *)(iVar12 + 0x10),iVar20);
    }
    return 0;
  }
LAB_0c205c1a:
  if (0xd3 < iVar20) {
    FUN_0c1b64b4(*(undefined4 *)(iVar12 + 0x10),iVar20);
  }
  return 0xffffffff;
}


