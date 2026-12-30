// FUN_0c16548c @ 0xc16548c  (thumb)

void FUN_0c16548c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((param_1 != 0) && (param_1 == 0x200c8d0c)) goto LAB_0c1654ac;
  func_0x0c4c83c0(0x11,0x2ccd294c,0x2ccd46d0);
  uVar1 = 0xe95;
  uVar2 = 0x2cccd59a;
  while( true ) {
    param_1 = FUN_0c124180(0x2ccd46c7,uVar1,uVar2);
LAB_0c1654ac:
    if ((*(int *)(param_1 + 0x14c) != 0) &&
       (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x14c) + 8),
       UNRECOVERED_JUMPTABLE != (code *)0x0)) break;
    func_0x0c4c83c0(0x11,0x2ccd294c,0x2ccd46d0);
    uVar1 = 0xe96;
    uVar2 = 0x2cccd5f5;
  }
                    /* WARNING: Could not recover jumptable at 0x0c1654cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


