// FUN_0c7128a4 @ 0xc7128a4  (thumb)

void FUN_0c7128a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  iVar1 = iRam2010a30c;
  if (iRam2010a30c != 0) {
    cVar2 = func_0x0c596428(param_2);
    *(char *)(iVar1 + 0x2c) = cVar2;
    if (*(char *)(iVar1 + 0x30) != '\0') {
      if ((cVar2 != '\x02') && (*(int *)(iVar1 + 0x40) != 0)) {
        func_0x0c596ec8();
        *(undefined4 *)(iVar1 + 0x40) = 0;
      }
      func_0x0c596cf0(*(undefined4 *)(iVar1 + 8),1);
      func_0x0c596cf0(*(undefined4 *)(iVar1 + 0x10),1);
      func_0x0c596cf0(*(undefined4 *)(iVar1 + 0x14),1);
      func_0x0c596cf0(*(undefined4 *)(iVar1 + 4),1);
      func_0x0c596cf0(*(undefined4 *)(iVar1 + 0x18),1);
      func_0x0c596cf0(*(undefined4 *)(iVar1 + 0x1c),1);
      if (*(char *)(iVar1 + 0x2c) == '\x02') {
        uVar3 = *(undefined4 *)(iVar1 + 8);
      }
      else if (*(char *)(iVar1 + 0x2c) == '\0') {
        uVar3 = *(undefined4 *)(iVar1 + 4);
      }
      else {
        uVar3 = *(undefined4 *)(iVar1 + 0x1c);
      }
      (*(code *)0x1c029345)(uVar3,1,param_3,param_4);
      return;
    }
  }
  return;
}


