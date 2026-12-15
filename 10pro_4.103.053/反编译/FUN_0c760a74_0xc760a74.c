// FUN_0c760a74 @ 0xc760a74  (thumb)

void FUN_0c760a74(int param_1,undefined4 param_2)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 0x114);
  FUN_0ca4ef40(6,0,0x2cc8a7e8,0x2cbe2cf8,0x2cddb7c4,*pcVar1);
  if (((*pcVar1 == '\x03') && (iRam2010def8 != 0)) && (pcRam2010def4 != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c760ac2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2010def4)(1,param_1,param_2);
    return;
  }
  return;
}


