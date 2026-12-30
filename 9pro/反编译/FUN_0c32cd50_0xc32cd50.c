// FUN_0c32cd50 @ 0xc32cd50  (thumb)

void FUN_0c32cd50(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  char acStack_24 [2];
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  
  if (param_1 == 0) goto LAB_0c32cd82;
  if (param_3 == (char *)0x0) {
    if (cRam200d52d8 == '\0') goto LAB_0c32cd82;
    cRam200d52d8 = '\0';
    pcVar3 = (char *)0x0;
    iVar1 = iRam200d5150;
  }
  else {
    iVar1 = FUN_0c06674e(param_3,0x200d52d8,10);
    if (iVar1 == 0) goto LAB_0c32cd82;
    cVar2 = *param_3;
    if (cVar2 == '\0') {
      pcVar3 = (char *)0x0;
      cVar2 = cRam200d52d8;
    }
    else {
      acStack_24[0] = param_3[1];
      pcVar3 = acStack_24;
      uStack_22 = *(undefined2 *)(param_3 + 2);
      uStack_20 = *(undefined2 *)(param_3 + 4);
      uStack_1e = *(undefined2 *)(param_3 + 6);
      uStack_1c = *(undefined2 *)(param_3 + 8);
    }
    func_0x0c4349f0(0x200d52d8,param_3,10);
    iVar1 = iRam200d5150;
    if (cVar2 == '\0') goto LAB_0c32cd82;
  }
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
    if (*(short *)(iVar1 + 0x10c) != -1) {
      FUN_0c3104a0(iVar1,pcVar3);
    }
  }
LAB_0c32cd82:
  FUN_0c070790(param_3);
  return;
}


