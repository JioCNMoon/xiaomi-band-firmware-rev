// fast_idle_timeout @ 0xc7212bc  (thumb)

bool fast_idle_timeout(undefined4 param_1,uint *param_2)

{
  undefined4 *puVar1;
  
  if (puRam2010beec == (undefined4 *)0x0) {
    return false;
  }
  if (cRam2010bedc == '\0') {
    if (*param_2 != 0x1000004) {
      return (*param_2 & 0xfffffffd) == 0x2000004;
    }
    func_0x0c5972e8(*puRam2010beec);
    puVar1 = puRam2010beec;
    puRam2010beec[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    (*(code *)*puRam200eade4)(puVar1[4],0);
    FUN_0c721160(*puRam2010beec);
  }
  return true;
}


