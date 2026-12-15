// FUN_0ca7b05c @ 0xca7b05c  (thumb)

int FUN_0ca7b05c(undefined1 *param_1,int *param_2,int param_3,int param_4,undefined4 param_5,
                undefined4 param_6)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iStack_30;
  int aiStack_2c [2];
  
  if ((param_1[2] == '\x01') && (uVar1 = *param_1, *(int *)(param_1 + 0x5c) != 0)) {
    puVar3 = param_1 + 4;
    iVar2 = FUN_0ca7e220(puVar3,param_1 + 0x80,param_5,param_6);
    if (iVar2 == 0) {
      iVar2 = FUN_0ca7de40(puVar3,param_1 + 0x8c,param_1 + 0x80,param_1 + 0x2c,param_5,param_6,0);
      if ((iVar2 == 0) && (iVar2 = FUN_0ca7dc68(puVar3,&iStack_30,param_3,param_4), iVar2 == 0)) {
        iVar2 = FUN_0ca7daec(puVar3,param_1 + 0x8c,uVar1,aiStack_2c,param_3 + iStack_30,
                             param_4 - iStack_30);
        if (iVar2 == 0) {
          *param_2 = iStack_30 + aiStack_2c[0];
          return 0;
        }
      }
    }
  }
  else {
    iVar2 = -0x4f80;
  }
  return iVar2;
}


