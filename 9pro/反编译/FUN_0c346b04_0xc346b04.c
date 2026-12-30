// FUN_0c346b04 @ 0xc346b04  (thumb)

undefined4 FUN_0c346b04(int param_1,int param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  
  if ((param_1 != 0) && (iVar3 = func_0x0c434888(), iVar3 == 0x11)) {
    iVar3 = param_1 + 3;
    do {
      if (*(char *)(iVar3 + -3) == '\0') {
LAB_0c346b1e:
        puVar5 = (undefined1 *)(param_2 + 6);
        iVar3 = param_1 + 0x12;
        do {
          uVar2 = FUN_0c065a9c(param_1,0,0x10);
          param_1 = param_1 + 3;
          puVar5 = puVar5 + -1;
          *puVar5 = uVar2;
        } while (param_1 != iVar3);
        return 0;
      }
      iVar4 = SeApi_Stack_Init_upper_layer();
      if ((iVar4 == 0) ||
         (iVar4 = SeApi_Stack_Init_upper_layer(*(undefined1 *)(iVar3 + -2)), iVar4 == 0)) break;
      pcVar1 = (char *)(iVar3 + -1);
      if (*pcVar1 == '\0') goto LAB_0c346b1e;
      iVar3 = iVar3 + 3;
    } while (*pcVar1 == ':');
  }
  func_0x0c4349c0(param_2,0,6);
  return 0xffffffff;
}


