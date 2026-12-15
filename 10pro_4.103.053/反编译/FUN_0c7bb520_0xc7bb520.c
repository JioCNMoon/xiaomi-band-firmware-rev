// FUN_0c7bb520 @ 0xc7bb520  (thumb)

/* WARNING: Possible PIC construction at 0x0c7bb638: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7bb63c) */

void FUN_0c7bb520(int param_1,uint param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  
  if (param_3 == 0) {
    FUN_0ca4ef40(6,0,0x2cc9c514,0x2cc93848);
    return;
  }
  if (param_2 == 0x32b) {
    return;
  }
  piVar2 = (int *)FUN_0c7b0cb0();
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848);
    return;
  }
  if (*piVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848);
    return;
  }
  iVar3 = FUN_0c7b0cb0();
  if (((((iVar3 != 0) && (*(int *)(iVar3 + 4) != 0)) &&
       (*(undefined4 **)(iVar3 + 0xc) != (undefined4 *)0x0)) &&
      ((iVar3 = func_0x0c595db0(**(undefined4 **)(iVar3 + 0xc)), iVar3 != 0 &&
       (pbVar6 = *(byte **)(iVar3 + 0x38), pbVar6 != (byte *)0x0)))) &&
     ((-1 < param_1 &&
      ((param_1 < (int)(uint)*pbVar6 && (*(int *)(pbVar6 + param_1 * 0x11 + 3) == 0x1f)))))) {
    return;
  }
  iVar3 = FUN_0c778694(param_2);
  if (iVar3 != 0) {
    param_2 = FUN_0c76e03c();
    iVar3 = FUN_0c778694();
    if (iVar3 != 0) {
      return;
    }
  }
  cVar1 = FUN_0c76ba24(1);
  if (0x10 < param_2) {
    if (0x2c5 < param_2) {
      if (param_2 == 0x2c6) goto code_r0x0c7bb610;
      goto LAB_0c7bb5d2;
    }
    if (param_2 < 0x2c4) goto LAB_0c7bb5d2;
    if (param_1 == 0) goto LAB_0c7bb61a;
    if (param_1 == 3) {
      return;
    }
    iVar3 = func_0x0c597210(param_3,4);
    uVar7 = 0xc;
    goto LAB_0c7bb5dc;
  }
  switch(param_2) {
  case 1:
  case 2:
  case 4:
  case 5:
  case 6:
  case 0xf:
code_r0x0c7bb610:
    if (param_1 != 0) {
      return;
    }
    if (cVar1 == '\x02') goto LAB_0c7bb5d2;
    break;
  case 3:
  case 9:
    if (param_1 != 0) {
      return;
    }
  default:
LAB_0c7bb5d2:
    iVar3 = func_0x0c597210(param_3,1);
    uVar7 = 0x2a;
LAB_0c7bb5dc:
    uVar5 = 0;
    uVar4 = 2;
    goto SUB_0c597290;
  case 10:
    if (param_1 != 0) {
      return;
    }
    break;
  case 0xd:
  case 0xe:
  case 0x10:
    piVar2 = (int *)FUN_0c7b0cb0();
    if (piVar2 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848);
    }
    else {
      if (*piVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848);
        return;
      }
      if (param_3 != 0) {
        if (param_1 < 0) {
          FUN_0ca4ef40(6,0,0x2cc9c500,0x2cc93848);
          return;
        }
        if (param_1 == 0) {
          if (*(char *)(*piVar2 + 0x3d) == '\0') {
            iVar3 = func_0x0c597210(param_3,2);
            uVar7 = 0x2a;
          }
          else {
            iVar3 = func_0x0c597210(param_3,3);
            uVar7 = 0x28;
          }
        }
        else {
          iVar3 = func_0x0c597210(param_3,0);
          uVar7 = 0x2a;
        }
        if (iVar3 != 0) {
          uVar5 = 0;
          uVar4 = 2;
          goto SUB_0c597290;
        }
      }
      FUN_0ca4ef40(6,0,0x2cc9c4e4,0x2cc93848);
    }
    return;
  }
LAB_0c7bb61a:
  iVar3 = func_0x0c597210(param_3,1);
  func_0x0c597210(param_3,2);
  uVar7 = 0x2e;
  uVar5 = 0xad;
  uVar4 = 1;
SUB_0c597290:
  (*(code *)0x1c02afdd)(iVar3,uVar4,uVar5,uVar7);
  return;
}


