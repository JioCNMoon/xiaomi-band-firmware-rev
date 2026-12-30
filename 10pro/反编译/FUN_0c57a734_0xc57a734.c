// FUN_0c57a734 @ 0xc57a734  (thumb)

void FUN_0c57a734(uint param_1)

{
  undefined8 uVar1;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (bRam2011d4f0 != param_1) {
    St9exception();
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_2c = 0;
    FUN_0c12a8bc(&uStack_2c,0xc,0x2cbbd668,param_1);
    uStack_34 = 0;
    puStack_30 = (undefined4 *)0x0;
    uStack_34 = FUN_0c9e4864(5,1);
    puStack_30 = &uStack_2c;
    uVar1 = FUN_0c131664(0);
    FUN_0c9e463c(6,2,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,&uStack_34,2);
    bRam2011d4f0 = (byte)param_1;
  }
  return;
}


