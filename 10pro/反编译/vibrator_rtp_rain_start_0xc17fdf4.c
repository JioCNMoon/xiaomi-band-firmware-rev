// vibrator_rtp_rain_start @ 0xc17fdf4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void vibrator_rtp_rain_start(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    uVar1 = FUN_0c12a7f0(param_3);
    uVar2 = FUN_0c12a7f0(param_4);
    FUN_0c17fd58(param_1,param_2,uVar1,uVar2);
    return;
  }
  FUN_0c124180(0x2cb2e934,0x35,0,param_4,param_4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


