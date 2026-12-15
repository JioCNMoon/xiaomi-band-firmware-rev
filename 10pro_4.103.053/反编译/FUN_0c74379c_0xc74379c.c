// FUN_0c74379c @ 0xc74379c  (thumb)

void FUN_0c74379c(undefined4 param_1)

{
  int *piVar1;
  
  if (iRam2010ccdc != 0) {
    piVar1 = (int *)(iRam2010ccdc + 0xc);
    *(undefined1 *)(iRam2010ccdc + 0x10) = 0;
    FUN_0c5f7a48(*(undefined4 *)(*piVar1 + 8),0);
    (**(code **)(*(int *)(iRam2010ccdc + 0x14) + 0x20))(*(int *)(iRam2010ccdc + 0x14),0);
    func_0x0c597748(param_1);
    func_0x0c596cf0(*(undefined4 *)(iRam2010ccdc + 8),1);
    (*(code *)0x1c029345)(*(undefined4 *)(iRam2010ccdc + 4),1);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9714,0x2cc86e3c,0x2cc52434);
  return;
}


