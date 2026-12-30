// FUN_0c9f71b8 @ 0xc9f71b8  (thumb)

int * FUN_0c9f71b8(undefined1 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined *puStack_20;
  undefined4 uStack_1c;
  
  piVar3 = (int *)report_screen_on_count_power_event(0x10);
  if (piVar3 == (int *)0x0) {
    FUN_0c130d20(3,0x2ccbcb3c,0x2cbf5f50,0x2cdc2790);
  }
  else {
    *(undefined1 *)(piVar3 + 2) = param_1;
    iVar4 = iRam200eb98c;
    piVar3[3] = param_2;
    if (iVar4 == 0x200eb988) {
      FUN_0c130d20(6,0x2ccbcd88,0x2cbf5f50,0x2cdc2778);
      puStack_20 = &UNK_0cab7079;
      uStack_1c = 0;
      iVar4 = FUN_0c78b4f0(0x2ccbcda8,&puStack_20);
      if (iVar4 != 0) {
        FUN_0c130d20(3,0x2cbfa864,0x2cbf5f50,0x2cdc2778,iVar4);
      }
    }
    piVar1 = piRam200eb988;
    piVar2 = piVar3;
    *piVar3 = (int)piRam200eb988;
    piRam200eb988 = piVar2;
    piVar3[1] = 0x200eb988;
    piVar1[1] = (int)piVar3;
  }
  return piVar3;
}


