// FUN_0c35d348 @ 0xc35d348  (thumb)

undefined4 FUN_0c35d348(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  uStack_28 = uRam2cda04cc;
  uStack_24 = (undefined2)uRam2cda04d0;
  if (3 < bRam20101f8c) {
    return 0x33;
  }
  puVar5 = (undefined4 *)0x20101f8e;
  puVar4 = puVar5;
  do {
    iVar2 = FUN_0c347bf4(puVar4,param_1);
    puVar4 = (undefined4 *)((int)puVar4 + 10);
    if (iVar2 == 0) {
      return 1;
    }
  } while (puVar4 != (undefined4 *)0x20101fb6);
  do {
    iVar2 = FUN_0c347bf4(puVar5,&uStack_28);
    if (iVar2 == 0) {
      iVar2 = FUN_0c35e984(0,param_1,0);
      if (iVar2 == 0xffff) {
        return 7;
      }
      bRam20101f8c = bRam20101f8c + 1;
      *puVar5 = *param_1;
      uVar1 = *(undefined2 *)(param_1 + 1);
      *(short *)((int)puVar5 + 6) = (short)iVar2;
      *(undefined2 *)(puVar5 + 1) = uVar1;
      *(undefined2 *)(puVar5 + 2) = 0x640;
      uVar3 = FUN_0c35d27c(puVar5,1);
      return uVar3;
    }
    puVar5 = (undefined4 *)((int)puVar5 + 10);
  } while (puVar5 != (undefined4 *)0x20101fb6);
  iVar2 = FUN_0c367338(3);
  if (iVar2 != 0) {
    FUN_0ca4ef40(3,0,0x2cbfe294);
  }
  return 1;
}


