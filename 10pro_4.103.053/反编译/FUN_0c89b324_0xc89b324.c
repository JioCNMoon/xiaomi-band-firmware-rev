// FUN_0c89b324 @ 0xc89b324  (thumb)

void FUN_0c89b324(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_2 + 0x40) != 0) {
    func_0x0c596b38();
    *(undefined4 *)(param_2 + 0x40) = 0;
  }
  piVar1 = (int *)func_0x0c597308(0x200eb128);
  do {
    if (piVar1 == (int *)0x0) {
LAB_0c89b366:
      iVar2 = func_0x0c595b18(0x200eb128);
      if ((iVar2 == 0) && (iRam20116bc8 != 0)) {
        func_0x0c596ec8();
        iRam20116bc8 = 0;
      }
      *(undefined4 *)(param_2 + 0x34) = 0;
      *(undefined4 *)(param_2 + 0x38) = 0;
      return;
    }
    if (*piVar1 == param_2) {
      func_0x0c597188(0x200eb128);
      func_0x0c596b38(piVar1);
      goto LAB_0c89b366;
    }
    piVar1 = (int *)func_0x0c597628(0x200eb128);
  } while( true );
}


