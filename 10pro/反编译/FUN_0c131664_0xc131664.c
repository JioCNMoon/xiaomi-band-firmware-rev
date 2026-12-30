// FUN_0c131664 @ 0xc131664  (thumb)

undefined8 FUN_0c131664(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c141fe0(0,&uStack_20);
  if (iVar1 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = uStack_20;
      param_1[1] = uStack_1c;
    }
  }
  else {
    uStack_20 = 0xffffffff;
    uStack_1c = 0xffffffff;
  }
  return CONCAT44(uStack_1c,uStack_20);
}


