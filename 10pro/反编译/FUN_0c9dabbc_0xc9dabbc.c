// FUN_0c9dabbc @ 0xc9dabbc  (thumb)

int FUN_0c9dabbc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  FUN_0c130d20(6,0x2ccb5c90,0x2ccb5a34,0x2cdbf96c,param_1,param_2,param_3);
  iVar1 = func_0x0ca00c98(0x200eb90c);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    piVar2 = (int *)func_0x0ca00c98(iVar1);
    if ((piVar2 != (int *)0x0) && (param_2 == piVar2[1] && param_1 == *piVar2)) break;
    iVar1 = func_0x0ca00fb8(0x200eb90c,iVar1);
  }
  iVar3 = func_0x0ca00c98(iVar1);
  iVar5 = iVar3;
  if (iVar3 != 0) {
    iVar5 = 0;
    do {
      iVar4 = func_0x0ca00fb8(iVar1,iVar3);
      if (*(int *)(iVar3 + 8) == param_3) {
        if (*(code **)(iVar3 + 0x38) != (code *)0x0) {
          (**(code **)(iVar3 + 0x38))(iVar3,*(undefined4 *)(iVar3 + 0x54));
        }
        FUN_0c9da0b8(iVar3);
        func_0x0ca00648(iVar1,iVar3);
        func_0x0ca008d0(iVar3);
        iVar5 = 1;
      }
      iVar3 = iVar4;
    } while (iVar4 != 0);
  }
  iVar3 = func_0x0ca01398(iVar1);
  if (iVar3 != 0) {
    func_0x0ca00648(0x200eb90c,iVar1);
    func_0x0ca008d0(iVar1);
  }
  uRam20140318 = 2;
  iRam20140320 = param_1;
  iRam20140324 = param_2;
  iRam20140328 = param_3;
  FUN_0c981584(0x20,0x20140318,1);
  return iVar5;
}


