// FUN_0c7c87c4 @ 0xc7c87c4  (thumb)

undefined4 * FUN_0c7c87c4(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)GetHIDSvcInfo();
  *puVar1 = 3;
  puVar2 = (undefined4 *)GetHIDSvcInfo();
  *puVar2 = 2;
  puVar3 = (undefined4 *)GetHIDSvcInfo();
  *puVar3 = 1;
  puVar3[1] = 0;
  uVar4 = FUN_0c7c83a8();
  puVar3[2] = uVar4;
  puVar2[1] = puVar3;
  uVar4 = FUN_0c7c83a8(2);
  puVar2[2] = uVar4;
  puVar1[1] = puVar2;
  uVar4 = FUN_0c7c83a8(3);
  puVar1[2] = uVar4;
  return puVar1;
}


