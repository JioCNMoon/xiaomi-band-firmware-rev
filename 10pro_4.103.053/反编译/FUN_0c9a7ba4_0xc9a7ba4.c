// FUN_0c9a7ba4 @ 0xc9a7ba4  (thumb)

void FUN_0c9a7ba4(int param_1)

{
  undefined1 uVar1;
  
  *(undefined1 *)(param_1 + 0x200ec2a0) = 0;
  if (param_1 == 1) {
    uVar1 = *(undefined1 *)(iRam200ec27c + 3);
    FUN_0c99d500();
    uRam200ec2b4 = 10;
    uRam200ec2bc = uVar1;
    return;
  }
  if (((((cRam200ec2a2 == '\0' && cRam200ec2a3 == '\0') && cRam200ec2a4 == '\0') &&
       cRam200ec2a5 == '\0') && cRam200ec2a6 == '\0') && (cRam200ec2a1 != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0c9a7be8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam200ec288 + 8))();
    return;
  }
  return;
}


