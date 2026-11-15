//  @ 0xc179f80  (thumb)

undefined8 FUN_0c179f80(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  undefined8 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  longlong lVar19;
  longlong lVar20;
  undefined4 *in_stack_00000004;
  uint uStack_b4;
  uint uStack_b0;
  int iStack_ac;
  uint uStack_a8;
  int iStack_a4;
  undefined8 auStack_a0 [7];
  int aiStack_68 [5];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  
  aiStack_68[0] = iRam2c6659a8;
  aiStack_68[1] = uRam2c6659ac;
  aiStack_68[2] = iRam2c6659b0;
  aiStack_68[3] = iRam2c6659b4;
  aiStack_68[4] = uRam2c6659b8;
  uStack_54 = uRam2c6659bc;
  uStack_50 = uRam2c6659c0;
  uStack_4c = uRam2c6659c4;
  uStack_48 = uRam2c6659c8;
  uStack_44 = uRam2c6659cc;
  uStack_40 = uRam2c6659d0;
  uStack_3c = uRam2c6659d4;
  iStack_38 = iRam2c6659d8;
  iStack_34 = iRam2c6659dc;
  uVar17 = func_0x0c156764(param_1,iRam2c6659dc,*in_stack_00000004,in_stack_00000004[1]);
  iVar4 = (int)((ulonglong)uVar17 >> 0x20);
  iVar1 = (int)uVar17;
  iVar10 = 0;
  if (iVar4 == 6) {
    iVar9 = 6;
    goto LAB_0c17a11a;
  }
  uStack_b4 = 0;
  uVar13 = *(uint *)(iVar1 + 4) & 0x7fffffff;
  if (uVar13 != 0) {
    if (*(char *)(iVar1 + 7) < '\0') {
      uVar6 = *(ushort *)(iVar1 + 0x10);
    }
    else {
      uVar6 = (ushort)*(byte *)(iVar1 + 0x10);
    }
    if (uVar6 < 0x30) {
      if ((uVar6 == 0x2b) || (uVar6 == 0x2d)) goto LAB_0c17a0f6;
    }
    else if (uVar6 < 0x3a) {
LAB_0c17a0f6:
      uVar17 = FUN_0c177e78(iVar1,&uStack_b4,aiStack_68);
      uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
      if ((int)uVar17 != 0) goto LAB_0c17a108;
      iVar10 = 1;
      do {
        uVar11 = uStack_b4;
        if ((int)uVar13 <= (int)uStack_b4) break;
        if (iVar10 - 3U < 4) {
          iVar9 = (int)*(char *)(iVar10 + 0x2c6659dd);
        }
        else {
          iVar9 = 0x2d;
        }
        uVar17 = func_0x0c14b04c(iVar1,uStack_b4);
        uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
        if ((int)uVar17 != iVar9) break;
        uVar11 = uVar11 + 1;
        uStack_b4 = uVar11;
        if (iVar10 == 6) {
          if ((int)uVar13 <= (int)uVar11) goto LAB_0c17a108;
          iVar3 = 0;
          iVar9 = 1000;
          uVar5 = uVar11;
          do {
            iVar2 = func_0x0c14b04c(iVar1);
            if (9 < iVar2 - 0x30U) {
              if (uVar11 == uVar5) goto LAB_0c17a108;
              break;
            }
            if ((iVar9 == 1) && (0x34 < iVar2)) {
              iVar3 = iVar3 + 1;
            }
            iVar9 = iVar9 / 10;
            uVar5 = uVar5 + 1;
            iVar3 = iVar9 * (iVar2 - 0x30U) + iVar3;
          } while ((int)uVar5 < (int)uVar13);
          iStack_38 = iVar3;
          iStack_34 = iVar3 >> 0x1f;
          uStack_b4 = uVar5;
        }
        else {
          uVar17 = FUN_0c177e08(iVar1,&uStack_b4,aiStack_68 + iVar10 * 2);
          uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
          if ((int)uVar17 != 0) goto LAB_0c17a108;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 != 7);
      uVar11 = uStack_b4;
      bVar16 = aiStack_68[2] != 0;
      aiStack_68[2] = aiStack_68[2] + -1;
      aiStack_68[3] = aiStack_68[3] + -1 + (uint)bVar16;
      if ((int)uVar13 <= (int)uStack_b4) {
        if (iVar10 < 4) {
          uVar12 = 0;
        }
        else {
          uVar12 = 1;
        }
LAB_0c17a1b4:
        uVar8 = 0;
        uVar11 = 0;
        goto LAB_0c17a286;
      }
      uVar17 = func_0x0c14b04c(iVar1,uStack_b4);
      uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
      iVar10 = (int)uVar17;
      if ((iVar10 == 0x2b) || (iVar10 == 0x2d)) {
        uStack_b4 = uVar11 + 1;
        iVar9 = uVar13 - uStack_b4;
        if (iVar9 - 4U < 2) {
          uVar17 = func_0x0c442c78(iVar1,&uStack_b4,&uStack_a8);
          uVar11 = uStack_b4;
          uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
          if ((int)uVar17 == 0) {
            if (iVar9 == 5) {
              uVar17 = func_0x0c14b04c(iVar1,uStack_b4);
              uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
              if ((int)uVar17 != 0x3a) goto LAB_0c17a108;
              uStack_b4 = uVar11 + 1;
            }
            uVar17 = func_0x0c442c78(iVar1,&uStack_b4,&uStack_b0);
            uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
            if ((int)uVar17 == 0) {
              uVar11 = (uint)((ulonglong)uStack_a8 * 0x3c);
              uVar8 = uVar11 + uStack_b0;
              uVar11 = iStack_a4 * 0x3c + (int)((ulonglong)uStack_a8 * 0x3c >> 0x20) +
                       iStack_ac + (uint)CARRY4(uVar11,uStack_b0);
              if (iVar10 == 0x2d) {
                bVar16 = uVar8 != 0;
                uVar8 = -uVar8;
                uVar11 = -uVar11 - (uint)bVar16;
              }
              goto LAB_0c17a27e;
            }
          }
        }
      }
      else if (iVar10 == 0x5a) {
        uVar8 = 0;
        uStack_b4 = uVar11 + 1;
        uVar11 = uVar8;
LAB_0c17a27e:
        uVar12 = 0;
        if (uVar13 == uStack_b4) goto LAB_0c17a286;
      }
      goto LAB_0c17a108;
    }
  }
  while ((uVar5 = uStack_b4, (int)uStack_b4 < (int)uVar13 &&
         (iVar10 = func_0x0c14b04c(iVar1,uStack_b4), iVar10 != 0x20))) {
    uStack_b4 = uVar5 + 1;
  }
  FUN_0c177de0(iVar1,&uStack_b4);
  uVar5 = uStack_b4;
  if ((int)uStack_b4 < (int)uVar13) {
    iVar10 = func_0x0c14b04c(iVar1);
    if (iVar10 - 0x30U < 10) {
      uVar17 = FUN_0c177e08(iVar1,&uStack_b4,aiStack_68 + 4);
      uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
      if ((int)uVar17 == 0) {
        uVar17 = FUN_0c177edc(iVar1,&uStack_b4,aiStack_68 + 2);
LAB_0c17a03c:
        uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
        if ((int)uVar17 == 0) {
          FUN_0c177de0(iVar1,&uStack_b4);
          uVar17 = FUN_0c177e78(iVar1,&uStack_b4,aiStack_68);
          uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
          if ((int)uVar17 == 0) {
            FUN_0c177de0(iVar1,&uStack_b4);
            puVar15 = &uStack_50;
            iVar10 = 0;
            while( true ) {
              uVar17 = FUN_0c177e08(iVar1,&uStack_b4,puVar15);
              uVar11 = uStack_b4;
              uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
              if ((int)uVar17 != 0) break;
              if (iVar10 == 2) goto LAB_0c17a084;
              if ((int)uVar13 <= (int)uStack_b4) break;
              uVar17 = func_0x0c14b04c(iVar1,uStack_b4);
              uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
              if ((int)uVar17 != 0x3a) break;
              uStack_b4 = uVar11 + 1;
              iVar10 = iVar10 + 1;
              puVar15 = puVar15 + 2;
            }
          }
        }
      }
    }
    else {
      uVar17 = FUN_0c177edc(iVar1,&uStack_b4,aiStack_68 + 2);
      uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
      if ((int)uVar17 == 0) {
        FUN_0c177de0(iVar1,&uStack_b4);
        uVar17 = FUN_0c177e08(iVar1,&uStack_b4,aiStack_68 + 4);
        goto LAB_0c17a03c;
      }
    }
  }
LAB_0c17a108:
  iVar10 = 0;
  iVar9 = -0xc;
  goto LAB_0c17a10e;
  while( true ) {
    iVar10 = func_0x0c14b04c(iVar1,uStack_b4);
    uStack_b4 = uVar5 + 1;
    if ((iVar10 == 0x2b) || (iVar10 == 0x2d)) break;
LAB_0c17a084:
    uVar5 = uStack_b4;
    uVar12 = 0;
    if ((int)uVar13 <= (int)uStack_b4) goto LAB_0c17a1b4;
  }
  uVar17 = func_0x0c442c78(iVar1,&uStack_b4,&uStack_a8);
  uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
  if ((int)uVar17 != 0) goto LAB_0c17a108;
  uVar17 = func_0x0c442c78(iVar1,&uStack_b4,&uStack_b0);
  uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
  if ((int)uVar17 != 0) goto LAB_0c17a108;
  uVar13 = (uint)((ulonglong)uStack_a8 * 0x3c);
  uVar8 = uVar13 + uStack_b0;
  uVar11 = iStack_a4 * 0x3c + (int)((ulonglong)uStack_a8 * 0x3c >> 0x20) +
           iStack_ac + (uint)CARRY4(uVar13,uStack_b0);
  uVar12 = 0;
  if (iVar10 == 0x2d) {
    bVar16 = uVar8 != 0;
    uVar8 = -uVar8;
    uVar11 = -uVar11 - (uint)bVar16;
  }
LAB_0c17a286:
  iVar10 = 7;
  puVar7 = auStack_a0;
  piVar14 = aiStack_68;
  do {
    uVar17 = func_0x0c48607c(*piVar14,piVar14[1]);
    iVar10 = iVar10 + -1;
    *puVar7 = uVar17;
    puVar7 = puVar7 + 1;
    piVar14 = piVar14 + 2;
  } while (iVar10 != 0);
  uVar17 = FUN_0c1796d0(auStack_a0,uVar12);
  uVar18 = func_0x0c48607c((int)((ulonglong)uVar8 * 60000),
                           uVar11 * 60000 + (int)((ulonglong)uVar8 * 60000 >> 0x20));
  lVar19 = func_0x0c485d68((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                           (int)((ulonglong)uVar18 >> 0x20));
  uVar13 = (uint)((ulonglong)lVar19 >> 0x20);
  iVar10 = (int)lVar19;
  iVar3 = func_0x0c486638();
  lVar20 = func_0x0c486004();
  uVar5 = (uint)((ulonglong)lVar20 >> 0x20);
  if (lVar19 == lVar20) {
    iVar9 = 0;
    iVar10 = iVar3;
  }
  else {
    uVar11 = uVar13 & 0x7fffffff;
    if (0x7fefffff < uVar11 && (uint)(iVar10 == 0) <= 0x7ff00000 - uVar11) goto LAB_0c17a108;
    iVar9 = uVar13 + 0x8007fff4;
  }
LAB_0c17a10e:
  func_0x0c14c0d0(param_1,uVar5,iVar1,iVar4);
LAB_0c17a11a:
  return CONCAT44(iVar9,iVar10);
}


