// FUN_0ca3f4a0 @ 0xca3f4a0  (thumb)

undefined4 *
FUN_0ca3f4a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *unaff_r6;
  undefined8 extraout_d2;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar2 = param_1;
    *param_1 = puRam2012ff90;
    puRam2012ff90 = puVar2;
    return param_1;
  }
  puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2ccfc608,0x71,0);
  VectorShiftRight(extraout_d2,0x10);
  *unaff_r6 = param_4;
  puVar2 = (undefined4 *)0x2012ff90;
  puVar1 = puRam2012ff90;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0xfffffffe;
    }
    if (puVar1 == puVar3) break;
    puVar2 = puVar1;
    puVar1 = (undefined4 *)*puVar1;
  }
  *puVar2 = *puVar3;
  *puVar3 = 0;
  return (undefined4 *)0x0;
}


