// FUN_0c280b68 @ 0xc280b68  (FUN_0c3a2658)

int FUN_0c280b68(int *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  char acStack_19 [5];
  
  *param_2 = 0;
  acStack_19[0] = '\0';
  if ((code *)param_1[5] == (code *)0x0) {
    uVar2 = param_1[2];
    if (uVar2 < (uint)param_1[1]) {
      acStack_19[0] = *(char *)(*param_1 + uVar2);
      goto LAB_0c280b98;
    }
  }
  else {
    iVar1 = (*(code *)param_1[5])(param_1,param_1[2],acStack_19,1);
    if (iVar1 == 1) {
      uVar2 = param_1[2];
LAB_0c280b98:
      param_1[2] = uVar2 + 1;
      return (int)acStack_19[0];
    }
  }
  *param_2 = 0x55;
  return 0;
}


