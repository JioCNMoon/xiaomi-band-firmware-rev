// FUN_0c1bef18 @ 0xc1bef18  (thumb)

int FUN_0c1bef18(undefined4 *param_1,uint param_2,undefined4 *param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint auStack_24 [2];
  
  iVar1 = FUN_0c1bec60(param_1,param_3,param_4);
  uVar3 = *param_4;
  auStack_24[0] = uVar3;
  if (iVar1 == 7) {
    if ((*(char *)*param_3 == '\0') ||
       (iVar2 = FUN_0c1bec60(param_1,param_3,auStack_24), iVar2 == 3)) {
      uVar3 = auStack_24[0];
      FUN_0c19fc20(*param_1,1,0x2cbbea0c);
    }
    else {
      uVar3 = auStack_24[0];
      if (auStack_24[0] == 0) {
        FUN_0c19fc20(*param_1,1,0x2cbbea0c);
        goto LAB_0c1bef42;
      }
    }
    if (1 < (int)uVar3) goto LAB_0c1bef6a;
  }
  else if ((1 < (int)uVar3) && (iVar1 != 3)) {
LAB_0c1bef6a:
    if ((int)param_1[2] <= (int)uVar3) {
      uVar3 = param_1[2];
    }
    uVar4 = uVar3 - 1;
    if ((uVar4 & uVar3) != 0) {
      FUN_0c19fc20(*param_1,1,0x2cbbea30);
    }
    uVar4 = uVar3 - (param_2 & uVar4) & uVar4;
    goto LAB_0c1bef44;
  }
LAB_0c1bef42:
  uVar4 = 0;
LAB_0c1bef44:
  *param_5 = uVar4;
  return iVar1;
}


