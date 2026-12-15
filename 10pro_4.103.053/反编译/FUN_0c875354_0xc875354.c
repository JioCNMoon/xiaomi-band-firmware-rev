// FUN_0c875354 @ 0xc875354  (thumb)

/* WARNING: Possible PIC construction at 0x0c874f66: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c874fc2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c875272: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c875246: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c874df8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8751ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c875224: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c874dfc) */
/* WARNING: Removing unreachable block (ram,0x0c87524a) */
/* WARNING: Removing unreachable block (ram,0x0c874db8) */
/* WARNING: Removing unreachable block (ram,0x0c874dd0) */
/* WARNING: Removing unreachable block (ram,0x0c874dd4) */
/* WARNING: Removing unreachable block (ram,0x0c596ef0) */
/* WARNING: Removing unreachable block (ram,0x0c875276) */
/* WARNING: Removing unreachable block (ram,0x0c874fc6) */
/* WARNING: Removing unreachable block (ram,0x0c8751f0) */
/* WARNING: Removing unreachable block (ram,0x0c875204) */
/* WARNING: Removing unreachable block (ram,0x0c87520c) */
/* WARNING: Removing unreachable block (ram,0x0c87521c) */
/* WARNING: Removing unreachable block (ram,0x0c87521e) */
/* WARNING: Removing unreachable block (ram,0x0c875228) */
/* WARNING: Removing unreachable block (ram,0x0c875230) */
/* WARNING: Removing unreachable block (ram,0x0c875220) */

