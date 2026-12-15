// FUN_0c7b527c @ 0xc7b527c  (thumb)

/* WARNING: Possible PIC construction at 0x0c7bb638: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7bb63c) */

void FUN_0c7b527c(undefined4 param_1)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  byte *pbVar10;
  undefined4 uVar11;
  
  piVar3 = (int *)FUN_0c7b0cb0();
  if (piVar3 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848);
    return;
  }
  if (*piVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848);
    return;
  }
  cVar1 = FUN_0c76ba24(1);
  if (cVar1 == '\x02') {
    return;
  }
  FUN_0c7b1bec(param_1);
  if (*(char *)((int)piVar3 + 0x46) == '\0') {
    return;
  }
  piVar3 = (int *)FUN_0c7b0cb0();
  if (piVar3 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848);
    return;
  }
  if (*piVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848);
    return;
  }
  uVar11 = *(undefined4 *)(*piVar3 + 0xc);
  iVar5 = FUN_0c895cec(uVar11);
  iVar6 = FUN_0c895dfc(uVar11);
  uVar7 = FUN_0c76ba24(8);
  if (iVar5 < 0) {
    FUN_0ca4ef40(6,0,0x2cc9c540,0x2cc93848);
    return;
  }
  if ((char)piVar3[2] != '\0') {
    if (iVar5 == 0) {
      iVar5 = func_0x0c597210(iVar6,1);
      uVar11 = 0x37;
      uVar8 = 2;
      uVar9 = 0;
      goto SUB_0c597290;
    }
    sVar2 = FUN_0c76ba24(5);
    if (sVar2 == 1) {
      iVar5 = iVar5 + -1;
    }
  }
  if (iVar6 == 0) {
    FUN_0ca4ef40(6,0,0x2cc9c514,0x2cc93848);
    return;
  }
  if (uVar7 == 0x32b) {
    return;
  }
  piVar3 = (int *)FUN_0c7b0cb0();
  if (piVar3 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848);
    return;
  }
  if (*piVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848);
    return;
  }
  iVar4 = FUN_0c7b0cb0();
  if (((((iVar4 != 0) && (*(int *)(iVar4 + 4) != 0)) &&
       (*(undefined4 **)(iVar4 + 0xc) != (undefined4 *)0x0)) &&
      ((iVar4 = func_0x0c595db0(**(undefined4 **)(iVar4 + 0xc)), iVar4 != 0 &&
       (pbVar10 = *(byte **)(iVar4 + 0x38), pbVar10 != (byte *)0x0)))) &&
     ((-1 < iVar5 &&
      ((iVar5 < (int)(uint)*pbVar10 && (*(int *)(pbVar10 + iVar5 * 0x11 + 3) == 0x1f)))))) {
    return;
  }
  iVar4 = FUN_0c778694(uVar7);
  if (iVar4 != 0) {
    uVar7 = FUN_0c76e03c();
    iVar4 = FUN_0c778694();
    if (iVar4 != 0) {
      return;
    }
  }
  cVar1 = FUN_0c76ba24(1);
  if (0x10 < uVar7) {
    if (0x2c5 < uVar7) {
      if (uVar7 == 0x2c6) goto code_r0x0c7bb610;
      goto LAB_0c7bb5d2;
    }
    if (uVar7 < 0x2c4) goto LAB_0c7bb5d2;
    if (iVar5 == 0) goto LAB_0c7bb61a;
    if (iVar5 == 3) {
      return;
    }
    iVar5 = func_0x0c597210(iVar6,4);
    uVar11 = 0xc;
    goto LAB_0c7bb5dc;
  }
  switch(uVar7) {
  case 1:
  case 2:
  case 4:
  case 5:
  case 6:
  case 0xf:
code_r0x0c7bb610:
    if (iVar5 != 0) {
      return;
    }
    if (cVar1 == '\x02') goto LAB_0c7bb5d2;
    break;
  case 3:
  case 9:
    if (iVar5 != 0) {
      return;
    }
  default:
LAB_0c7bb5d2:
    iVar5 = func_0x0c597210(iVar6,1);
    uVar11 = 0x2a;
LAB_0c7bb5dc:
    uVar9 = 0;
    uVar8 = 2;
    goto SUB_0c597290;
  case 10:
    if (iVar5 != 0) {
      return;
    }
    break;
  case 0xd:
  case 0xe:
  case 0x10:
    piVar3 = (int *)FUN_0c7b0cb0();
    if (piVar3 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848);
    }
    else {
      if (*piVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848);
        return;
      }
      if (iVar6 != 0) {
        if (iVar5 < 0) {
          FUN_0ca4ef40(6,0,0x2cc9c500,0x2cc93848);
          return;
        }
        if (iVar5 == 0) {
          if (*(char *)(*piVar3 + 0x3d) == '\0') {
            iVar5 = func_0x0c597210(iVar6,2);
            uVar11 = 0x2a;
          }
          else {
            iVar5 = func_0x0c597210(iVar6,3);
            uVar11 = 0x28;
          }
        }
        else {
          iVar5 = func_0x0c597210(iVar6,0);
          uVar11 = 0x2a;
        }
        if (iVar5 != 0) {
          uVar9 = 0;
          uVar8 = 2;
          goto SUB_0c597290;
        }
      }
      FUN_0ca4ef40(6,0,0x2cc9c4e4,0x2cc93848);
    }
    return;
  }
LAB_0c7bb61a:
  iVar5 = func_0x0c597210(iVar6,1);
  func_0x0c597210(iVar6,2);
  uVar11 = 0x2e;
  uVar9 = 0xad;
  uVar8 = 1;
SUB_0c597290:
  (*(code *)0x1c02afdd)(iVar5,uVar8,uVar9,uVar11);
  return;
}


