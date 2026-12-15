// FUN_0cb24698 @ 0xcb24698  (thumb)

/* WARNING: Possible PIC construction at 0x0cb246cc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0cb246d0) */

void FUN_0cb24698(undefined4 param_1,uint *param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *param_2;
  uVar3 = uVar1 & 0x3f;
  uVar2 = uVar1 + param_4;
  *param_2 = uVar2;
  if (CARRY4(uVar1,param_4)) {
    uVar2 = param_2[1] + 1;
  }
  if (CARRY4(uVar1,param_4)) {
    param_2[1] = uVar2;
  }
  if ((uVar3 == 0) || (uVar1 = 0x40 - uVar3, param_4 < uVar1)) {
    for (uVar2 = param_4; 0x3f < uVar2; uVar2 = uVar2 - 0x40) {
      FUN_0cb24020(param_2,(param_3 + param_4) - uVar2);
    }
    uVar1 = param_4 & 0x3f;
    if (uVar1 == 0) {
      return;
    }
    param_3 = param_3 + (param_4 & 0xffffffc0);
    uVar2 = param_4;
  }
  (*(code *)0x2766a1)((int)param_2 + uVar3 + 0x18,param_3,uVar1,uVar2);
  return;
}