void FUN_0c875354(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar7 = func_0x0c597408();
  if (iVar7 == 0) {
    return;
  }
  uVar12 = *(byte *)(iVar7 + 0x33) & 0x10;
  if ((((*(byte *)(iVar7 + 0x33) & 0x10) != 0) || ((*(byte *)(iVar7 + 0x60) & 3) == 0)) ||
     (iVar13 = *(int *)(iVar7 + 0x44), iVar13 == 0)) {
    return;
  }
  uVar14 = *(uint *)(iVar7 + 0x50);
  iVar16 = *(int *)(iVar7 + 0x48);
  if ((int)uVar14 < 1) {
    uVar14 = func_0x0c596fa0();
    *(uint *)(iVar7 + 0x50) = uVar14;
    if ((int)uVar14 < 1) {
      return;
    }
  }
  iVar2 = func_0x0c596168(iVar13,0x2cdfa648);
  if (iVar2 == 0) {
    iVar2 = func_0x0c596168(iVar13,0x2cdfaf28);
    if (iVar2 == 0) {
      iVar2 = func_0x0c596ae8(iVar13);
    }
    else {
      iVar2 = FUN_0c8a0c54(iVar13);
    }
  }
  else {
    iVar2 = FUN_0c88c798(iVar13);
  }
  if ((*(byte *)(iVar7 + 0x60) & 3) == 2) {
    if ((int)((uint)*(byte *)(iVar7 + 0x60) << 0x1c) < 0) {
      iVar16 = func_0x0c596168(iVar13,0x2cdfa648);
      if (iVar16 == 0) {
        iVar16 = func_0x0c596168(iVar13,0x2cdfaf28);
        if (iVar16 == 0) {
          iVar2 = func_0x0c596060(iVar13);
        }
        else {
          iVar2 = FUN_0c8a0c40(iVar13);
        }
      }
      else {
        iVar2 = FUN_0c88c6dc(iVar13);
      }
    }
    func_0x0c5964b8(iVar7,1);
    if (iVar2 < 0) {
      iVar13 = -iVar2;
      if ((*(byte *)(iVar7 + 0x60) & 8) != 0) {
        iVar13 = iVar2;
      }
    }
    else {
      if (*(int *)(iVar7 + 0x5c) != 0) {
        *(undefined4 *)(iVar7 + 0x5c) = 0;
        func_0x0c596820(iVar7);
      }
      if (*(int *)(iVar7 + 0x34) == 0) {
        if (*(int *)(iVar7 + 0x38) != 0) {
          func_0x0c5962d0(*(int *)(iVar7 + 0x38),0);
        }
        iVar16 = *(int *)(iVar7 + 0x58);
        if (iVar16 - 1U < 0xff) {
          uVar3 = func_0x0c597298(iVar7);
          func_0x0c597190(uVar3,&iStack_38);
          iVar16 = (int)(iVar16 * uVar14) >> 8;
          if ((int)((uint)*(byte *)(iVar7 + 0x60) << 0x1c) < 0) {
            uVar12 = (uVar14 + iStack_34) - *(int *)(iVar13 + 0x20);
            if ((int)uVar14 <= (int)uVar12) {
              uVar12 = uVar14;
            }
            if (iVar16 <= (int)uVar12) {
              iVar13 = uVar14 - uVar12;
              goto SUB_0c5962d0;
            }
          }
          else {
            uVar12 = *(int *)(iVar13 + 0x28) - (iStack_2c - uVar14);
            if ((int)uVar14 <= (int)uVar12) {
              uVar12 = uVar14;
            }
            if (iVar16 <= (int)uVar12) {
              iVar13 = uVar12 - uVar14;
              goto SUB_0c5962d0;
            }
          }
          iVar13 = 0;
        }
        else {
          iVar13 = 0;
        }
      }
      else {
        iVar7 = *(int *)(iVar7 + 0x34);
        iVar13 = 0;
      }
    }
SUB_0c5962d0:
    (*(code *)0x2c55a1)(iVar7,iVar13,0);
    return;
  }
  iVar10 = *(int *)(iVar7 + 0x4c);
  iVar11 = *(int *)(iVar13 + 0x28);
  iVar4 = func_0x0c596168(iVar13,0x2cdfa648);
  if (iVar4 == 0) {
    iVar4 = func_0x0c596168(iVar13,0x2cdfaf28);
    if (iVar4 != 0) {
      uVar3 = FUN_0c8a0cd4();
      iVar4 = FUN_0c8a0c78(iVar13,uVar3);
      goto joined_r0x0c875090;
    }
    iVar4 = func_0x0c596478(iVar13);
    if (iVar4 != 0) {
      iVar8 = -0x80000000;
      iVar15 = 0;
      do {
        iVar5 = func_0x0c597210(iVar13,iVar15);
        if (((iVar5 != 0) && (iVar7 != iVar5)) &&
           ((iVar6 = func_0x0c595eb8(iVar5,0x40001), iVar6 == 0 && (iVar8 < *(int *)(iVar5 + 0x28)))
           )) {
          iVar8 = *(int *)(iVar5 + 0x28);
        }
        iVar15 = iVar15 + 1;
      } while (iVar4 != iVar15);
      goto LAB_0c87501a;
    }
  }
  else {
    uVar3 = FUN_0c889dd4(iVar13);
    iVar4 = FUN_0c889e20(iVar13,uVar3);
joined_r0x0c875090:
    if (iVar4 != 0) {
      iVar8 = *(int *)(iVar4 + 0x28);
LAB_0c87501a:
      if (iVar8 != -0x80000000) goto LAB_0c875024;
    }
  }
  func_0x0c597190(iVar13);
  iVar8 = iStack_34;
LAB_0c875024:
  iVar8 = iVar8 + iVar10;
  iVar4 = uVar14 + iVar8;
  bVar1 = *(byte *)(iVar7 + 0x60);
  if (iVar11 <= iVar4) {
    iVar4 = iVar11;
  }
  iVar10 = iVar4;
  if (iVar2 < 0) {
    if ((bVar1 & 4) == 0) {
      *(byte *)(iVar7 + 0x60) = bVar1 | 4;
      *(int *)(iVar7 + 0x54) = iVar4;
    }
    else if (iVar4 < *(int *)(iVar7 + 0x54)) {
      iVar10 = *(int *)(iVar7 + 0x54);
    }
  }
  else if (((bVar1 & 4) != 0) && (iVar10 = *(int *)(iVar7 + 0x54), iVar10 <= iVar4)) {
    *(byte *)(iVar7 + 0x60) = bVar1 & 0xfb;
    iVar10 = iVar4;
  }
  uVar9 = iVar10 - iVar8;
  uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
  uVar17 = iVar16 + uVar14;
  if ((int)uVar17 <= (int)uVar9) {
    uVar9 = uVar17;
  }
  if ((int)uVar9 < 1) {
    uVar17 = 0;
    uVar9 = 0;
  }
  else {
    uVar17 = (uVar9 * 0x100) / uVar14;
    if ((int)uVar14 < (int)uVar9) {
      uVar12 = 0xff;
      uVar9 = 0x100;
    }
    else {
      uVar12 = (uVar9 * 0xff) / uVar14 & 0xff;
      uVar9 = uVar17;
    }
  }
  func_0x0c597190(iVar13,&iStack_38);
  iVar13 = func_0x0c596de8(iVar7);
  func_0x0c595e38(iVar7,(((iStack_30 - iStack_38) + 1) - iVar13) / 2,(iVar10 - uVar14) - iStack_34);
  FUN_0c874db8(iVar7,uVar9,uVar17,uVar12);
  return;
}


