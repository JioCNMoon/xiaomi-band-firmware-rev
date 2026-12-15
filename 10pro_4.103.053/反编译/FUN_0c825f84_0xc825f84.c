// FUN_0c825f84 @ 0xc825f84  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c825f84(undefined4 param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined1 auStack_128 [260];
  
  if (param_2 == 0) {
    return param_2;
  }
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc602c,0x2cc66bd0,0x2cdfc2a8);
  }
  else {
    iVar9 = iRam20116fbc + 0x70;
    for (piVar7 = *(int **)(iRam20116fbc + 0x70); (int *)iVar9 != piVar7; piVar7 = (int *)*piVar7) {
      iVar3 = func_0x0c597140(piVar7 + 2,param_2);
      if (iVar3 == 0) {
        bVar1 = *(byte *)(piVar7 + 0x22);
        if (bVar1 != 3) {
          iVar9 = ps_record_2(1,0x9c);
          if (iVar9 == 0) {
            FUN_0ca4ef40(3,0,0x2ccc5db4,0x2cc66bd0,0x2cdfc2a8);
            return 0;
          }
          piVar7 = *(int **)(iRam20116fbc + 0x70);
          iVar3 = iRam20116fbc + 0x70;
          goto joined_r0x0c8aec56;
        }
        break;
      }
    }
    FUN_0ca4ef40(3,0,0x2ccc6044,0x2cc66bd0,0x2cdfc2a8);
  }
  return 0;
joined_r0x0c8aec56:
  if ((int *)iVar3 == piVar7) {
LAB_0c8aeefe:
    func_0x0c596e18(auStack_128,0,0x100);
    FUN_0ca46938(auStack_128,0x100,0x2ccc5be8,*(undefined4 *)((uint)bVar1 * 4 + 0x20116f94),param_2,
                 0x2ccc5dd8);
    iVar3 = FUN_0c8b5ebc(auStack_128,iVar9);
    if (iVar3 < 0) {
      FUN_0c8adf90(iVar9);
      FUN_0ca4ef40(6,0,0x2ccc6224,0x2cc66bd0,0x2cdfc2a8);
      return 0;
    }
    return iVar9;
  }
  iVar4 = func_0x0c597140(piVar7 + 2,param_2);
  if (iVar4 != 0) {
    piVar7 = (int *)*piVar7;
    goto joined_r0x0c8aec56;
  }
  if ((piVar7 == (int *)0x0) || (iVar3 = piVar7[0x31], iVar3 == 0)) goto LAB_0c8aeefe;
  func_0x0c595e30(iVar9,iVar3,0x9c);
  *(undefined4 *)(iVar9 + 0x28) = 0;
  *(undefined4 *)(iVar9 + 0x2c) = 0;
  *(undefined4 *)(iVar9 + 0x74) = 0;
  *(undefined4 *)(iVar9 + 0x78) = 0;
  *(undefined4 *)(iVar9 + 0x6c) = 0;
  *(undefined4 *)(iVar9 + 0x70) = 0;
  iVar4 = *(int *)(iVar3 + 0x6c);
  *(int *)(iVar9 + 0x6c) = iVar4;
  if (iVar4 == 0) goto LAB_0c8aeca2;
  iVar4 = ps_record_2(iVar4,0x10);
  *(int *)(iVar9 + 0x70) = iVar4;
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc6060,0x2cc66bd0,0x2cdfc298);
    goto LAB_0c8aed90;
  }
  uVar15 = 0;
  while( true ) {
    iVar8 = *(int *)(iVar3 + 0x70) + uVar15 * 0x10;
    uVar16 = *(undefined4 *)(iVar8 + 4);
    uVar14 = *(undefined4 *)(iVar8 + 8);
    uVar6 = *(undefined4 *)(iVar8 + 0xc);
    iVar8 = iVar4 + uVar15 * 0x10;
    *(undefined4 *)(iVar4 + uVar15 * 0x10) = *(undefined4 *)(*(int *)(iVar3 + 0x70) + uVar15 * 0x10)
    ;
    *(undefined4 *)(iVar8 + 4) = uVar16;
    *(undefined4 *)(iVar8 + 8) = uVar14;
    *(undefined4 *)(iVar8 + 0xc) = uVar6;
    uVar15 = uVar15 + 1;
    if (*(uint *)(iVar9 + 0x6c) <= uVar15) break;
    iVar4 = *(int *)(iVar9 + 0x70);
  }
