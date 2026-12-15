// FUN_0c9977f4 @ 0xc9977f4  (thumb)

void FUN_0c9977f4(uint param_1,uint param_2,byte *param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *puStack_24;
  uint uStack_20;
  uint uStack_1c;
  undefined4 uStack_4;
  
  if (param_3 == (byte *)0x0) {
    uVar2 = 0x2ccf2324;
  }
  else {
    if (2 < param_2) {
      uStack_1c = param_3[2] + 3;
      if (param_2 == uStack_1c) {
        if ((((*param_3 & 0xe0) != 0x60) && ((*param_3 & 0xf) != 0xf)) &&
           ((param_1 & 0x7f) != (param_3[1] & 0x3f))) {
          uVar2 = 0x2ccf23a0;
          goto code_r0x0ca4ef40;
        }
        if (iRam2011e46c != 0) {
          iVar1 = FUN_0c99d92c();
          if (iVar1 == 1) {
            UNRECOVERED_JUMPTABLE = *(code **)(iRam2011e46c + 0xc);
          }
          else {
            UNRECOVERED_JUMPTABLE = *(code **)(iRam2011e46c + 0x10);
          }
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c997850. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE)(param_3,param_1);
            return;
          }
        }
      }
      else {
        uStack_20 = param_2;
        FUN_0ca4ef40(3,0,0x2ccf2360,0x2ce11fbc);
      }
      return;
    }
    uVar2 = 0x2ccf2340;
  }
code_r0x0ca4ef40:
  uStack_4 = 0x2ce11fbc;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(3,0,uVar2,&puStack_24);
  }
  return;
}


