// FUN_0c6dfdd4 @ 0xc6dfdd4  (thumb)

void FUN_0c6dfdd4(undefined4 param_1,uint param_2)

{
  uint uVar1;
  
  FUN_0ca4ef40(6,0,0x2cc71838,0x2cc6f468,0x2cdd3470,param_2);
  if (*(code **)(iRam20109588 + 0x2c) == (code *)0x0) {
    return;
  }
  uVar1 = param_2 & 0xfd;
  if (uVar1 != 0) {
    if (param_2 != 3) {
      return;
    }
    uVar1 = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0c6dfe02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iRam20109588 + 0x2c))(uVar1);
  return;
}


