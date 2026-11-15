/* foursuperior @ 0xc7c8926 */

undefined4 * foursuperior(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  func_0x0ccf78d0();
  puVar1 = (undefined4 *)func_0x0c7d3b6c();
  *puVar1 = 3;
  puVar2 = (undefined4 *)func_0x0c7d3b6c();
  *puVar2 = 2;
  puVar3 = (undefined4 *)func_0x0c7d3b6c();
  *puVar3 = 1;
  puVar3[1] = 0;
  puVar2[1] = puVar3;
  puVar1[1] = puVar2;
  return puVar1;
}

