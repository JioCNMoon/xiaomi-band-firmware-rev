// FUN_0c8fbf7c @ 0xc8fbf7c  (thumb)

void FUN_0c8fbf7c(int param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  code *pcVar2;
  undefined4 *apuStack_24 [3];
  undefined4 uStack_4;
  
  if (((((param_2 != (int *)0x0) && (*param_2 != 0)) && (iVar1 = param_2[1], iVar1 != 0)) &&
      ((param_3 != (int *)0x0 && (*param_3 != 0)))) && (param_3[1] != 0)) {
    pcVar2 = *(code **)(param_1 + 0x14);
    if ((pcVar2 == (code *)0x0) || (*(int *)(param_1 + 0x20) == 0)) {
      pcVar2 = (code *)&UNK_0c872145;
      *(undefined **)(param_1 + 0x14) = &UNK_0c872145;
      *(undefined **)(param_1 + 0x20) = &UNK_0c8721f1;
      iVar1 = param_2[1];
    }
    (*pcVar2)(iVar1,param_2[2],param_4);
                    /* WARNING: Could not recover jumptable at 0x0c8fbfbe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x20))(param_3[1],param_3[2],param_5);
    return;
  }
  uStack_4 = 0x2ccd5d7c;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(3,0,0x2ccd5d88,apuStack_24);
  }
  return;
}


