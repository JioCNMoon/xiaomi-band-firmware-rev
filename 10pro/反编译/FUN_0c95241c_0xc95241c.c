// FUN_0c95241c @ 0xc95241c  (thumb)

void FUN_0c95241c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = notifications_free_focus_data();
  iVar2 = func_0x0ca00838(*(undefined4 *)(param_1 + 0x2d0));
  if ((iVar1 < iVar2) && (0 < iVar2)) {
    iVar5 = 0;
    do {
      while (uVar3 = func_0x0ca00260(*(undefined4 *)(param_1 + 0x2d0),iVar5), iVar1 != iVar5) {
        iVar5 = iVar5 + 1;
        func_0x0ca000d8();
        if (iVar2 == iVar5) goto LAB_0c95245a;
      }
      iVar5 = iVar1 + 1;
      func_0x0ca004e0(uVar3,1);
    } while (iVar2 != iVar5);
  }
LAB_0c95245a:
  if (*(int *)(param_1 + 0x28c) != iVar1) {
    FUN_0c951edc(param_1,iVar1);
    *(int *)(param_1 + 0x28c) = iVar1;
  }
  if ((((*(char *)(param_1 + 0x291) != '\0') && (*(int *)(param_1 + 0x25c) != 0)) &&
      (uVar4 = func_0x0ca005d0(), (uVar4 & 3) != 0)) &&
     ((*(int *)(param_1 + 0xb4) == 0 && (*(char *)(param_1 + 0x2c7) == '\0')))) {
    if (*(int *)(param_1 + 0x28c) == 0) {
      func_0x0ca00ea0(*(undefined4 *)(param_1 + 0x25c),2);
      func_0x0ca00540(*(undefined4 *)(param_1 + 0x25c),0x100);
    }
    else {
      if (*(char *)(param_1 + 0x2cc) == '\0') {
        uVar3 = 3;
      }
      else {
        uVar3 = 0xc;
      }
      func_0x0ca00ea0(*(undefined4 *)(param_1 + 0x25c),uVar3);
      func_0x0ca000c0(*(undefined4 *)(param_1 + 0x25c),0x100);
    }
  }
  return;
}


