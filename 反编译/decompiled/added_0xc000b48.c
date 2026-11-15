/* added @ 0xc000b48 */

void added(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = puRam0c000b98;
  for (puVar2 = puRam0c000b94; puVar2 < puVar1; puVar2 = puVar2 + 1) {
    *puVar2 = param_2;
  }
  return;
}

