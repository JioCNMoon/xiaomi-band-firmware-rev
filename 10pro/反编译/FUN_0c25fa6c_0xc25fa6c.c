// FUN_0c25fa6c @ 0xc25fa6c  (thumb)

undefined4 *
FUN_0c25fa6c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*pcRam200c9ae0)(1,0x90,param_3,pcRam200c9ae0,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x7e117a1e;
    puVar1[1] = puVar1[1] | 2;
    FUN_0c2495ec(puVar1 + 0x18,0x17);
  }
  return puVar1;
}


