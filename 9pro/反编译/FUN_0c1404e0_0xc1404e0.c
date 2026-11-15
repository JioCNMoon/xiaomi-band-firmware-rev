//  @ 0xc1404e0  (thumb)

void FUN_0c1404e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = func_0x0c434888(param_2);
  if ((*(char *)(param_1 + 4) == '\0') && (iVar2 = precision_btn(param_3,param_4), iVar2 != 0)) {
    uVar3 = func_0x0c434888();
    iVar6 = iVar2;
    for (; uVar3 != 0; uVar3 = (uVar3 - iVar5) - 1) {
      func_0x0c06b98e(param_2,*(undefined4 *)(param_1 + 8));
      if (uVar3 <= 0x4fU - iVar1) {
        func_0x0c06b98e(iVar6,*(undefined4 *)(param_1 + 8));
        break;
      }
      iVar5 = 0x4e - iVar1;
      for (iVar4 = iVar5; (*(char *)(iVar6 + iVar4) != ' ' && (*(char *)(iVar6 + iVar4) != '\t'));
          iVar4 = iVar4 + -1) {
        if (iVar4 == 0) goto LAB_0c140542;
      }
      if (iVar4 != 0) {
        iVar5 = iVar4;
      }
LAB_0c140542:
      func_0x0c06b7aa(iVar6,iVar5 + 1,1,*(undefined4 *)(param_1 + 8));
      func_0x0c06b98e(0x2c62929c,*(undefined4 *)(param_1 + 8));
      iVar6 = iVar6 + iVar5 + 1;
    }
    func_0x0c1235e8(iVar2);
  }
  return;
}


