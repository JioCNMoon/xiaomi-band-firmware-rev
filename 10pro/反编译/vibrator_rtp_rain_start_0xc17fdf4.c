// vibrator_rtp_rain_start @ 0xc17fdf4  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

void vibrator_rtp_rain_start(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    uVar1 = func_0x0c12a7f0(param_3);
    uVar2 = func_0x0c12a7f0(param_4);
    func_0x0c17fd58(param_1,param_2,uVar1,uVar2);
    return;
  }
  func_0x0c124180(0x2cb2e934,0x35,0,param_4,param_4);
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


