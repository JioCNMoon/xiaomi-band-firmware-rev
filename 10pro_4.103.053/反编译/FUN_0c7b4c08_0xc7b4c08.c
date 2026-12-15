// FUN_0c7b4c08 @ 0xc7b4c08  (thumb)

/* WARNING: Possible PIC construction at 0x0c7bb638: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7bb63c) */

void FUN_0c7b4c08(int param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  byte *pbVar10;
  undefined4 uVar11;
  
  iVar3 = func_0x0c596bc8();
  if ((iRam20112098 != 0) && ((uint)(iVar3 - iRam20112098) < 500)) {
    FUN_0ca4ef40(6,0,0x2cc9ba08,0x2cc93848);
    return;
  }
  iRam20112098 = iVar3;
  piVar4 = (int *)FUN_0c7b0cb0();
  if (piVar4 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848);
    return;
  }
  if (*piVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848);
    return;
  }
  FUN_0c76ee00(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x34));
  piVar4 = (int *)FUN_0c7b0cb0();
  if (piVar4 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848);
    return;
  }
  if (*piVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848);
    return;
  }
  uVar11 = *(undefined4 *)(*piVar4 + 0xc);
  iVar3 = FUN_0c895cec(uVar11);
  iVar6 = FUN_0c895dfc(uVar11);
  uVar7 = FUN_0c76ba24(8);
  if (iVar3 < 0) {
    FUN_0ca4ef40(6,0,0x2cc9c540,0x2cc93848);
    return;
  }
  if ((char)piVar4[2] != '\0') {
    if (iVar3 == 0) {
      iVar3 = func_0x0c597210(iVar6,1);
      uVar11 = 0x37;
      uVar8 = 2;
      uVar9 = 0;
      goto SUB_0c597290;
    }
    sVar2 = FUN_0c76ba24(5);
    if (sVar2 == 1) {
      iVar3 = iVar3 + -1;
    }
  }
  if (iVar6 == 0) {
    FUN_0ca4ef40(6,0,0x2cc9c514,0x2cc93848);
    return;
  }
  if (uVar7 == 0x32b) {
    return;
  }
  piVar4 = (int *)FUN_0c7b0cb0();
  if (piVar4 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848);
    return;
  }
  if (*piVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848);
    return;
  }
  iVar5 = FUN_0c7b0cb0();
  if (((((iVar5 != 0) && (*(int *)(iVar5 + 4) != 0)) &&
       (*(undefined4 **)(iVar5 + 0xc) != (undefined4 *)0x0)) &&
      ((iVar5 = func_0x0c595db0(**(undefined4 **)(iVar5 + 0xc)), iVar5 != 0 &&
       (pbVar10 = *(byte **)(iVar5 + 0x38), pbVar10 != (byte *)0x0)))) &&
     ((-1 < iVar3 &&
      ((iVar3 < (int)(uint)*pbVar10 && (*(int *)(pbVar10 + iVar3 * 0x11 + 3) == 0x1f)))))) {
    return;
  }
  iVar5 = FUN_0c778694(uVar7);
  if (iVar5 != 0) {
    uVar7 = FUN_0c76e03c();
    iVar5 = FUN_0c778694();
    if (iVar5 != 0) {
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
    if (iVar3 == 0) goto LAB_0c7bb61a;
    if (iVar3 == 3) {
      return;
    }
    iVar3 = func_0x0c597210(iVar6,4);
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
    if (iVar3 != 0) {
      return;
    }
    if (cVar1 == '\x02') goto LAB_0c7bb5d2;
    break;
  case 3:
  case 9:
    if (iVar3 != 0) {
      return;
    }
  default:
LAB_0c7bb5d2:
    iVar3 = func_0x0c597210(iVar6,1);
    uVar11 = 0x2a;
LAB_0c7bb5dc:
    uVar9 = 0;
    uVar8 = 2;
    goto SUB_0c597290;
  case 10:
    if (iVar3 != 0) {
      return;
    }
    break;
  case 0xd:
  case 0xe:
  case 0x10:
    piVar4 = (int *)FUN_0c7b0cb0();
    if (piVar4 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848);
    }
    else {
      if (*piVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848);
        return;
      }
      if (iVar6 != 0) {
        if (iVar3 < 0) {
          FUN_0ca4ef40(6,0,0x2cc9c500,0x2cc93848);
          return;
        }
        if (iVar3 == 0) {
          if (*(char *)(*piVar4 + 0x3d) == '\0') {
            iVar3 = func_0x0c597210(iVar6,2);
            uVar11 = 0x2a;
          }
          else {
            iVar3 = func_0x0c597210(iVar6,3);
            uVar11 = 0x28;
          }
        }
        else {
          iVar3 = func_0x0c597210(iVar6,0);
          uVar11 = 0x2a;
        }
        if (iVar3 != 0) {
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
  iVar3 = func_0x0c597210(iVar6,1);
  func_0x0c597210(iVar6,2);
  uVar11 = 0x2e;
  uVar9 = 0xad;
  uVar8 = 1;
SUB_0c597290:
  (*(code *)0x1c02afdd)(iVar3,uVar8,uVar9,uVar11);
  return;
}


