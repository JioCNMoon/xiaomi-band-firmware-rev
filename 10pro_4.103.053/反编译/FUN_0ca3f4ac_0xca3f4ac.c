// FUN_0ca3f4ac @ 0xca3f4ac  (thumb)

undefined4 FUN_0ca3f4ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *unaff_r6;
  undefined8 extraout_d2;
  
  puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2ccfc608,0x71,param_1);
  VectorShiftRight(extraout_d2,0x10);
  *unaff_r6 = param_4;
  puVar1 = (undefined4 *)0x2012ff90;
  puVar2 = puRam2012ff90;
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return 0xfffffffe;
    }
    if (puVar2 == puVar3) break;
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  *puVar1 = *puVar3;
  *puVar3 = 0;
  return 0;
}


