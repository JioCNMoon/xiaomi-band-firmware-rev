// FUN_0c7621a0 @ 0xc7621a0  (thumb)

void FUN_0c7621a0(int param_1)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x444) = 0;
    if (*(char *)(iVar3 + 0x6b1) != '\0') {
      iVar1 = *(int *)(iVar3 + 0x690);
      iVar2 = *(int *)(iVar3 + 0x694);
      *(undefined1 *)(iVar3 + 0x6b1) = 0;
      if ((int)(uint)(iVar1 == 0) <= iVar2) {
        iVar1 = FUN_0c8fadf4();
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        iVar1 = iVar1 - *(int *)(iVar3 + 0x690);
        FUN_0c8fa7bc(0x7b,6,0,0,iVar1,&uStack_30,6);
        FUN_0ca4ef40(6,0,0x2cc8ab70,0x2cbe2cf8,0x2cddb98c,iVar1);
        iVar1 = *(int *)(iVar3 + 0x690);
        iVar2 = *(int *)(iVar3 + 0x694);
      }
      *(undefined8 *)(iVar3 + 0x6a8) = *(undefined8 *)(iVar3 + 0x698);
      *(int *)(iVar3 + 0x6a0) = iVar1;
      *(int *)(iVar3 + 0x6a4) = iVar2;
    }
    FUN_0c761880(iVar3 + 0xb8);
    func_0x0c596508(iVar3 + 0x1dc,1);
    if ((*(int *)(iVar3 + 0xb8) != 0) &&
       (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar3 + 0xb8) + 0x20),
       UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c76220a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  }
  return;
}


