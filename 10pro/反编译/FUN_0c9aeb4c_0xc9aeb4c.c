// FUN_0c9aeb4c @ 0xc9aeb4c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9aeb4c(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  cVar1 = cRam2013ef1c;
  if (cRam2013ef1c == '\0') {
    if (param_2 == 1) {
      FUN_0c130d20(4,0x2ccacf68,0x2cb88b28,_FUN_0c9aebd8,param_1,0x2ccacf98);
      uRam2013ef24 = 0x2ccacfa0;
      cRam2013ef1e = cVar1;
      uRam2013ef20 = param_1;
      FUN_0c9adb18(3);
      uStack_1c = 2;
    }
    else {
      FUN_0c130d20(4,0x2ccacf68,0x2cb88b28,_FUN_0c9aebd8,param_1,0x2cb51c98);
      uRam2013ef24 = 0x2cb2c870;
      cRam2013ef1e = cVar1;
      uRam2013ef20 = param_1;
      FUN_0c9adb18(2);
      uStack_1c = 1;
    }
    uStack_20 = 1;
    uVar2 = FUN_0c131664(0);
    FUN_0c9e447c(0xf,0,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,&uStack_20,2);
  }
  return;
}


