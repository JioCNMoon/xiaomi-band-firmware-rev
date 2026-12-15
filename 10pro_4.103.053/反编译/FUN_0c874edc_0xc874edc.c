// FUN_0c874edc @ 0xc874edc  (thumb)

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

void FUN_0c874edc(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (param_1 == 0) {
    return;
  }
  uVar11 = *(byte *)(param_1 + 0x33) & 0x10;
  if ((((*(byte *)(param_1 + 0x33) & 0x10) != 0) || ((*(byte *)(param_1 + 0x60) & 3) == 0)) ||
     (iVar12 = *(int *)(param_1 + 0x44), iVar12 == 0)) {
    return;
  }
  uVar13 = *(uint *)(param_1 + 0x50);
  iVar15 = *(int *)(param_1 + 0x48);
  if ((int)uVar13 < 1) {
    uVar13 = func_0x0c596fa0();
    *(uint *)(param_1 + 0x50) = uVar13;
    if ((int)uVar13 < 1) {
      return;
    }
  }
  iVar2 = func_0x0c596168(iVar12,0x2cdfa648);
  if (iVar2 == 0) {
    iVar2 = func_0x0c596168(iVar12,0x2cdfaf28);
    if (iVar2 == 0) {
      iVar2 = func_0x0c596ae8(iVar12);
    }
    else {
      iVar2 = FUN_0c8a0c54(iVar12);
    }
  }
  else {
    iVar2 = FUN_0c88c798(iVar12);
  }
  if ((*(byte *)(param_1 + 0x60) & 3) == 2) {
    if ((int)((uint)*(byte *)(param_1 + 0x60) << 0x1c) < 0) {
      iVar15 = func_0x0c596168(iVar12,0x2cdfa648);
      if (iVar15 == 0) {
        iVar15 = func_0x0c596168(iVar12,0x2cdfaf28);
        if (iVar15 == 0) {
          iVar2 = func_0x0c596060(iVar12);
        }
        else {
          iVar2 = FUN_0c8a0c40(iVar12);
        }
      }
      else {
        iVar2 = FUN_0c88c6dc(iVar12);
      }
    }
    func_0x0c5964b8(param_1,1);
    if (iVar2 < 0) {
      iVar12 = -iVar2;
      if ((*(byte *)(param_1 + 0x60) & 8) != 0) {
        iVar12 = iVar2;
      }
    }
    else {
      if (*(int *)(param_1 + 0x5c) != 0) {
        *(undefined4 *)(param_1 + 0x5c) = 0;
        func_0x0c596820(param_1);
      }
      if (*(int *)(param_1 + 0x34) == 0) {
        if (*(int *)(param_1 + 0x38) != 0) {
          func_0x0c5962d0(*(int *)(param_1 + 0x38),0);
        }
        iVar15 = *(int *)(param_1 + 0x58);
        if (iVar15 - 1U < 0xff) {
          uVar3 = func_0x0c597298(param_1);
          func_0x0c597190(uVar3,&iStack_38);
          iVar15 = (int)(iVar15 * uVar13) >> 8;
          if ((int)((uint)*(byte *)(param_1 + 0x60) << 0x1c) < 0) {
            uVar11 = (uVar13 + iStack_34) - *(int *)(iVar12 + 0x20);
            if ((int)uVar13 <= (int)uVar11) {
              uVar11 = uVar13;
            }
            if (iVar15 <= (int)uVar11) {
              iVar12 = uVar13 - uVar11;
              goto SUB_0c5962d0;
            }
          }
          else {
            uVar11 = *(int *)(iVar12 + 0x28) - (iStack_2c - uVar13);
            if ((int)uVar13 <= (int)uVar11) {
              uVar11 = uVar13;
            }
            if (iVar15 <= (int)uVar11) {
              iVar12 = uVar11 - uVar13;
              goto SUB_0c5962d0;
            }
          }
          iVar12 = 0;
        }
        else {
          iVar12 = 0;
        }
      }
      else {
        param_1 = *(int *)(param_1 + 0x34);
        iVar12 = 0;
      }
    }
SUB_0c5962d0:
    (*(code *)0x2c55a1)(param_1,iVar12,0);
    return;
  }
  iVar9 = *(int *)(param_1 + 0x4c);
  iVar10 = *(int *)(iVar12 + 0x28);
  iVar4 = func_0x0c596168(iVar12,0x2cdfa648);
  if (iVar4 == 0) {
    iVar4 = func_0x0c596168(iVar12,0x2cdfaf28);
    if (iVar4 != 0) {
      uVar3 = FUN_0c8a0cd4();
      iVar4 = FUN_0c8a0c78(iVar12,uVar3);
      goto joined_r0x0c875090;
    }
    iVar4 = func_0x0c596478(iVar12);
    if (iVar4 != 0) {
      iVar7 = -0x80000000;
      iVar14 = 0;
      do {
        iVar5 = func_0x0c597210(iVar12,iVar14);
        if (((iVar5 != 0) && (param_1 != iVar5)) &&
           ((iVar6 = func_0x0c595eb8(iVar5,0x40001), iVar6 == 0 && (iVar7 < *(int *)(iVar5 + 0x28)))
           )) {
          iVar7 = *(int *)(iVar5 + 0x28);
        }
        iVar14 = iVar14 + 1;
      } while (iVar4 != iVar14);
      goto LAB_0c87501a;
    }
  }
  else {
    uVar3 = FUN_0c889dd4(iVar12);
    iVar4 = FUN_0c889e20(iVar12,uVar3);
joined_r0x0c875090:
    if (iVar4 != 0) {
      iVar7 = *(int *)(iVar4 + 0x28);
LAB_0c87501a:
      if (iVar7 != -0x80000000) goto LAB_0c875024;
    }
  }
  func_0x0c597190(iVar12);
  iVar7 = iStack_34;
LAB_0c875024:
  iVar7 = iVar7 + iVar9;
  iVar4 = uVar13 + iVar7;
  bVar1 = *(byte *)(param_1 + 0x60);
  if (iVar10 <= iVar4) {
    iVar4 = iVar10;
  }
  iVar9 = iVar4;
  if (iVar2 < 0) {
    if ((bVar1 & 4) == 0) {
      *(byte *)(param_1 + 0x60) = bVar1 | 4;
      *(int *)(param_1 + 0x54) = iVar4;
    }
    else if (iVar4 < *(int *)(param_1 + 0x54)) {
      iVar9 = *(int *)(param_1 + 0x54);
    }
  }
  else if (((bVar1 & 4) != 0) && (iVar9 = *(int *)(param_1 + 0x54), iVar9 <= iVar4)) {
    *(byte *)(param_1 + 0x60) = bVar1 & 0xfb;
    iVar9 = iVar4;
  }
  uVar8 = iVar9 - iVar7;
  uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
  uVar16 = iVar15 + uVar13;
  if ((int)uVar16 <= (int)uVar8) {
    uVar8 = uVar16;
  }
  if ((int)uVar8 < 1) {
    uVar16 = 0;
    uVar8 = 0;
  }
  else {
    uVar16 = (uVar8 * 0x100) / uVar13;
    if ((int)uVar13 < (int)uVar8) {
      uVar11 = 0xff;
      uVar8 = 0x100;
    }
    else {
      uVar11 = (uVar8 * 0xff) / uVar13 & 0xff;
      uVar8 = uVar16;
    }
  }
  func_0x0c597190(iVar12,&iStack_38);
  iVar12 = func_0x0c596de8(param_1);
  func_0x0c595e38(param_1,(((iStack_30 - iStack_38) + 1) - iVar12) / 2,(iVar9 - uVar13) - iStack_34)
  ;
  FUN_0c874db8(param_1,uVar8,uVar16,uVar11);
  return;
}


