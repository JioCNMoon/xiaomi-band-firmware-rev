// FUN_0c71e49c @ 0xc71e49c  (thumb)

void FUN_0c71e49c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (iRam2010bd4c != 0) {
    iVar1 = iRam2010bd4c;
    if (*(int *)(iRam2010bd4c + 0x40) != 0) {
      func_0x0c597748();
      iVar1 = iRam2010bd4c;
      param_3 = 0;
      *(undefined4 *)(iRam2010bd4c + 0x40) = 0;
    }
    if (*(int *)(iVar1 + 0x44) != 0) {
      func_0x0c596ec8();
      iVar1 = iRam2010bd4c;
      param_3 = 0;
      *(undefined4 *)(iRam2010bd4c + 0x44) = 0;
    }
    if (*(int *)(iVar1 + 8) != 0) {
      (*(code *)0x1c029345)(*(int *)(iVar1 + 8),1,param_3,param_4);
      return;
    }
  }
  return;
}