LAB_0c8aeca2:
  iVar4 = *(int *)(iVar3 + 0x74);
  *(int *)(iVar9 + 0x74) = iVar4;
  if (iVar4 == 0) {
LAB_0c8aecac:
    *(undefined4 *)(iVar9 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
    iVar4 = *(int *)(iVar3 + 0x2c);
    *(int *)(iVar9 + 0x2c) = iVar4;
    if (iVar4 == 0) {
      iVar4 = *(int *)(iVar3 + 0x34);
      *(int *)(iVar9 + 0x34) = iVar4;
joined_r0x0c8af1d6:
      if (iVar4 != 0) {
        iVar4 = ps_record_2(iVar4,0x14);
        *(int *)(iVar9 + 0x30) = iVar4;
        if (iVar4 == 0) {
          FUN_0ca4ef40(3,0,0x2ccc6104,0x2cc66bd0,0x2cdfc298);
          goto LAB_0c8aed90;
        }
        uVar15 = 0;
        while( true ) {
          iVar10 = *(int *)(iVar3 + 0x30);
          iVar11 = iVar4 + uVar15 * 0x14;
          iVar8 = func_0x0c5975d8(*(undefined4 *)(iVar10 + uVar15 * 0x14));
          uVar6 = ps_record_2(iVar8 + 1);
          *(undefined4 *)(iVar4 + uVar15 * 0x14) = uVar6;
          iVar4 = func_0x0c5975d8(*(undefined4 *)(iVar10 + uVar15 * 0x14));
          iVar8 = iVar10 + uVar15 * 0x14;
          FUN_0ca46938(uVar6,iVar4 + 1,0x2cbe8de4,*(undefined4 *)(iVar10 + uVar15 * 0x14));
          iVar4 = func_0x0c5975d8(*(undefined4 *)(iVar8 + 4));
          uVar6 = ps_record_2(iVar4 + 1);
          *(undefined4 *)(iVar11 + 4) = uVar6;
          iVar4 = func_0x0c5975d8(*(undefined4 *)(iVar8 + 4));
          FUN_0ca46938(uVar6,iVar4 + 1,0x2cbe8de4,*(undefined4 *)(iVar8 + 4));
          if (*(int *)(iVar8 + 8) != 0) {
            iVar4 = func_0x0c5975d8();
            uVar6 = ps_record_2(iVar4 + 1);
            *(undefined4 *)(iVar11 + 8) = uVar6;
            iVar4 = func_0x0c5975d8(*(undefined4 *)(iVar8 + 8));
            FUN_0ca46938(uVar6,iVar4 + 1,0x2cbe8de4,*(undefined4 *)(iVar8 + 8));
          }
          uVar15 = uVar15 + 1;
          *(undefined1 *)(iVar11 + 0xc) = *(undefined1 *)(iVar8 + 0xc);
          *(undefined1 *)(iVar11 + 0xd) = *(undefined1 *)(iVar8 + 0xd);
          *(undefined4 *)(iVar11 + 0x10) = *(undefined4 *)(iVar8 + 0x10);
          if (*(uint *)(iVar9 + 0x34) <= uVar15) break;
          iVar4 = *(int *)(iVar9 + 0x30);
        }
      }
      iVar4 = *(int *)(iVar3 + 0x3c);
      *(int *)(iVar9 + 0x3c) = iVar4;
      *(undefined4 *)(iVar9 + 0x40) = *(undefined4 *)(iVar3 + 0x40);
      if (iVar4 == 0) {
        cVar2 = *(char *)(iVar3 + 0x7c);
      }
      else {
        iVar4 = ps_record_2(iVar4,0x14);
        *(int *)(iVar9 + 0x38) = iVar4;
        if (iVar4 == 0) {
          FUN_0ca4ef40(3,0,0x2ccc6134,0x2cc66bd0,0x2cdfc298);
          goto LAB_0c8aed90;
        }
        uVar15 = 0;
        while( true ) {
          iVar10 = *(int *)(iVar3 + 0x38);
          iVar11 = iVar4 + uVar15 * 0x14;
          iVar8 = func_0x0c5975d8(*(undefined4 *)(iVar10 + uVar15 * 0x14));
          uVar6 = ps_record_2(iVar8 + 1);
          *(undefined4 *)(iVar4 + uVar15 * 0x14) = uVar6;
          iVar4 = func_0x0c5975d8(*(undefined4 *)(iVar10 + uVar15 * 0x14));
          iVar8 = iVar10 + uVar15 * 0x14;
          FUN_0ca46938(uVar6,iVar4 + 1,0x2cbe8de4,*(undefined4 *)(iVar10 + uVar15 * 0x14));
          iVar4 = func_0x0c5975d8(*(undefined4 *)(iVar8 + 4));
          uVar6 = ps_record_2(iVar4 + 1);
          *(undefined4 *)(iVar11 + 4) = uVar6;
          iVar4 = func_0x0c5975d8(*(undefined4 *)(iVar8 + 4));
          FUN_0ca46938(uVar6,iVar4 + 1,0x2cbe8de4,*(undefined4 *)(iVar8 + 4));
          if (*(int *)(iVar8 + 8) != 0) {
            iVar4 = func_0x0c5975d8();
            uVar6 = ps_record_2(iVar4 + 1);
            *(undefined4 *)(iVar11 + 8) = uVar6;
            iVar4 = func_0x0c5975d8(*(undefined4 *)(iVar8 + 8));
            FUN_0ca46938(uVar6,iVar4 + 1,0x2cbe8de4,*(undefined4 *)(iVar8 + 8));
          }
          uVar15 = uVar15 + 1;
          *(undefined1 *)(iVar11 + 0xc) = *(undefined1 *)(iVar8 + 0xc);
          *(undefined1 *)(iVar11 + 0xd) = *(undefined1 *)(iVar8 + 0xd);
          *(undefined4 *)(iVar11 + 0x10) = *(undefined4 *)(iVar8 + 0x10);
          if (*(uint *)(iVar9 + 0x3c) <= uVar15) break;
          iVar4 = *(int *)(iVar9 + 0x38);
        }
        cVar2 = *(char *)(iVar3 + 0x7c);
      }
      if (((cVar2 != '\0') && (*(int *)(iVar3 + 0x80) != 0)) &&
         (0 < *(int *)(*(int *)(iVar3 + 0x80) + 4))) {
        *(undefined1 *)(iVar9 + 0x7c) = 1;
        iVar4 = ps_record_2(1,*(int *)(*(int *)(iVar3 + 0x80) + 4) * 0x14 + 8);
        *(int *)(iVar9 + 0x80) = iVar4;
        if (iVar4 == 0) {
LAB_0c8af4a8:
          FUN_0ca4ef40(3,0,0x2ccc615c,0x2cc66bd0,0x2cdfc298);
          goto LAB_0c8aed90;
        }
        *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(*(int *)(iVar3 + 0x80) + 4);
        piVar7 = *(int **)(iVar3 + 0x80);
        if (piVar7[1] != 0) {
          uVar15 = 0;
          do {
            iVar4 = iVar4 + uVar15 * 0x14;
            *(int *)(iVar4 + 8) = piVar7[uVar15 * 5 + 2];
            *(int *)(iVar4 + 0xc) = piVar7[uVar15 * 5 + 3];
            *(int *)(iVar4 + 0x10) = piVar7[uVar15 * 5 + 4];
            iVar8 = ps_record_2(piVar7[uVar15 * 5 + 5],4);
            *(int *)(iVar4 + 0x18) = iVar8;
            if (iVar8 == 0) {
LAB_0c8af03c:
              FUN_0ca4ef40(3,0,0x2ccc6174,0x2cc66bd0,0x2cdfc298);
              goto LAB_0c8aed90;
            }
            iVar8 = piVar7[uVar15 * 5 + 5];
            uVar12 = 0;
            *(int *)(iVar4 + 0x14) = iVar8;
            if (iVar8 != 0) {
              do {
                uVar14 = *(undefined4 *)(piVar7[uVar15 * 5 + 6] + uVar12 * 4);
                iVar8 = func_0x0c5975d8(uVar14);
                iVar10 = *(int *)(iVar4 + 0x18);
                uVar6 = ps_record_2(iVar8 + 1);
                *(undefined4 *)(iVar10 + uVar12 * 4) = uVar6;
                iVar8 = *(int *)(*(int *)(iVar4 + 0x18) + uVar12 * 4);
                if (iVar8 == 0) goto LAB_0c8af03c;
                iVar10 = func_0x0c5975d8(uVar14);
                func_0x0c595e30(iVar8,uVar14,iVar10 + 1);
                uVar12 = uVar12 + 1;
              } while (uVar12 < (uint)piVar7[uVar15 * 5 + 5]);
            }
            piVar7 = *(int **)(iVar3 + 0x80);
            uVar15 = uVar15 + 1;
            if ((uint)piVar7[1] <= uVar15) break;
            iVar4 = *(int *)(iVar9 + 0x80);
          } while( true );
        }
        if (*piVar7 != 0) {
          iVar4 = func_0x0c5975d8();
          puVar13 = *(undefined4 **)(iVar9 + 0x80);
          uVar6 = ps_record_2(iVar4 + 1);
          *puVar13 = uVar6;
          iVar4 = **(int **)(iVar9 + 0x80);
          if (iVar4 == 0) goto LAB_0c8af4a8;
          uVar14 = **(undefined4 **)(iVar3 + 0x80);
          uVar6 = func_0x0c5975d8(uVar14);
          func_0x0c595e30(iVar4,uVar14,uVar6);
        }
      }
      iVar4 = *(int *)(iVar3 + 0x84);
      *(int *)(iVar9 + 0x84) = iVar4;
      if (iVar4 == 0) {
        return iVar9;
      }
      iVar4 = ps_record_2(iVar4,0x10);
      uVar15 = 0;
      *(int *)(iVar9 + 0x88) = iVar4;
      while( true ) {
        iVar8 = *(int *)(iVar3 + 0x88);
        iVar11 = iVar4 + uVar15 * 0x10;
        iVar10 = iVar8 + uVar15 * 0x10;
        if (*(int *)(iVar10 + 4) == 0) break;
        iVar5 = func_0x0c5975d8();
        uVar6 = ps_record_2(iVar5 + 1);
        *(undefined4 *)(iVar11 + 4) = uVar6;
        iVar5 = func_0x0c5975d8(*(undefined4 *)(iVar10 + 4));
        FUN_0ca46938(uVar6,iVar5 + 1,0x2cbe8de4,*(undefined4 *)(iVar10 + 4));
        *(undefined4 *)(iVar4 + uVar15 * 0x10) = *(undefined4 *)(iVar8 + uVar15 * 0x10);
        iVar4 = *(int *)(iVar10 + 8);
        *(int *)(iVar11 + 8) = iVar4;
        if (iVar4 == 0) {
          FUN_0ca4ef40(3,0,0x2ccc61d4,0x2cc66bd0,0x2cdfc298,0);
          goto LAB_0c8aed90;
        }
        uVar6 = ps_record_2(iVar4,8);
        *(undefined4 *)(iVar11 + 0xc) = uVar6;
        func_0x0c595e30(uVar6,*(undefined4 *)(iVar10 + 0xc),iVar4 << 3);
        uVar15 = uVar15 + 1;
        if (*(uint *)(iVar9 + 0x84) <= uVar15) {
          return iVar9;
        }
        iVar4 = *(int *)(iVar9 + 0x88);
      }
      FUN_0ca4ef40(3,0,0x2ccc61a4,0x2cc66bd0,0x2cdfc298);
    }
    else {
      iVar4 = ps_record_2(iVar4,4);
      *(int *)(iVar9 + 0x28) = iVar4;
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc60b8,0x2cc66bd0,0x2cdfc298);
      }
      else {
        uVar15 = 0;
        while( true ) {
          uVar14 = *(undefined4 *)(*(int *)(iVar3 + 0x28) + uVar15 * 4);
          iVar4 = func_0x0c5975d8(uVar14);
          iVar8 = *(int *)(iVar9 + 0x28);
          uVar6 = ps_record_2(iVar4 + 1);
          *(undefined4 *)(iVar8 + uVar15 * 4) = uVar6;
          iVar8 = *(int *)(*(int *)(iVar9 + 0x28) + uVar15 * 4);
          if (iVar8 == 0) break;
          FUN_0ca46938(iVar8,iVar4 + 1,0x2cbe8de4,uVar14);
          uVar15 = uVar15 + 1;
          if (*(uint *)(iVar9 + 0x2c) <= uVar15) {
            iVar4 = *(int *)(iVar3 + 0x34);
            *(int *)(iVar9 + 0x34) = iVar4;
            goto joined_r0x0c8af1d6;
          }
        }
        FUN_0ca4ef40(3,0,0x2ccc60e0,0x2cc66bd0,0x2cdfc298);
      }
    }
  }
  else {
    iVar4 = ps_record_2(iVar4,0x10);
    *(int *)(iVar9 + 0x78) = iVar4;
    if (iVar4 != 0) {
      uVar15 = 0;
      while( true ) {
        iVar8 = *(int *)(iVar3 + 0x78) + uVar15 * 0x10;
        uVar16 = *(undefined4 *)(iVar8 + 4);
        uVar14 = *(undefined4 *)(iVar8 + 8);
        uVar6 = *(undefined4 *)(iVar8 + 0xc);
        iVar8 = iVar4 + uVar15 * 0x10;
        *(undefined4 *)(iVar4 + uVar15 * 0x10) =
             *(undefined4 *)(*(int *)(iVar3 + 0x78) + uVar15 * 0x10);
        *(undefined4 *)(iVar8 + 4) = uVar16;
        *(undefined4 *)(iVar8 + 8) = uVar14;
        *(undefined4 *)(iVar8 + 0xc) = uVar6;
        uVar15 = uVar15 + 1;
        if (*(uint *)(iVar9 + 0x74) <= uVar15) break;
        iVar4 = *(int *)(iVar9 + 0x78);
      }
      goto LAB_0c8aecac;
    }
    FUN_0ca4ef40(3,0,0x2ccc608c,0x2cc66bd0,0x2cdfc298);
  }
