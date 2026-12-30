// FUN_0c4a3148 @ 0xc4a3148  (thumb)

void FUN_0c4a3148(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != 0) && (param_1 == 0x200ae3c0)) goto LAB_0c4a3168;
  func_0x0c434630(0x11,0x2c64bb12,0x2c7a4691);
  uVar1 = 0xe44;
  uVar2 = 0x2c7a4135;
  while( true ) {
    param_1 = FUN_0c064b8a(0x2c7a45b6,uVar1,uVar2);
LAB_0c4a3168:
    if ((*(int *)(param_1 + 0x104) != 0) &&
       (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x104) + 8),
       UNRECOVERED_JUMPTABLE != (code *)0x0)) break;
    func_0x0c434630(0x11,0x2c64bb12,0x2c7a4691);
    uVar1 = 0xe45;
    uVar2 = 0x2c7a4190;
  }
                    /* WARNING: Could not recover jumptable at 0x0c4a3188. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


