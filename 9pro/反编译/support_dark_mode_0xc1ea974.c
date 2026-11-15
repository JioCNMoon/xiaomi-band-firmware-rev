// support_dark_mode @ 0xc1ea974  (thumb)

uint * support_dark_mode(uint param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (uint *)func_0x0c071170(0xc);
  if (puVar1 != (uint *)0x0) {
    func_0x0c066740(puVar1,0xc);
    puVar2 = (undefined4 *)FUN_0c1e8a4c(param_1,param_2,param_3,puVar1 + 1,param_4);
    puVar1[2] = (uint)puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      func_0x0c1d8498(puVar1);
      puVar1 = (uint *)0x0;
    }
    else {
      *puVar2 = 0;
      *puVar1 = *puVar1 & 0x300 | param_3 | (param_1 & 0x7ff) << 10 | param_2 << 0x15;
    }
  }
  return puVar1;
}


