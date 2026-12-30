// FUN_0c62ac84 @ 0xc62ac84  (thumb)

int FUN_0c62ac84(undefined4 *param_1,uint param_2,undefined4 *param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint auStack_24 [2];
  
  iVar1 = FUN_0c62a9cc(param_1,param_3,param_4);
  uVar3 = *param_4;
  auStack_24[0] = uVar3;
  if (iVar1 == 7) {
    if ((*(char *)*param_3 == '\0') ||
       (iVar2 = FUN_0c62a9cc(param_1,param_3,auStack_24), iVar2 == 3)) {
      uVar3 = auStack_24[0];
      FUN_0c60b8d8(*param_1,1,0x2cc0654c);
    }
    else {
      uVar3 = auStack_24[0];
      if (auStack_24[0] == 0) {
        FUN_0c60b8d8(*param_1,1,0x2cc0654c);
        goto LAB_0c62acae;
      }
    }
    if (1 < (int)uVar3) goto LAB_0c62acd6;
  }
  else if ((1 < (int)uVar3) && (iVar1 != 3)) {
LAB_0c62acd6:
    if ((int)param_1[2] <= (int)uVar3) {
      uVar3 = param_1[2];
    }
    uVar4 = uVar3 - 1;
    if ((uVar4 & uVar3) != 0) {
      FUN_0c60b8d8(*param_1,1,0x2cc06570);
    }
    uVar4 = uVar3 - (param_2 & uVar4) & uVar4;
    goto LAB_0c62acb0;
  }
LAB_0c62acae:
  uVar4 = 0;
LAB_0c62acb0:
  *param_5 = uVar4;
  return iVar1;
}


