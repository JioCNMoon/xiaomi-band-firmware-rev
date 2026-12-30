// FUN_0c09e1fc @ 0xc09e1fc  (thumb)

int FUN_0c09e1fc(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c0761d4(param_1,1);
  if (iVar1 == 0) {
    uStack_30 = *param_2;
    uStack_2c = param_2[1];
    FUN_0c078140(param_1,&uStack_30,2);
    iVar1 = FUN_0c079cd4(param_1,&uStack_30);
    uStack_28 = *(undefined4 *)(param_1 + 0x1c);
    uStack_24 = *(undefined4 *)(param_1 + 0x20);
    uStack_20 = *(undefined4 *)(param_1 + 0x24);
    uStack_1c = *(undefined4 *)(param_1 + 0x28);
    iVar2 = FUN_0c0761d4(param_1,0x100000);
    if (iVar2 == 0) {
      iVar2 = FUN_0c0a79f0(&uStack_28,&uStack_30,0);
    }
    else {
      uVar4 = FUN_0c077340(param_1);
      FUN_0c0a77cc(&uStack_28,uVar4);
      iVar2 = FUN_0c0a79f0(&uStack_28,&uStack_30,0);
    }
    if (iVar2 != 0) {
      iVar2 = FUN_0c07c5e0(param_1);
      iVar2 = iVar2 + -1;
      if (-1 < iVar2) {
        do {
          iVar3 = FUN_0c09e1fc(*(undefined4 *)(**(int **)(param_1 + 8) + iVar2 * 4),&uStack_30);
          iVar2 = iVar2 + -1;
          if (iVar3 != 0) {
            return iVar3;
          }
        } while (iVar2 != -1);
      }
    }
    if (iVar1 != 0) {
      return param_1;
    }
  }
  return 0;
}


