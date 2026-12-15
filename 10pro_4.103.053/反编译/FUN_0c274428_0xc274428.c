// FUN_0c274428 @ 0xc274428  (thumb)

undefined4 FUN_0c274428(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_34;
  int aiStack_2c [2];
  
  iVar1 = FUN_0c26dc9c(param_1[0x10],0);
  if (iVar1 != 0) {
    uVar2 = 0x2cbbcd90;
FUN_0c27159c:
    FUN_0ca46ac0(param_1 + 0x17,0x80,uVar2);
    return 0xffffffff;
  }
  iVar5 = param_1[1];
  iVar1 = FUN_0c274394(param_1,param_2);
  if (iVar1 == 0) {
    pcVar3 = (char *)param_1[6];
    uStack_34 = 0;
    if (*pcVar3 == '|') {
      do {
        iVar4 = param_1[1];
        param_1[6] = (int)(pcVar3 + 1);
        iVar1 = FUN_0c276d3c(param_1,iVar4 + 5);
        if (iVar1 != 0) {
          uVar2 = 0x2cbf6e20;
          goto FUN_0c27159c;
        }
        func_0x0c595c58(*param_1 + iVar5 + 5,*param_1 + iVar5,param_1[1] - iVar5);
        param_1[1] = param_1[1] + 5;
        *(undefined1 *)(*param_1 + iVar5) = 9;
        *(int *)(*param_1 + iVar5 + 1) = (iVar4 - iVar5) + 5;
        FUN_0c276e3c(param_1,7);
        iVar4 = param_1[1];
        aiStack_2c[0] = iVar1;
        FUN_0c276d7c(param_1,aiStack_2c,4);
        iVar1 = FUN_0c274394(param_1,param_2);
        if (iVar1 != 0) goto LAB_0c2744d2;
        *(int *)(*param_1 + iVar4) = (param_1[1] + -4) - iVar4;
        pcVar3 = (char *)param_1[6];
      } while (*pcVar3 == '|');
    }
  }
  else {
LAB_0c2744d2:
    uStack_34 = 0xffffffff;
  }
  return uStack_34;
}


