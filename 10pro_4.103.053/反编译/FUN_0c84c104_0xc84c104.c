// FUN_0c84c104 @ 0xc84c104  (thumb)

/* WARNING: Possible PIC construction at 0x0c84b9dc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c84ba82: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c84bd90: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c84ba86) */
/* WARNING: Removing unreachable block (ram,0x0c84ba90) */
/* WARNING: Removing unreachable block (ram,0x0c84ba96) */
/* WARNING: Removing unreachable block (ram,0x0c84ba9c) */
/* WARNING: Removing unreachable block (ram,0x0c84baa2) */
/* WARNING: Removing unreachable block (ram,0x0c84baa6) */
/* WARNING: Removing unreachable block (ram,0x0c84b9e0) */
/* WARNING: Removing unreachable block (ram,0x0c84b9ee) */
/* WARNING: Removing unreachable block (ram,0x0c84bbde) */
/* WARNING: Removing unreachable block (ram,0x0c84bc48) */
/* WARNING: Removing unreachable block (ram,0x0c84bc54) */
/* WARNING: Removing unreachable block (ram,0x0c84bc5c) */
/* WARNING: Removing unreachable block (ram,0x0c84bbe4) */
/* WARNING: Removing unreachable block (ram,0x0c84bbea) */
/* WARNING: Removing unreachable block (ram,0x0c84b9f8) */
/* WARNING: Removing unreachable block (ram,0x0c84bb2a) */
/* WARNING: Removing unreachable block (ram,0x0c84bc2a) */
/* WARNING: Removing unreachable block (ram,0x0c84bc34) */
/* WARNING: Removing unreachable block (ram,0x0c84bb3a) */
/* WARNING: Removing unreachable block (ram,0x0c84bda4) */
/* WARNING: Removing unreachable block (ram,0x0c84bdae) */
/* WARNING: Removing unreachable block (ram,0x0c84bb4e) */
/* WARNING: Removing unreachable block (ram,0x0c84bb5e) */
/* WARNING: Removing unreachable block (ram,0x0c84ba00) */
/* WARNING: Removing unreachable block (ram,0x0c84ba10) */
/* WARNING: Removing unreachable block (ram,0x0c84bbf0) */
/* WARNING: Removing unreachable block (ram,0x0c84ba16) */
/* WARNING: Removing unreachable block (ram,0x0c84bc6c) */
/* WARNING: Removing unreachable block (ram,0x0c84ba1c) */
/* WARNING: Removing unreachable block (ram,0x0c84ba26) */
/* WARNING: Removing unreachable block (ram,0x0c84ba28) */
/* WARNING: Removing unreachable block (ram,0x0c84ba32) */
/* WARNING: Removing unreachable block (ram,0x0c84bab8) */
/* WARNING: Removing unreachable block (ram,0x0c84babc) */
/* WARNING: Removing unreachable block (ram,0x0c84bac8) */
/* WARNING: Removing unreachable block (ram,0x0c84ba36) */
/* WARNING: Removing unreachable block (ram,0x0c84bad2) */
/* WARNING: Removing unreachable block (ram,0x0c84bbfc) */
/* WARNING: Removing unreachable block (ram,0x0c84bc20) */
/* WARNING: Removing unreachable block (ram,0x0c84baf6) */
/* WARNING: Removing unreachable block (ram,0x0c84bc3c) */
/* WARNING: Removing unreachable block (ram,0x0c84bafc) */
/* WARNING: Removing unreachable block (ram,0x0c84bc5e) */
/* WARNING: Removing unreachable block (ram,0x0c84bb08) */
/* WARNING: Removing unreachable block (ram,0x0c84bb12) */
/* WARNING: Removing unreachable block (ram,0x0c84bb1c) */
/* WARNING: Removing unreachable block (ram,0x0c84bb24) */
/* WARNING: Removing unreachable block (ram,0x0c84bb28) */
/* WARNING: Removing unreachable block (ram,0x0c84ba4c) */
/* WARNING: Removing unreachable block (ram,0x0c84ba52) */
/* WARNING: Removing unreachable block (ram,0x0c84bb60) */
/* WARNING: Removing unreachable block (ram,0x0c84bb6e) */
/* WARNING: Removing unreachable block (ram,0x0c84bd74) */
/* WARNING: Removing unreachable block (ram,0x0c84bb9a) */
/* WARNING: Removing unreachable block (ram,0x0c84bba0) */
/* WARNING: Removing unreachable block (ram,0x0c84bbb4) */
/* WARNING: Removing unreachable block (ram,0x0c84bc78) */
/* WARNING: Removing unreachable block (ram,0x0c84bd2c) */
/* WARNING: Removing unreachable block (ram,0x0c84bc88) */
/* WARNING: Removing unreachable block (ram,0x0c84bdb0) */
/* WARNING: Removing unreachable block (ram,0x0c84bc92) */
/* WARNING: Removing unreachable block (ram,0x0c84bdbc) */
/* WARNING: Removing unreachable block (ram,0x0c84bce6) */
/* WARNING: Removing unreachable block (ram,0x0c84bbc0) */
/* WARNING: Removing unreachable block (ram,0x0c84bd10) */
/* WARNING: Removing unreachable block (ram,0x0c84bbd2) */
/* WARNING: Removing unreachable block (ram,0x0c84ba5a) */
/* WARNING: Removing unreachable block (ram,0x0c84ba5e) */
/* WARNING: Removing unreachable block (ram,0x0c84ba7a) */
/* WARNING: Removing unreachable block (ram,0x0c84bd94) */

