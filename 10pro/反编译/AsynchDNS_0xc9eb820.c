// AsynchDNS @ 0xc9eb820  (thumb)

int * AsynchDNS(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  
  FUN_0c609f5c();
  FUN_0c60a2a8(param_1,0xfff0b9d8);
  iVar1 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar1 < 1) {
    FUN_0c6090bc(param_1,0xfffffffe);
    piVar2 = (int *)draw_detail_description(param_1,0x10,1);
    FUN_0c609f5c(param_1,*param_2);
    iVar1 = FUN_0c60a2a8(param_1,0xfff0b9d8);
    if (iVar1 == 0) {
      FUN_0c6090bc(param_1,0xfffffffe);
      FUN_0c609f5c(param_1,0x2cce0308);
      FUN_0c60a2a8(param_1,0xfff0b9d8);
    }
    create_messura(param_1,0xfffffffe);
    piVar2[1] = 0;
    piVar2[2] = 0;
    piVar2[3] = 0;
    *piVar2 = (int)param_2;
    func_0x0ca002d0(param_2,&UNK_0caa8e41,0x24,param_1);
    FUN_0c609f5c(param_1,param_2);
    FUN_0c609338(param_1,0xfffffffe);
    FUN_0c60a8d8(param_1,0xfff0b9d8);
  }
  else {
    piVar2 = (int *)FUN_0c609bd8(param_1,0xffffffff);
    if (piVar2 == (int *)0x0) {
      FUN_0c60b8d8(param_1,0xffffffff,0x2ccb980c);
    }
    else if (*piVar2 != 0) {
      return piVar2;
    }
    piVar2 = (int *)0x0;
  }
  return piVar2;
}


