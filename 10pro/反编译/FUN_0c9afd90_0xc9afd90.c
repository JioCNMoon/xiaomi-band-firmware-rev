// FUN_0c9afd90 @ 0xc9afd90  (thumb)

void FUN_0c9afd90(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0c12a8bc(&uStack_24,0xc,0x2cbbd668,param_1);
  uStack_2c = 0;
  puStack_28 = (undefined4 *)0x0;
  uStack_2c = FUN_0c9e4864(5,1);
  puStack_28 = &uStack_24;
  uVar2 = FUN_0c131664(0);
  iVar1 = FUN_0c9e4aec();
  FUN_0c9e463c(0x14,2,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),iVar1 - (int)uRam2013f940,
               &uStack_2c,2);
  uRam2013f940 = FUN_0c9e4aec();
  return;
}


