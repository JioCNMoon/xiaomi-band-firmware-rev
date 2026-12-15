// FUN_0c54eef0 @ 0xc54eef0  (thumb)

undefined4 * FUN_0c54eef0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)FUN_0ca58054(0x188);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_0c27b8c0();
    puVar4 = puVar1 + 1;
    *puVar1 = uVar2;
    iVar3 = FUN_0c27ec14(uVar2,puVar4,0);
    if (iVar3 < 0) {
      FUN_0ca57f88(puVar1);
    }
    else {
      puVar1[0x3d] = param_1;
      puVar1[0x3f] = param_2;
      FUN_0c27abf4(puVar4,puVar1);
      FUN_0c27ef30(puVar1 + 0x27,puVar4,0x2cc2eb30,0xc54ddc9);
      iVar3 = FUN_0c27b974(puVar4,0xc54dc89,0xc54dd35);
      if (-1 < iVar3) {
        return puVar4;
      }
      FUN_0c278508(puVar4,0xc54dc75);
    }
  }
  return (undefined4 *)0x0;
}