LAB_0c8aed90:
  if (*(int *)(iVar9 + 0x70) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(iVar9 + 0x70) = 0;
  }
  if (*(int *)(iVar9 + 0x78) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(iVar9 + 0x78) = 0;
  }
  iVar3 = *(int *)(iVar9 + 0x28);
  if (iVar3 != 0) {
    uVar15 = *(uint *)(iVar9 + 0x2c);
    if (uVar15 != 0) {
      uVar12 = 0;
      do {
        while (*(int *)(iVar3 + uVar12 * 4) != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(*(int *)(iVar9 + 0x28) + uVar12 * 4) = 0;
          uVar15 = *(uint *)(iVar9 + 0x2c);
          uVar12 = uVar12 + 1;
          iVar3 = *(int *)(iVar9 + 0x28);
          if (uVar15 <= uVar12) goto LAB_0c8aedd2;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar15);
LAB_0c8aedd2:
      if (iVar3 == 0) goto LAB_0c8aedde;
    }
    FUN_0ca57f88(iVar3);
    *(undefined4 *)(iVar9 + 0x28) = 0;
  }
LAB_0c8aedde:
  iVar3 = *(int *)(iVar9 + 0x30);
  if (iVar3 != 0) {
    if (*(int *)(iVar9 + 0x34) != 0) {
      uVar15 = 0;
      do {
        while( true ) {
          iVar4 = iVar3 + uVar15 * 0x14;
          iVar8 = uVar15 * 0x14;
          if (*(int *)(iVar3 + uVar15 * 0x14) != 0) {
            FUN_0ca57f88();
            *(undefined4 *)(*(int *)(iVar9 + 0x30) + uVar15 * 0x14) = 0;
            iVar3 = *(int *)(iVar9 + 0x30);
            iVar4 = iVar3 + iVar8;
          }
          if (*(int *)(iVar4 + 4) != 0) {
            FUN_0ca57f88();
            *(undefined4 *)(*(int *)(iVar9 + 0x30) + iVar8 + 4) = 0;
            iVar3 = *(int *)(iVar9 + 0x30);
            iVar4 = iVar3 + iVar8;
          }
          if (*(int *)(iVar4 + 8) == 0) break;
          FUN_0ca57f88();
          uVar15 = uVar15 + 1;
          *(undefined4 *)(*(int *)(iVar9 + 0x30) + iVar8 + 8) = 0;
          iVar3 = *(int *)(iVar9 + 0x30);
          if (*(uint *)(iVar9 + 0x34) <= uVar15) goto LAB_0c8aee40;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(uint *)(iVar9 + 0x34));
LAB_0c8aee40:
      if (iVar3 == 0) goto LAB_0c8aee4c;
    }
    FUN_0ca57f88(iVar3);
    *(undefined4 *)(iVar9 + 0x30) = 0;
  }
LAB_0c8aee4c:
  iVar3 = *(int *)(iVar9 + 0x38);
  if (iVar3 != 0) {
    if (*(int *)(iVar9 + 0x3c) != 0) {
      uVar15 = 0;
      do {
        while( true ) {
          iVar4 = iVar3 + uVar15 * 0x14;
          iVar8 = uVar15 * 0x14;
          if (*(int *)(iVar3 + uVar15 * 0x14) != 0) {
            FUN_0ca57f88();
            *(undefined4 *)(*(int *)(iVar9 + 0x38) + uVar15 * 0x14) = 0;
            iVar3 = *(int *)(iVar9 + 0x38);
            iVar4 = iVar3 + iVar8;
          }
          if (*(int *)(iVar4 + 4) != 0) {
            FUN_0ca57f88();
            *(undefined4 *)(*(int *)(iVar9 + 0x38) + iVar8 + 4) = 0;
            iVar3 = *(int *)(iVar9 + 0x38);
            iVar4 = iVar3 + iVar8;
          }
          if (*(int *)(iVar4 + 8) == 0) break;
          FUN_0ca57f88();
          uVar15 = uVar15 + 1;
          *(undefined4 *)(*(int *)(iVar9 + 0x38) + iVar8 + 8) = 0;
          iVar3 = *(int *)(iVar9 + 0x38);
          if (*(uint *)(iVar9 + 0x3c) <= uVar15) goto LAB_0c8aeeae;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(uint *)(iVar9 + 0x3c));
LAB_0c8aeeae:
      if (iVar3 == 0) goto LAB_0c8aeeba;
    }
    FUN_0ca57f88(iVar3);
    *(undefined4 *)(iVar9 + 0x38) = 0;
  }
LAB_0c8aeeba:
  if ((*(int *)(iVar9 + 0x80) != 0) && (FUN_0c8adf0c(), *(int *)(iVar9 + 0x80) != 0)) {
    FUN_0ca57f88();
    *(undefined4 *)(iVar9 + 0x80) = 0;
  }
  iVar3 = *(int *)(iVar9 + 0x88);
  if ((iVar3 != 0) && (*(int *)(iVar9 + 0x84) != 0)) {
    uVar15 = 0;
    do {
      while( true ) {
        iVar3 = iVar3 + uVar15 * 0x10;
        if (*(int *)(iVar3 + 4) != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(iVar3 + 4) = 0;
        }
        if (*(int *)(iVar3 + 0xc) == 0) break;
        FUN_0ca57f88();
        *(undefined4 *)(iVar3 + 0xc) = 0;
        uVar15 = uVar15 + 1;
        iVar3 = *(int *)(iVar9 + 0x88);
        if (*(uint *)(iVar9 + 0x84) <= uVar15) goto LAB_0c8af3a4;
      }
      uVar15 = uVar15 + 1;
      iVar3 = *(int *)(iVar9 + 0x88);
    } while (uVar15 < *(uint *)(iVar9 + 0x84));
LAB_0c8af3a4:
    if (iVar3 != 0) {
      FUN_0ca57f88(iVar3);
      *(undefined4 *)(iVar9 + 0x88) = 0;
    }
  }
  FUN_0c8adf90(iVar9);
  FUN_0ca4ef40(3,0,0x2ccc6200,0x2cc66bd0,0x2cdfc2a8);
  return 0;
}


