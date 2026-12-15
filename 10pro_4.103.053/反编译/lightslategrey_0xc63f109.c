// lightslategrey @ 0xc63f109  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lightslategrey(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  piVar1 = _DAT_0c63f1a0;
  iVar3 = *_DAT_0c63f1a0;
  if ((((iVar3 == 0) || (*(char *)(iVar3 + 0x2c) == '\0')) || (*(char *)(iVar3 + 0x2d) != '\0')) ||
     (iVar3 = func_0x0c596428(param_2), iVar3 == 0)) {
    return;
  }
  puVar4 = *(undefined4 **)(*piVar1 + 0x38);
  if (puVar4 == (undefined4 *)0x0) {
    func_0x0c909364(*(undefined4 *)(*piVar1 + 0x1c),_DAT_0c63f1a4,0xff,0,param_4);
    iVar3 = func_0x0c909348(_DAT_0c63f1a4);
    iVar5 = 0xb4;
    iVar3 = *(int *)(iVar3 + 0xc);
  }
  else {
    iVar3 = func_0x0c596428(*puVar4);
    func_0x0c909364(*(undefined4 *)(*piVar1 + 0x1c),_DAT_0c63f1a4,0xff,0,param_4);
    iVar2 = func_0x0c909348(_DAT_0c63f1a4);
    if (iVar3 == 0) {
      iVar5 = 0xb4;
    }
    else {
      iVar5 = 0x37;
    }
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  func_0x0c596248(*(undefined4 *)(*piVar1 + 0x1c),0x144,iVar3);
  func_0x0c597290(*(undefined4 *)(*piVar1 + 0x1c),2,0,iVar5 + (0x55 - iVar3) / 2);
  *(undefined1 *)(*piVar1 + 0x2d) = 1;
  return;
}


