// FUN_0c68908c @ 0xc68908c  (thumb)

undefined4 * FUN_0c68908c(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  
  if (param_2 == 0x12) {
    uVar5 = FUN_0c895cec(uRam201081cc);
    FUN_0c895248(uRam201081cc);
    FUN_0c688c48();
    puVar2 = (undefined4 *)FUN_0c897cbc(uRam201081cc,uVar5,0);
    if (iRam201081bc == 0) {
      return puVar2;
    }
    uVar5 = FUN_0c68919c();
    iVar3 = FUN_0c6891b4();
    if (iVar3 == 0) {
      puVar2 = (undefined4 *)FUN_0ca4ef40(3,0,0x2cc60cc4,0x2cc606bc,0x2cdcdfd4);
    }
    else {
      if (iRam201081bc != 0) {
        func_0x0c597748();
        iRam201081bc = 0;
      }
      uVar4 = FUN_0ca41974(0x2cc60cf4);
      iVar3 = FUN_0c65e848(iVar3,uVar5,0xc68737d,0xc6873b9,uVar4);
      if (iVar3 != 0) {
        iRam201081bc = iVar3;
        puVar2 = (undefined4 *)(*(code *)0x2c6c0d)(iVar3,0xc68739d,0x27,0);
        return puVar2;
      }
      puVar2 = (undefined4 *)FUN_0ca4ef40(3,0,0x2cc60d08,0x2cc606bc,0x2cdcdfd4);
    }
    return puVar2;
  }
  if (param_2 != 0x15) {
    return param_1;
  }
  if (cRam201081d0 != '\0') {
    return param_1;
  }
  pcVar6 = pcRam20101308 + 0x10;
  if (*pcRam20101308 == '\0') {
    FUN_0c390c28();
  }
  puVar1 = (undefined4 *)func_0x0c5971d0(pcVar6);
  puVar2 = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x1;
    *puVar1 = 0xc688bc9;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
  }
  return puVar2;
}


