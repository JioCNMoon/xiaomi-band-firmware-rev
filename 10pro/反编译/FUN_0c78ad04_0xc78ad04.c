// FUN_0c78ad04 @ 0xc78ad04  (thumb)

void FUN_0c78ad04(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)0x2013c538;
  do {
    puVar2 = puVar1 + 2;
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)0x2013cd38);
  appendChild(0x2013c4f8);
  return;
}


