// FUN_0c56b430 @ 0xc56b430  (thumb)

void FUN_0c56b430(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  uStack_2c = 0;
  uStack_28 = 0xffffffff;
  FUN_0c56bf5c(&uStack_24,&uStack_2c,param_2,param_3,param_4 == 1);
  if ((int)(uStack_24 << 0x1f) < 0) {
    if (iStack_20 == 0) {
LAB_0c56b498:
      FUN_0ca4ef40(3,0,0x2cc31638,0x2cc3162c);
      goto joined_r0x0c56b4a8;
    }
    if (cRam20104370 != '\0') goto LAB_0c56b4ac;
  }
  else {
    if ((byte)uStack_24 >> 1 == 0) goto LAB_0c56b498;
    if (cRam20104370 == '\0') goto LAB_0c56b48a;
LAB_0c56b4ac:
    FUN_0c56b2dc(param_1,&uStack_24);
joined_r0x0c56b4a8:
    if (-1 < (int)(uStack_24 << 0x1f)) goto LAB_0c56b48a;
  }
  FUN_0c9c1eac(uStack_1c,uStack_24 & 0xfffffffe);
LAB_0c56b48a:
  FUN_0c56bdcc(&uStack_2c);
  return;
}


