// FUN_0c4a16ec @ 0xc4a16ec  (thumb)

void FUN_0c4a16ec(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  FUN_0c130d20(6,0x2cbac590,0x2cba5818,0x2cd25470,param_1);
  if (param_1 == 0) {
    func_0x0c4c91b0(uRam20112d9c,1);
    if ((iRam20112d7c != 0) && (iVar4 = func_0x0c4c81c0(iRam20112d7c,1), iVar4 == 0)) {
      func_0x0c4c8960(iRam20112d7c,1);
    }
    if ((iRam20112da0 != 0) && (iVar4 = func_0x0c4c81c0(iRam20112da0,1), iVar4 == 0)) {
      func_0x0c4c8960(iRam20112da0,1);
    }
    if ((iRam20112dac != 0) && (iVar4 = func_0x0c4c81c0(iRam20112dac,1), iVar4 == 0)) {
      func_0x0c4c8960(iRam20112dac,1);
    }
    if ((iRam20112d80 != 0) && (iVar4 = func_0x0c4c81c0(iRam20112d80,1), iVar4 == 0)) {
      func_0x0c4c8960(iRam20112d80,1);
    }
    piVar3 = (int *)piRam200d33ac[1];
    piVar2 = piRam200d33ac;
    while (piVar1 = piVar3, piVar2 != (int *)0x200d33a8) {
      iVar4 = *piVar2;
      *piVar1 = iVar4;
      *(int *)(iVar4 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
      if (piVar2[0x16] != 0) {
        func_0x0c4c8de8();
        piVar2[0x16] = 0;
      }
      if (piVar2[0x17] != 0) {
        func_0x0c4c8de8();
        piVar2[0x17] = 0;
      }
      if (piVar2[0x15] != 0) {
        func_0x0c4c8de8();
      }
      aod_alarm_cb(piVar2);
      piVar3 = (int *)piVar1[1];
      piVar2 = piVar1;
    }
  }
  else {
    func_0x0c4c8960();
    if ((iRam20112d7c != 0) && (iVar4 = func_0x0c4c81c0(iRam20112d7c,1), iVar4 != 0)) {
      func_0x0c4c91b0(iRam20112d7c,1);
    }
  }
  isArray(uRam20112d98,param_1);
  func_0x0c4c8090(uRam20112d90);
  FUN_0c981584(0x160017,param_1,0);
  FUN_0c31ae44(0x2cb88170,(int)(char)param_1);
  return;
}


