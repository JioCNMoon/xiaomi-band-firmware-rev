// FUN_0c743728 @ 0xc743728  (thumb)

void FUN_0c743728(void)

{
  int *piVar1;
  
  if (iRam2010ccdc != 0) {
    func_0x0c597748();
    piVar1 = (int *)(iRam2010ccdc + 0x14);
    *(undefined1 *)(iRam2010ccdc + 0x10) = 1;
    (**(code **)(*piVar1 + 0x24))();
    (**(code **)(*(int *)(iRam2010ccdc + 0x14) + 0x20))(*(int *)(iRam2010ccdc + 0x14),1);
    func_0x0c596cf0(*(undefined4 *)(iRam2010ccdc + 8),1);
    (*(code *)0x1c029345)(*(undefined4 *)(iRam2010ccdc + 4),1);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd972c,0x2cc86e3c,0x2cc52434);
  return;
}


