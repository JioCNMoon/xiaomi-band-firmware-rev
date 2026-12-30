// FUN_0c2fa748 @ 0xc2fa748  (thumb)

undefined4 FUN_0c2fa748(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  uStack_28 = uRam2ccff080;
  uStack_24 = (undefined2)uRam2ccff084;
  if (3 < bRam20103df8) {
    return 0x33;
  }
  puVar5 = (undefined4 *)0x20103dfa;
  puVar4 = puVar5;
  do {
    iVar2 = FUN_0c2e8f5c(puVar4,param_1);
    puVar4 = (undefined4 *)((int)puVar4 + 10);
    if (iVar2 == 0) {
      return 1;
    }
  } while (puVar4 != (undefined4 *)0x20103e22);
  do {
    iVar2 = FUN_0c2e8f5c(puVar5,&uStack_28);
    if (iVar2 == 0) {
      iVar2 = FUN_0c2fb9f4(param_1,0);
      if (iVar2 == 0xffff) {
        return 7;
      }
      bRam20103df8 = bRam20103df8 + 1;
      *puVar5 = *param_1;
      uVar1 = *(undefined2 *)(param_1 + 1);
      *(short *)((int)puVar5 + 6) = (short)iVar2;
      *(undefined2 *)(puVar5 + 1) = uVar1;
      *(undefined2 *)(puVar5 + 2) = 0x640;
      uVar3 = FUN_0c2fa688(puVar5,1);
      return uVar3;
    }
    puVar5 = (undefined4 *)((int)puVar5 + 10);
  } while (puVar5 != (undefined4 *)0x20103e22);
  iVar2 = FUN_0c3042a4(3);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb5506c);
  }
  return 1;
}


