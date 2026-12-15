// FUN_0c653a54 @ 0xc653a54  (thumb)

undefined4 FUN_0c653a54(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puRam20106c28 = (undefined4 *)ps_record_2(1,0xc);
  if (puRam20106c28 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc55ec0,0x2cc55998,0x2cdcad5c);
    uVar3 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0c8ee6e4(0x1a,0xc6538f9,0);
    puVar1 = puRam20106c28;
    uVar3 = 0;
    *puRam20106c28 = uVar2;
    puVar1[1] = param_1;
    puVar1[2] = param_2;
  }
  return uVar3;
}