void FUN_0c84c104(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_244 [112];
  undefined1 auStack_1d4 [440];
  
  if (param_2 != 0x12) {
    return;
  }
  iVar5 = *(int *)(param_1 + 0x44);
  if ((iVar5 == 0) || (iVar1 = *(int *)(iVar5 + 0x10), iVar1 == 0)) {
    return;
  }
  if (*(int *)(iVar5 + 0x5ec) != 0) {
    func_0x0c596ec8(*(int *)(iVar5 + 0x5ec));
    iVar1 = *(int *)(iVar5 + 0x10);
    *(undefined4 *)(iVar5 + 0x5ec) = 0;
  }
  *(undefined4 *)(iVar5 + 0x14) = 0;
  func_0x0c5972e8(iVar1);
  *(undefined4 *)(iVar5 + 0x5e4) = 0;
  func_0x0c596e18(iVar5 + 0x18,0,0x5b0);
  *(undefined4 *)(iVar5 + 0x5c8) = 0;
  *(undefined4 *)(iVar5 + 0x5cc) = 0;
  *(undefined4 *)(iVar5 + 0x5d0) = 0;
  *(undefined4 *)(iVar5 + 0x5d4) = 0;
  *(undefined4 *)(iVar5 + 0x5d8) = 0;
  *(undefined4 *)(iVar5 + 0x5dc) = 0;
  *(undefined4 *)(iVar5 + 0x5e0) = 0;
  FUN_0c84be28(iVar5,*(undefined4 *)(iVar5 + 0x10));
  if ((*(int *)(iVar5 + 0x14) != 0) && (0 < *(int *)(iVar5 + 0x5e4))) {
    FUN_0c90820c();
    iVar1 = *(int *)(iVar5 + 0x5e4);
    if (0 < iVar1) {
      if (*(int *)(iVar5 + 0x1c) == 0) {
        FUN_0c84b72c(iVar5,*(undefined4 *)(iVar5 + 0x14));
        iVar1 = *(int *)(iVar5 + 0x5e4);
      }
      if (1 < iVar1) {
        if (*(int *)(iVar5 + 0xec) == 0) {
          FUN_0c84b72c(iVar5,*(undefined4 *)(iVar5 + 0x14),1);
          iVar1 = *(int *)(iVar5 + 0x5e4);
        }
        if (2 < iVar1) {
          if (*(int *)(iVar5 + 0x1bc) == 0) {
            FUN_0c84b72c(iVar5,*(undefined4 *)(iVar5 + 0x14),2);
            iVar1 = *(int *)(iVar5 + 0x5e4);
          }
          if (3 < iVar1) {
            if (*(int *)(iVar5 + 0x28c) == 0) {
              FUN_0c84b72c(iVar5,*(undefined4 *)(iVar5 + 0x14),3);
              iVar1 = *(int *)(iVar5 + 0x5e4);
            }
            if (4 < iVar1) {
              if (*(int *)(iVar5 + 0x35c) == 0) {
                FUN_0c84b72c(iVar5,*(undefined4 *)(iVar5 + 0x14),4);
                iVar1 = *(int *)(iVar5 + 0x5e4);
              }
              if (5 < iVar1) {
                if (*(int *)(iVar5 + 0x42c) == 0) {
                  FUN_0c84b72c(iVar5,*(undefined4 *)(iVar5 + 0x14),5);
                  iVar1 = *(int *)(iVar5 + 0x5e4);
                }
                if ((6 < iVar1) && (*(int *)(iVar5 + 0x4fc) == 0)) {
                  FUN_0c84b72c(iVar5,*(undefined4 *)(iVar5 + 0x14),6);
                }
              }
            }
          }
        }
      }
    }
  }
  if (iVar5 == 0) {
    return;
  }
  iVar1 = *(int *)(iVar5 + 4);
  piVar4 = *(int **)(iVar5 + 8);
  if (iVar1 == 0) {
    if ((piVar4 == (int *)0x0) || (iVar1 = *piVar4, iVar1 == 0)) {
      return;
    }
  }
  else if (piVar4 == (int *)0x0) {
    func_0x0c596e18(auStack_244,0,0x70);
    iVar2 = *(int *)(iVar5 + 0xc);
    goto joined_r0x0c84b914;
  }
  func_0x0c595e30(auStack_244,piVar4,0x70);
  iVar2 = *(int *)(iVar5 + 0xc);
joined_r0x0c84b914:
  if (iVar2 == 0) {
    func_0x0c596e18();
  }
  else {
    func_0x0c595e30(auStack_1d4,iVar2,0xac);
  }
  uVar3 = *(uint *)(iVar5 + 0x5e4);
  if (6 < (int)uVar3) {
    uVar3 = 7;
  }
  if ((int)(uint)*(ushort *)(iVar1 + 0x180) <= (int)uVar3) {
    uVar3 = (uint)*(ushort *)(iVar1 + 0x180);
  }
  if (0 < (int)uVar3) {
    if ((*(int *)(iVar5 + 0x5c8) != 0) && (*(char *)(iVar5 + 0xe4) == '\0')) {
      FUN_0c8749c4();
    }
    if (uVar3 != 1) {
      if ((*(int *)(iVar5 + 0x5cc) != 0) && (*(char *)(iVar5 + 0x1b4) == '\0')) {
        FUN_0c8749c4();
      }
      if (uVar3 != 2) {
        if ((*(int *)(iVar5 + 0x5d0) != 0) && (*(char *)(iVar5 + 0x284) == '\0')) {
          FUN_0c8749c4();
        }
        if (uVar3 != 3) {
          if ((*(int *)(iVar5 + 0x5d4) != 0) && (*(char *)(iVar5 + 0x354) == '\0')) {
            FUN_0c8749c4();
          }
          if (uVar3 != 4) {
            if ((*(int *)(iVar5 + 0x5d8) != 0) && (*(char *)(iVar5 + 0x424) == '\0')) {
              FUN_0c8749c4();
            }
            if (uVar3 != 5) {
              if ((*(int *)(iVar5 + 0x5dc) != 0) && (*(char *)(iVar5 + 0x4f4) == '\0')) {
                FUN_0c8749c4();
              }
              if (((uVar3 == 7) && (*(int *)(iVar5 + 0x5e0) != 0)) &&
                 (*(char *)(iVar5 + 0x5c4) == '\0')) {
                FUN_0c8749c4();
              }
            }
          }
        }
      }
    }
  }
  (*(code *)0x2c3a19)(0);
  return;
}


