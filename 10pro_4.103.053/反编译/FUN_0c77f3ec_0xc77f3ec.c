// FUN_0c77f3ec @ 0xc77f3ec  (thumb)

undefined4 FUN_0c77f3ec(undefined2 param_1)

{
  undefined4 uVar1;
  
  if (iRam2010e858 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c77f408. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(iRam2010e858 + 0x48) + 0x14))(param_1);
    return uVar1;
  }
  FUN_0ca4ef40(3,0,0x2cc914b4,0x2cc91070,0x2cdddcc0);
  return 0;
}


