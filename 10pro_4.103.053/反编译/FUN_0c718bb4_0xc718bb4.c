// FUN_0c718bb4 @ 0xc718bb4  (thumb)

undefined4 FUN_0c718bb4(undefined4 param_1)

{
  undefined4 uVar1;
  char in_OV;
  
  if (piRam2010a738 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c718bc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*piRam2010a738 + 0x30))(piRam2010a738,param_1);
    return uVar1;
  }
  FUN_0ca3dfe4(0x2cc7d76c,0x1d5);
  if (in_OV != '\0') {
    uVar1 = FUN_0ca41608(0,0x2cc7d908,0,1,5);
    return uVar1;
  }
  return 0x10;
}


