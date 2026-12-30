// FUN_0c165430 @ 0xc165430  (thumb)

void FUN_0c165430(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != 0) && (param_1 == 0x200c8d0c)) goto LAB_0c165450;
  func_0x0c4c83c0(0x11,0x2ccd294c,0x2ccd46e2);
  uVar1 = 0xe84;
  uVar2 = 0x2cccd59a;
  while( true ) {
    param_1 = FUN_0c124180(0x2ccd46d9,uVar1,uVar2);
LAB_0c165450:
    if ((*(int *)(param_1 + 0x14c) != 0) &&
       (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x14c) + 0xc),
       UNRECOVERED_JUMPTABLE != (code *)0x0)) break;
    func_0x0c4c83c0(0x11,0x2ccd294c,0x2ccd46e2);
    uVar1 = 0xe85;
    uVar2 = 0x2cccd5be;
  }
                    /* WARNING: Could not recover jumptable at 0x0c165470. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


