// FUN_0c9a6876 @ 0xc9a6876  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9a7bf2) */

void FUN_0c9a6876(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  uRam2011efc0 = param_3;
  FUN_0c9a1e44();
  uRam200ec2a6 = 0;
  if ((((cRam200ec2a2 == '\0' && cRam200ec2a3 == '\0') && cRam200ec2a4 == '\0') &&
       cRam200ec2a5 == '\0') && (cRam200ec2a1 != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0c9a7be8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam200ec288 + 8))();
    return;
  }
  return;
}


