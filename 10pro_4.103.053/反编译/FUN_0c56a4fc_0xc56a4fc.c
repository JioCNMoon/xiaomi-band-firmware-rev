// FUN_0c56a4fc @ 0xc56a4fc  (thumb)

void FUN_0c56a4fc(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iStack_18;
  undefined2 uStack_14;
  
  iStack_18 = param_1[0x13];
  if (iStack_18 == 0) {
    return;
  }
  if (param_2 != 0) {
    uStack_14 = FUN_0c5667bc();
    iVar1 = FUN_0c565b4c(&iStack_18);
    iStack_18 = param_2;
    uStack_14 = FUN_0c5667bc();
    iVar2 = FUN_0c565b4c(&iStack_18);
    if (iVar1 != iVar2) {
      *(undefined1 *)((int)param_1 + 0x53) = 1;
      (**(code **)(*param_1 + 0x14))(param_1);
      *(undefined1 *)((int)param_1 + 0x52) = 0;
      if ((*(char *)((int)param_1 + 0x53) != '\0') && (iVar1 = FUN_0c56a1d8(param_1), -1 < iVar1)) {
        (**(code **)(*param_1 + 0x18))(param_1);
        FUN_0ca4ef40(6,0,0x2cc315b8,0x2cc3113c,param_1 + 2);
        if (-1 < param_1[1]) {
          FUN_0ca2661c();
          param_1[1] = -1;
        }
      }
      if (*(code **)(*param_1 + 0x1c) != (code *)0xc568969) {
        (**(code **)(*param_1 + 0x1c))(param_1);
      }
      *(undefined1 *)(param_1 + 0x14) = 1;
      *(undefined1 *)((int)param_1 + 0x53) = 1;
      return;
    }
  }
  return;
}


