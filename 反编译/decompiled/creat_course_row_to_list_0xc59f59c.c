/* creat_course_row_to_list @ 0xc59f59c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void creat_course_row_to_list
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  piVar1 = _DAT_0c59f5d4;
  func_0x0c130d74(6,_DAT_0c59f5e0,_DAT_0c59f5dc,_DAT_0c59f5d8,param_4);
  uVar4 = uRam0c59f5ec;
  uVar3 = uRam0c59f5e8;
  piVar2 = piRam0c59f5e4;
  if (*piVar1 != 0) {
    *piRam0c59f5e4 = *piRam0c59f5e4 + 1;
    return;
  }
  *piRam0c59f5e4 = 0;
  iVar5 = func_0x0c9e509c(uVar4,uVar3,param_1);
  iVar6 = *piVar2;
  *piVar1 = iVar5;
  *piVar2 = iVar6 + 1;
  return;
}

