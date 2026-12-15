// FUN_0c652190 @ 0xc652190  (thumb)

void FUN_0c652190(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)ps_record_2(1,0xc);
  puRam20106c14 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc55a44,0x2cc55998,0x2cdca9c0);
  }
  else {
    puVar1[1] = param_1;
    puVar1[2] = param_2;
    uVar2 = FUN_0c8ee5dc(2,0x12,0xc6520b5,0);
    *puVar1 = uVar2;
  }
  return;
}


