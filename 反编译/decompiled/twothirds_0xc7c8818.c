/* twothirds @ 0xc7c8818 */

undefined4 * twothirds(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)func_0x0c7d3b58();
  *puVar1 = 3;
  puVar2 = (undefined4 *)func_0x0c7d3b58();
  *puVar2 = 2;
  puVar3 = (undefined4 *)func_0x0c7d3b58();
  *puVar3 = 1;
  puVar3[1] = 0;
  uVar4 = func_0x0c7c83fc();
  puVar3[2] = uVar4;
  puVar2[1] = puVar3;
  uVar4 = func_0x0c7c83fc(2);
  puVar2[2] = uVar4;
  puVar1[1] = puVar2;
  uVar4 = func_0x0c7c83fc(3);
  puVar1[2] = uVar4;
  return puVar1;
}

