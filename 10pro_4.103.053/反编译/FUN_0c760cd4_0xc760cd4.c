// FUN_0c760cd4 @ 0xc760cd4  (thumb)

void FUN_0c760cd4(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  uRam2010df0c = param_2;
  uRam2010df10 = param_1;
  puVar1 = (undefined4 *)ps_record_2(1,0x18,0x2010df10,0x2010df0c,0x2010df0c);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 0xc760c9d;
    *puVar1 = 0x20117cac;
    puVar1[1] = puRam20117cb0;
    *puRam20117cb0 = puVar1;
    puRam20117cb0 = puVar1;
  }
  return;
}


