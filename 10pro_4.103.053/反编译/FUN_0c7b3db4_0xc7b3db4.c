// FUN_0c7b3db4 @ 0xc7b3db4  (thumb)

void FUN_0c7b3db4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = func_0x0c5971f8();
  iVar2 = func_0x0c596e28(iVar1,0x2cdfa0b4);
  if ((iVar2 != 0) && (*(int *)(iRam20112094 + 4) != 0)) {
    iVar2 = func_0x0c597408(param_1);
    if (*(int *)(iVar2 + 0xc) == 0) {
      *(undefined4 *)(iVar2 + 0xc) = 1;
      func_0x0c596470();
      func_0x0c596148(iVar2);
      if (*(int *)(iVar1 + 0x18) == 0) {
        FUN_0c875458(iVar1,0x2cc9b8e8);
        *(undefined4 *)(iVar1 + 0x18) = 1;
        iVar1 = FUN_0c7b0cb0();
        if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
          *(undefined1 *)(*(int *)(iRam20112094 + 4) + 2) = 1;
          FUN_0c79724c(0);
          UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar1 + 4) + 0x10c);
          goto LAB_0c7b3e30;
        }
      }
      else {
        FUN_0c875458(iVar1,0x2cc9b91c);
        *(undefined4 *)(iVar1 + 0x18) = 0;
        iVar1 = FUN_0c7b0cb0();
        if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
          *(undefined1 *)(*(int *)(iRam20112094 + 4) + 2) = 0;
          FUN_0c79724c(1);
          UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar1 + 4) + 0x110);
LAB_0c7b3e30:
                    /* WARNING: Could not recover jumptable at 0x0c7b3e36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)();
          return;
        }
      }
    }
  }
  return;
}


