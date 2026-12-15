// tz_monitor_callback_5 @ 0xc860ec4  (thumb)

/* WARNING: Type propagation algorithm not settling */

void tz_monitor_callback_5(uint param_1,undefined4 param_2)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  FUN_0ca4ef40(6,0,0x2ccbf830,0x2cc56d34,0x2cdf8bac,param_1);
  iVar2 = iRam201166a8;
  pbVar1 = (byte *)(iRam201166a8 + 0x44);
  *(undefined4 *)(iRam201166a8 + 0x48) = param_2;
  if (*pbVar1 == param_1) {
    return;
  }
  *(char *)(iVar2 + 0x44) = (char)param_1;
  if (param_1 == 0) {
    func_0x0c596e18(iVar2 + 0x4c,0,0x2b0);
    FUN_0c85feb0(0x200eadb8);
    FUN_0c85feb0(0x200eadb0);
    FUN_0c85feb0(0x200eadc0);
    for (piVar6 = (int *)iRam200eadc8; piVar3 = piRam200ead90, piVar6 != (int *)0x200eadc8;
        piVar6 = (int *)*piVar6) {
      FUN_0ca4ef40(6,0,0x2ccbf84c,0x2cc56d34,0x2cdf8bac,piVar6 + 2,piVar6 + 0x12);
      FUN_0c85fd3c(0x200eadc0,piVar6 + 2);
    }
    for (; iVar2 = iRam200eada0, piVar3 != (int *)0x200ead90; piVar3 = (int *)*piVar3) {
      while( true ) {
        if ((code *)piVar3[0x22] != (code *)0x0) break;
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x200ead90) goto joined_r0x0c860f44;
      }
      (*(code *)piVar3[0x22])(0,0,piVar3[-1]);
    }
  }
  else {
    piVar6 = piRam200ead90;
    if (*(char *)(iVar2 + 0x45) != '\0') {
      if (iRam200eadd0 != 0x200eadd0) {
        FUN_0c85f5ec();
      }
      if (iRam200eada0 != 0x200eada0) {
        FUN_0c85f75c(2,0);
      }
      if (iRam200ead98 != 0x200ead98) {
        FUN_0c85f75c(5,0);
      }
      piVar3 = piRam200ead90;
      iVar2 = iRam200eada0;
      if (piRam200ead90 == (int *)0x200ead90) goto joined_r0x0c860f44;
      do {
        piVar6 = piVar3 + 0x12;
        iVar2 = func_0x0c597140(piVar6,0x2cc527fc);
        while (iVar2 == 0) {
          piVar3 = (int *)*piVar3;
          piVar6 = piRam200ead90;
          if (piVar3 == (int *)0x200ead90) goto joined_r0x0c860f18;
          piVar6 = piVar3 + 0x12;
          iVar2 = func_0x0c597140(piVar6,0x2cc527fc);
        }
        FUN_0c85f75c(1,piVar6);
        piVar3 = (int *)*piVar3;
        piVar6 = piRam200ead90;
      } while (piVar3 != (int *)0x200ead90);
    }
joined_r0x0c860f18:
    while (piVar3 = piVar6 + -1, iVar2 = iRam200eada0, piVar6 != (int *)0x200ead90) {
      iVar2 = func_0x0c597140(piVar3 + 0x13,0x2cc527fc);
      if (iVar2 == 0) {
        FUN_0c85f75c(1,piVar3 + 0x13);
        piVar6 = (int *)piVar3[1];
      }
      else {
        piVar6 = (int *)piVar3[1];
      }
    }
  }
joined_r0x0c860f44:
  while (iVar4 = iRam200ead98, iVar2 != 0x200eada0) {
    puVar5 = (undefined4 *)(iVar2 + -4);
    if ((code *)puVar5[0x13] == (code *)0x0) {
      iVar2 = puVar5[1];
    }
    else {
      (*(code *)puVar5[0x13])(*(undefined1 *)(iRam201166a8 + 0x44),0x200eadc0,0x200eadb0,*puVar5);
      iVar2 = puVar5[1];
    }
  }
  do {
    if (iVar4 == 0x200ead98) {
      return;
    }
    while( true ) {
      puVar5 = (undefined4 *)(iVar4 + -4);
      if ((code *)puVar5[0x13] != (code *)0x0) break;
      iVar4 = puVar5[1];
      if (iVar4 == 0x200ead98) {
        return;
      }
    }
    (*(code *)puVar5[0x13])(*(undefined1 *)(iRam201166a8 + 0x44),0x200eadb8,*puVar5);
    iVar4 = puVar5[1];
  } while( true );
}


