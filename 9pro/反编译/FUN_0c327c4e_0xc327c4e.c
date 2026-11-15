//  @ 0xc327c4e  (thumb)

void FUN_0c327c4e(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar3 = *param_3;
  iVar1 = FUN_0c3273d8(iVar3);
  if (iVar1 != 0) {
    pcVar4 = *(char **)(iVar1 + 8);
    if (*pcVar4 == '\x02') {
      iVar2 = func_0x0c071170(9);
      func_0x0c4349f0(iVar2,iVar3,8);
      *(undefined1 *)(iVar2 + 8) = 0;
      func_0x0c335408(iVar2);
    }
    else if (*pcVar4 == '\x03') {
      iVar2 = func_0x0c071170(0x19);
      func_0x0c4349f0(iVar2,iVar3,8);
      *(undefined1 *)(iVar2 + 8) = 0;
      func_0x0c3353e4(iVar2);
    }
    else {
      func_0x0c3104f0(*(undefined2 *)(iVar3 + 0xc));
    }
    pcVar4[4] = '\0';
    pcVar4[5] = '\0';
    pcVar4[6] = '\0';
    pcVar4[7] = '\0';
    mapWidgetTree(4,iVar3,iVar1,0,param_4);
  }
  func_0x0c070790(param_3);
  return;
}


