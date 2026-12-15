// retry_idle_timeout @ 0xc721320  (thumb)

undefined4 retry_idle_timeout(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (puRam2010beec == (undefined4 *)0x0) {
    return 0;
  }
  if (cRam2010bedc == '\0') {
    if (*(char *)(param_2 + 8) != 'K') {
      return 0;
    }
    FUN_0ca4ef40(6,0,0x2cc7fe0c,0x2cc7e328,0x2cdd7580);
    func_0x0c5972e8(*puRam2010beec);
    puVar1 = puRam2010beec;
    puRam2010beec[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    (*(code *)*puRam200eade4)(puVar1[4],0);
    FUN_0c721160(*puRam2010beec);
  }
  return 1;
}


