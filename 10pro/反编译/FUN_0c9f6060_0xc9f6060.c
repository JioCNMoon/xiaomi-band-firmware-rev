// FUN_0c9f6060 @ 0xc9f6060  (thumb)

void FUN_0c9f6060(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = FUN_0c9f5264(0x200eb970,0x2cbd8b00,param_3,param_4,param_4);
  uVar2 = uRam20141111;
  if (iVar3 == 0) {
    iVar3 = iRam200eb94c;
    if (iRam200eb94c != 0x200eb948) {
      do {
        iVar5 = func_0x0ca00a48(iVar3 + 0x48,0x2cbd8b00);
        if ((iVar5 == 0) && (*(int *)(iVar3 + 0x88) != 0)) {
          FUN_0c130d20(6,0x2ccbc970,0x2cbf5f50,0x2cdc2410);
          (**(code **)(iVar3 + 0x88))(uRam20141111,0x20140ee8);
        }
        piVar1 = (int *)(iVar3 + 4);
        iVar3 = *piVar1;
      } while (*piVar1 != 0x200eb948);
      return;
    }
  }
  else if (iRam200eb94c != 0x200eb948) {
    iVar5 = iRam200eb94c;
    do {
      iVar4 = func_0x0ca00a48(iVar5 + 0x48,iVar3 + 8);
      if ((iVar4 == 0) && (*(code **)(iVar5 + 0x88) != (code *)0x0)) {
        (**(code **)(iVar5 + 0x88))(uVar2,iVar3);
      }
      iVar5 = *(int *)(iVar5 + 4);
    } while (iVar5 != 0x200eb948);
  }
  return;
}


