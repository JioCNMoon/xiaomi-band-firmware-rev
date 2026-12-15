// FUN_0c62e94c @ 0xc62e94c  (thumb)

undefined4 FUN_0c62e94c(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (iRam201066cc != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c62e630. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(iRam201066cc + 0x28))(uRam201066d0,*param_1,param_1[1],param_1[2]);
    return uVar1;
  }
  return 0xffffffff;
}


