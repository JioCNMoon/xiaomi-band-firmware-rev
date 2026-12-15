// FUN_0c9a7c64 @ 0xc9a7c64  (thumb)

void FUN_0c9a7c64(undefined1 param_1)

{
  bool bVar1;
  code *pcVar2;
  char *pcVar3;
  
  bVar1 = true;
  pcVar3 = (char *)0x200ec2a1;
  uRam200ec2c8 = param_1;
  do {
    pcVar3 = pcVar3 + 1;
    if (*pcVar3 != '\0') {
      pcVar2 = *(code **)(*(int *)((int)pcVar3 * 4 + -0x602c47fc) + 8);
      if (pcVar2 == (code *)0x0) {
        *pcVar3 = '\0';
        if (((((cRam200ec2a2 == '\0' && cRam200ec2a3 == '\0') && cRam200ec2a4 == '\0') &&
             cRam200ec2a5 == '\0') && cRam200ec2a6 == '\0') && (cRam200ec2a1 != '\0')) {
          pcVar2 = *(code **)(iRam200ec288 + 8);
          goto LAB_0c9a7c90;
        }
      }
      else {
LAB_0c9a7c90:
        (*pcVar2)();
      }
      bVar1 = false;
    }
    if (pcVar3 == (char *)0x200ec2a6) {
      if ((bVar1) && (cRam200ec2a1 != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0c9a7caa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iRam200ec288 + 8))();
        return;
      }
      return;
    }
  } while( true );
}


