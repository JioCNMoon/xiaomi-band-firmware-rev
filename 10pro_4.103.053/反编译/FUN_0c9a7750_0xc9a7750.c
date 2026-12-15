// FUN_0c9a7750 @ 0xc9a7750  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9a7bf2) */

void FUN_0c9a7750(void)

{
  FUN_0c9a95cc(0);
  FUN_0c9a728c();
  if (iRam2011f02c != 0) {
    FUN_0c99cc54();
    iRam2011f02c = 0;
  }
  uRam200ec2a3 = 0;
  if ((((cRam200ec2a2 == '\0' && cRam200ec2a4 == '\0') && cRam200ec2a5 == '\0') &&
       cRam200ec2a6 == '\0') && (cRam200ec2a1 != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0c9a7be8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam200ec288 + 8))();
    return;
  }
  return;
}


