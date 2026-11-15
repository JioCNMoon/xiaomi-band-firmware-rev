// remove_tray @ 0xc003ee2  (FUN_0c3a2658)

int remove_tray(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool in_ZR;
  bool in_CY;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = param_1;
  iVar4 = param_1;
  uVar5 = param_2;
  if (!in_CY || in_ZR) goto LAB_0c003efe;
  func_0x0c028c48(0x10,0x2009e027,param_3,param_4,param_1,param_2);
  uVar2 = 0x761;
  uVar3 = 0x2009e039;
  while( true ) {
    iVar1 = func_0x0c02933c(0x2009d83b,uVar2,uVar3);
LAB_0c003efe:
    if (*(char *)(iVar1 * 0x18 + 0x200b0908) != '\0') break;
    func_0x0c028c48(0x10,0x2009e04f,0x200b0908,0,iVar4,uVar5);
    uVar2 = 0x762;
    uVar3 = 0x2009e063;
  }
  iVar1 = func_0x0c004b60();
  if ((iVar1 << 7 < 0) && (*(char *)(param_1 + 0x200b0904) == '\x04')) {
    iVar1 = func_0x0c005810(param_1,param_2);
    if (iVar1 != 1) {
      iVar1 = *(int *)(param_1 * 4 + 0x200b08ec);
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 0x200b0904) = 0;
        iVar1 = 0;
      }
      else {
        iVar1 = func_0x0c003838(param_1,*(undefined4 *)(param_1 * 4 + 0x200b08fc),
                                *(undefined4 *)(param_1 * 4 + 0x200b08f4),iVar1,param_2);
      }
    }
  }
  else {
    iVar1 = 10;
  }
  return iVar1;
}


