// FUN_0c217854 @ 0xc217854  (thumb)

undefined4 FUN_0c217854(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_34;
  int aiStack_2c [2];
  
  iVar1 = FUN_0c2110dc(param_1[0x10],0);
  if (iVar1 != 0) {
    uVar2 = FUN_0c214944(param_1,0x2cb3a954);
    return uVar2;
  }
  iVar5 = param_1[1];
  iVar1 = FUN_0c2177c0(param_1,param_2);
  if (iVar1 == 0) {
    pcVar3 = (char *)param_1[6];
    uStack_34 = 0;
    if (*pcVar3 == '|') {
      do {
        iVar4 = param_1[1];
        param_1[6] = (int)(pcVar3 + 1);
        iVar1 = FUN_0c21a118(param_1,iVar4 + 5);
        if (iVar1 != 0) {
          uVar2 = FUN_0c214944(param_1,0x2cb4f760);
          return uVar2;
        }
        func_0x0c4c7d80(*param_1 + iVar5 + 5,*param_1 + iVar5,param_1[1] - iVar5);
        param_1[1] = param_1[1] + 5;
        *(undefined1 *)(*param_1 + iVar5) = 9;
        *(int *)(*param_1 + iVar5 + 1) = (iVar4 - iVar5) + 5;
        FUN_0c21a21c(param_1,7);
        iVar4 = param_1[1];
        aiStack_2c[0] = iVar1;
        FUN_0c21a158(param_1,aiStack_2c,4);
        iVar1 = FUN_0c2177c0(param_1,param_2);
        if (iVar1 != 0) goto LAB_0c217900;
        *(int *)(*param_1 + iVar4) = (param_1[1] + -4) - iVar4;
        pcVar3 = (char *)param_1[6];
      } while (*pcVar3 == '|');
    }
  }
  else {
LAB_0c217900:
    uStack_34 = 0xffffffff;
  }
  return uStack_34;
}


