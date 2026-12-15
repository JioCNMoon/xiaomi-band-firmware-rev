// FUN_0c7aaba0 @ 0xc7aaba0  (thumb)

undefined4 FUN_0c7aaba0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c7aa924();
  if (puVar1 != (undefined4 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c7aabba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)*puVar1)(param_1);
    return uVar2;
  }
  FUN_0ca4ef40(3,0,0x2cc9a570,0x2cc9a444,0x2cde4064);
  return 0;
}


