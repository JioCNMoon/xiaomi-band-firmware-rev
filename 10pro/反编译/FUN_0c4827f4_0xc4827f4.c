// FUN_0c4827f4 @ 0xc4827f4  (thumb)

void FUN_0c4827f4(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  
  if (param_2 < 4) {
    pcVar3 = *(code **)(param_2 * 8 + 0x2cd23784);
    if (pcVar3 != (code *)0x0) {
      iVar2 = *(int *)(param_1 + 0x18);
      iVar1 = func_0x0c4c86e0(param_1,0);
      if (iVar1 == 0) {
        iVar1 = FUN_0c9a7244(param_1);
        FUN_0c48275c(iVar1,iVar2);
      }
      else if ((*(char *)(iVar2 + 9) != '\x03') || (param_2 != 3)) {
        func_0x0c4c8a30(iVar1);
        func_0x0c4c8cd8(iVar2 + 0xc,0);
        FUN_0c48275c(iVar1,iVar2);
      }
      *(char *)(iVar2 + 9) = (char)param_2;
      *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_1 + 0x18);
      (*pcVar3)(iVar1);
      return;
    }
  }
  FUN_0c130d20(3,0x2cba5aa0,0x2cba502c,0x2cd23718,param_2);
  return;
}


