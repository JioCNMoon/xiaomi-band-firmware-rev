// FUN_0c68c1a0 @ 0xc68c1a0  (thumb)

void FUN_0c68c1a0(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  byte bVar19;
  uint uVar20;
  int iStack_74;
  undefined1 auStack_68 [68];
  
  if (param_1 == 0) {
    return;
  }
  puVar18 = *(uint **)(param_1 + 0x48);
  if (puVar18 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc61a38,0x2cc606bc,0x2cdce3a4);
    return;
  }
  if (param_2 == 0) {
    return;
  }
  uVar4 = func_0x0c596478(param_2);
  if (uVar4 < 0xb) {
    return;
  }
  iVar5 = func_0x0c597210(param_2,2);
  iVar6 = func_0x0c597210(param_2,3);
  iVar7 = func_0x0c597210(param_2,4);
  iVar8 = func_0x0c597210(param_2,5);
  iVar9 = func_0x0c597210(param_2,6);
  iVar10 = func_0x0c597210(param_2,7);
  uVar11 = func_0x0c597210(param_2,8);
  uVar12 = func_0x0c597210(param_2,9);
  if (((((iVar5 == 0) || (iVar6 == 0)) || (iVar7 == 0)) || ((iVar8 == 0 || (iVar9 == 0)))) ||
     (iVar10 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc61a60,0x2cc606bc,0x2cdce3a4);
    return;
  }
  if (puVar18[8] == 0) {
LAB_0c68c356:
    iStack_74 = 0;
  }
  else {
    (**(code **)(puVar18[8] + 0x48))();
    piVar13 = (int *)func_0x0c595db0();
    if (piVar13 == (int *)0x0) goto LAB_0c68c356;
    iStack_74 = piVar13[1];
    if (0 < *piVar13) {
      if (iStack_74 != 0) {
        *puVar18 = (uint)*(byte *)(iStack_74 + 0x10);
        uVar4 = *(uint *)(iStack_74 + 0xc);
        puVar18[3] = uVar4;
        uVar15 = (uint)*(char *)(iStack_74 + 6);
        *(char *)(puVar18 + 4) = *(char *)(iStack_74 + 6);
        puVar18[1] = (uint)*(byte *)(iStack_74 + 0x12);
        uVar20 = (uint)*(byte *)(iStack_74 + 0x11);
        uVar16 = 1;
        goto LAB_0c68c27e;
      }
      goto LAB_0c68c356;
    }
  }
  uVar15 = 0;
  *puVar18 = 0;
  puVar18[1] = 0;
  puVar18[3] = 0;
  *(undefined1 *)(puVar18 + 4) = 0;
  uVar4 = uVar15;
  uVar20 = uVar15;
  uVar16 = uVar15;
LAB_0c68c27e:
  puVar18[2] = uVar20;
  uVar14 = FUN_0c65ec20(auStack_68,0x40,uVar4,0,uVar15);
  func_0x0c595c20(iVar6,uVar14);
  if ((puVar18[5] != *puVar18) || (puVar18[6] != puVar18[3])) {
    if ((int)*puVar18 < 1) {
      FUN_0c88ee60(iVar5,0,0x2cbd9654);
    }
    else {
      FUN_0c88ee60(iVar5,0,0x2cc8e008);
    }
    if (uVar16 == 0) {
      func_0x0c595c20(iVar9,0x2cbd9654);
      func_0x0c595c20(iVar10,0x2cbd9654);
      func_0x0c595c20(uVar11,0x2cbd9654);
      func_0x0c595c20(uVar12,0x2cbd9654);
      func_0x0c5964b8(iVar8,1);
      iVar5 = *(int *)(iVar7 + 0x18);
      uVar4 = FUN_0c879300(iVar7);
      if ((iVar5 != 0) && (uVar4 != 0)) {
        uVar20 = 0;
        do {
          uVar16 = uVar20 & 0xffff;
          uVar20 = uVar20 + 1;
          FUN_0c87c630(iVar7,iVar5,uVar16,0x7fff,0x7fff);
        } while (uVar20 != uVar4);
        FUN_0c87c410(iVar7,iVar5,0);
        FUN_0c87c1a4(iVar7);
      }
    }
    else {
      FUN_0c878b38(iVar7,0x4b0);
      iVar5 = *(int *)(iVar7 + 0x18);
      uVar4 = FUN_0c879300(iVar7);
      if ((iVar5 != 0) && (uVar4 != 0)) {
        uVar20 = 0;
        do {
          uVar16 = uVar20 & 0xffff;
          uVar20 = uVar20 + 1;
          FUN_0c87c630(iVar7,iVar5,uVar16,0x7fff,0x7fff);
        } while (uVar4 != uVar20);
        uVar4 = 0;
        iVar6 = 0;
        do {
          iVar17 = 0;
          do {
            for (uVar16 = *(uint *)(iStack_74 + (iVar6 * 4 + iVar17 + 10) * 4); uVar16 != 0;
                uVar16 = uVar16 & uVar16 - 1) {
              bVar19 = (byte)uVar16;
              bVar2 = (byte)(uVar16 >> 8);
              bVar3 = (byte)(uVar16 >> 0x10);
              bVar1 = (byte)(uVar16 >> 0x18);
              FUN_0c87c630(iVar7,iVar5,uVar4 - uVar20 * (uVar4 / uVar20) & 0xffff,iVar6 >> 1,
                           LZCOUNT((uint)(byte)((((((((bVar19 & 1) << 1 | bVar19 >> 1 & 1) << 1 |
                                                    bVar19 >> 2 & 1) << 1 | bVar19 >> 3 & 1) << 1 |
                                                  bVar19 >> 4 & 1) << 1 | bVar19 >> 5 & 1) << 1 |
                                                bVar19 >> 6 & 1) << 1 | bVar19 >> 7) << 0x18 |
                                   (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                                    bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                                  bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                                bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x10 |
                                   (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                    bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                                  bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                                bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 8 |
                                   (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                                    bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                                  bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                                bVar1 >> 6 & 1) << 1 | bVar1 >> 7)) + iVar17 * 0x20)
              ;
              uVar4 = uVar4 + 1;
            }
            iVar17 = iVar17 + 1;
          } while (iVar17 != 4);
          iVar6 = iVar6 + 1;
        } while (iVar6 != 0x30);
        FUN_0c87c410(iVar7,iVar5,uVar4 - uVar20 * (uVar4 / uVar20) & 0xffff);
        FUN_0c87c1a4(iVar7);
      }
      bVar1 = *(byte *)(iStack_74 + 0x11);
      if (bVar1 == *(byte *)(iStack_74 + 0x12)) {
        bVar19 = bVar1;
        if (bVar1 < 10) {
          bVar19 = 10;
        }
        FUN_0c878c2c(iVar7,1,bVar19 - 10,bVar1);
        func_0x0c5973b8(iVar9,0x2cc8e008,bVar1);
        func_0x0c5973b8(iVar10,0x2cc8e008,bVar19 - 10);
      }
      else {
        FUN_0c878c2c(iVar7,1,bVar1);
        func_0x0c5973b8(iVar9,0x2cc8e008,*(undefined1 *)(iStack_74 + 0x12));
        func_0x0c5973b8(iVar10,0x2cc8e008,*(undefined1 *)(iStack_74 + 0x11));
      }
      func_0x0c595c20(uVar11,0x2cc47d78);
      func_0x0c595c20(uVar12,0x2cc47d80);
      func_0x0c596cf0(iVar8,1);
    }
    puVar18[5] = *puVar18;
    puVar18[6] = puVar18[3];
  }
  return;
}


