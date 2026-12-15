// track_path_6 @ 0xc6a13c8  (thumb)

/* WARNING: Possible PIC construction at 0x0c6a165e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6a16b2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6a1662) */
/* WARNING: Removing unreachable block (ram,0x0c6a16b6) */
/* WARNING: Removing unreachable block (ram,0x0c6a16c0) */
/* WARNING: Removing unreachable block (ram,0x0c6a16c4) */
/* WARNING: Removing unreachable block (ram,0x0c6a16e2) */
/* WARNING: Removing unreachable block (ram,0x0c87c1a4) */
/* WARNING: Removing unreachable block (ram,0x0c87c1c2) */
/* WARNING: Removing unreachable block (ram,0x0c87c1b4) */
/* WARNING: Removing unreachable block (ram,0x0c596820) */

void track_path_6(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  
  if (((piRam20108b64 == (int *)0x0) || ((char)piRam20108b64[7] == '\0')) || (*piRam20108b64 == 0))
  {
    return;
  }
  if (*(char *)((int)piRam20108b64 + 0x1d) != '\0') {
    return;
  }
  iVar2 = func_0x0c595db0(param_2);
  if (iVar2 == 0) {
    func_0x0c596cf0(piRam20108b64[3],1);
    iVar3 = piRam20108b64[4];
  }
  else {
    iVar3 = 0;
    iVar14 = 0;
    do {
      while( true ) {
        iVar6 = iVar2 + iVar3 * 0x20;
        iVar7 = iVar2 + (iVar3 + 1) * 0x20;
        if (((((*(int *)(iVar6 + 0x18) == 0 && *(int *)(iVar7 + 0x18) == 0) &&
              (*(int *)(iVar7 + 0x1c) == 0 && *(int *)(iVar6 + 0x1c) == 0)) &&
             ((*(int *)(iVar2 + (iVar3 + 2) * 0x20) == 0 &&
               *(int *)(iVar2 + (iVar3 + 1) * 0x20) == 0 &&
              ((*(int *)(iVar6 + 0x24) == 0 && *(int *)(iVar7 + 0x24) == 0 &&
               (*(int *)(iVar6 + 0x28) == 0 && *(int *)(iVar7 + 0x28) == 0)))))) &&
            (*(int *)(iVar6 + 0x2c) == 0 && *(int *)(iVar7 + 0x2c) == 0)) &&
           ((*(int *)(iVar6 + 0x30) == 0 && *(int *)(iVar7 + 0x30) == 0 &&
            (*(int *)(iVar6 + 0x34) == 0 && *(int *)(iVar7 + 0x34) == 0)))) break;
        iVar3 = iVar3 + 2;
        iVar14 = iVar14 + 1;
        if (iVar3 == 0x30) goto LAB_0c6a1470;
      }
      iVar3 = iVar3 + 2;
    } while (iVar3 != 0x30);
LAB_0c6a1470:
    FUN_0ca4ef40(6,0,0x2cc65c98,0x2cc65e90,0x2cdcf580,iVar14);
    iVar3 = piRam20108b64[3];
    if (0 < iVar14) {
      func_0x0c5964b8(iVar3,1);
      func_0x0c5964b8(piRam20108b64[4],1);
      iVar3 = *(int *)(*piRam20108b64 + 8);
      iVar6 = *(int *)(iVar3 + 0x18);
      if (iVar6 != 0) {
        FUN_0c87c410(iVar3,iVar6,0);
        uVar4 = FUN_0c879300(iVar3);
        if (uVar4 != 0) {
          uVar10 = 0;
          do {
            uVar8 = uVar10 & 0xffff;
            uVar10 = uVar10 + 1;
            FUN_0c87c630(iVar3,iVar6,uVar8,0x7fff,0x7fff);
          } while (uVar4 != uVar10);
        }
      }
      uVar4 = 0xff;
      iVar12 = 0;
      uVar10 = 0;
      iVar7 = 0;
      do {
        iVar16 = 0;
        iVar9 = 0;
        do {
          uVar11 = 0;
          uVar13 = *(uint *)(iVar2 + (iVar7 * 0x10 + iVar9 + 6) * 4);
          uVar8 = *(uint *)(iVar2 + (iVar7 * 0x10 + iVar9 + 0xe) * 4);
          do {
            uVar5 = uVar4;
            uVar15 = uVar11 + iVar16;
            uVar4 = uVar5;
            uVar17 = uVar10;
            if ((int)(((uVar13 | uVar8) >> (uVar11 & 0xff)) << 0x1f) < 0) {
              FUN_0c87c4c4(iVar3,iVar6,iVar7,uVar15);
              if ((int)uVar15 <= (int)uVar5) {
                uVar5 = uVar15;
              }
              if ((int)uVar10 < (int)uVar15) {
                uVar17 = uVar15;
              }
              iVar12 = iVar12 + 1;
              uVar4 = uVar5 & 0xff;
              uVar10 = uVar17 & 0xff;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 != 0x20);
          iVar16 = iVar16 + 0x20;
          iVar9 = iVar9 + 1;
        } while (iVar9 != 8);
        iVar7 = iVar7 + 1;
      } while (iVar7 != 0x18);
      FUN_0ca4ef40(6,0,0x2cc65cb4,0x2cc65e90,0x2cdcf568,iVar12);
      piRam20108b64[5] = iVar12;
      if (uVar10 < 0x1e) {
        FUN_0c878c2c(iVar3,1,0,0x1e);
      }
      else if (iVar12 == 1) {
        FUN_0c878c2c(iVar3,1,uVar17 - 0x1e,uVar17);
      }
      else {
        FUN_0c878c2c(iVar3,1,uVar5,uVar17);
      }
      iVar6 = 0;
      FUN_0c87c1a4(iVar3);
      FUN_0ca4ef40(6,0,0x2cc65cd0,0x2cc65e90,0x2cdcf568,iVar14,uVar5,uVar17);
      piVar1 = piRam20108b64;
      uVar10 = 0xff;
      uVar4 = 0;
      do {
        uVar8 = 0;
        iVar3 = 0;
        do {
          uVar13 = 0;
          uVar11 = uVar8;
          do {
            if ((int)(((*(uint *)(iVar2 + ((iVar6 + 1) * 8 + iVar3 + 6) * 4) |
                       *(uint *)(iVar2 + (iVar6 * 8 + iVar3 + 6) * 4)) >> (uVar13 & 0xff)) << 0x1f)
                < 0) {
              if ((int)uVar11 < (int)uVar10) {
                uVar10 = uVar11 & 0xff;
              }
              if ((int)uVar4 < (int)uVar11) {
                uVar4 = uVar11 & 0xff;
              }
            }
            uVar13 = uVar13 + 1;
            uVar11 = uVar11 + 1;
          } while (uVar13 != 0x20);
          iVar3 = iVar3 + 1;
          uVar8 = uVar8 + 0x20;
        } while (iVar3 != 8);
        iVar6 = iVar6 + 2;
      } while (iVar6 != 0x30);
      if (uVar4 < 0x1e) {
        return;
      }
      uVar8 = uVar10;
      if (uVar10 == uVar4) {
        uVar8 = uVar10 - 0x1e;
        uVar4 = uVar10;
      }
      FUN_0c878c2c(piRam20108b64[2],1,uVar8,uVar4);
      FUN_0ca46938(&stack0xffffffe0,8,0x2cc8e008,uVar4);
      func_0x0c595c20(piVar1[3],&stack0xffffffe0);
      FUN_0ca46938(&stack0xffffffe0,8,0x2cc8e008,uVar8);
      func_0x0c595c20(piVar1[4],&stack0xffffffe0);
      return;
    }
  }
  (*(code *)0x1c029299)(iVar3,1);
  return;
}


