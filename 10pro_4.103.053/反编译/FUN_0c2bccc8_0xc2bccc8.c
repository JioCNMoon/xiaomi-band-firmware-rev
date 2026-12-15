// FUN_0c2bccc8 @ 0xc2bccc8  (thumb)

undefined4 *
FUN_0c2bccc8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*pcRam200d3008)(1,0x90,param_3,pcRam200d3008,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x7e117a1e;
    puVar1[1] = puVar1[1] | 2;
    FUN_0c2a6c74(puVar1 + 0x18,0x17);
  }
  return puVar1;
}


