// FUN_0c9a7c66 @ 0xc9a7c66  (thumb)

void FUN_0c9a7c66(undefined1 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  char *pcVar2;
  
  pcVar2 = (char *)0x200ec2a1;
  uRam200ec2c8 = param_1;
  do {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 != '\0') {
      pcVar1 = *(code **)(*(int *)((int)pcVar2 * 4 + -0x602c47fc) + 8);
      if (pcVar1 == (code *)0x0) {
        *pcVar2 = '\0';
        if (((((cRam200ec2a2 == '\0' && cRam200ec2a3 == '\0') && cRam200ec2a4 == '\0') &&
             cRam200ec2a5 == '\0') && cRam200ec2a6 == '\0') && (cRam200ec2a1 != '\0')) {
          pcVar1 = *(code **)(iRam200ec288 + 8);
          goto LAB_0c9a7c90;
        }
      }
      else {
LAB_0c9a7c90:
        (*pcVar1)();
      }
      param_3 = 0;
    }
    if (pcVar2 == (char *)0x200ec2a6) {
      if ((param_3 != 0) && (cRam200ec2a1 != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0c9a7caa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iRam200ec288 + 8))();
        return;
      }
      return;
    }
  } while( true );
}


