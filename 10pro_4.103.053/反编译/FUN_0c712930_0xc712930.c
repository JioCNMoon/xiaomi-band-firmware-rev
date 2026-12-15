// FUN_0c712930 @ 0xc712930  (thumb)

void FUN_0c712930(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam2010a30c;
  if (((iRam2010a30c != 0) && (iVar2 = func_0x0c596428(param_2), iVar2 != 0)) &&
     (*(char *)(iVar1 + 0x30) != '\0')) {
    if (*(int *)(iVar1 + 0x40) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iVar1 + 0x40) = 0;
    }
    func_0x0c596cf0(*(undefined4 *)(iVar1 + 8),1);
    func_0x0c596cf0(*(undefined4 *)(iVar1 + 0x10),1);
    func_0x0c596cf0(*(undefined4 *)(iVar1 + 0x14),1);
    func_0x0c596cf0(*(undefined4 *)(iVar1 + 4),1);
    func_0x0c596cf0(*(undefined4 *)(iVar1 + 0x18),1);
    func_0x0c596cf0(*(undefined4 *)(iVar1 + 0x1c),1);
    (*(code *)0x1c029345)(*(undefined4 *)(iVar1 + 0x18),1,param_3,param_4);
    return;
  }
  return;
}


