// FUN_0c7c88f4 @ 0xc7c88f4  (thumb)

undefined4 * FUN_0c7c88f4(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)GetSPPSvcInfo();
  *puVar1 = 3;
  puVar2 = (undefined4 *)GetSPPSvcInfo();
  *puVar2 = 2;
  puVar3 = (undefined4 *)GetSPPSvcInfo();
  *puVar3 = 1;
  puVar3[1] = 0;
  puVar2[1] = puVar3;
  puVar1[1] = puVar2;
  return puVar1;
}


