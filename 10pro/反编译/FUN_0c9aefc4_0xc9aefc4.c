// FUN_0c9aefc4 @ 0xc9aefc4  (thumb)

uint FUN_0c9aefc4(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  
  puVar3 = (uint *)0x2cdbb87c;
  uVar4 = 0;
  do {
    if (param_1 < *puVar3) break;
    uVar4 = puVar3[1];
    puVar3 = puVar3 + 2;
  } while (puVar3 != (uint *)0x2cdbba3c);
  iVar1 = FUN_0c403fd4();
  if (iVar1 == 0) {
    uVar4 = get_point(uVar4);
    iVar1 = FUN_0c9b2f3c();
  }
  else {
    iVar1 = FUN_0c9b2f3c();
  }
  if (iVar1 == 1) {
    iVar1 = Cmd();
    if (iVar1 == 0) {
      uVar2 = FUN_0c403ff4();
    }
    else {
      uVar2 = 0x5a;
    }
    if (uVar4 < uVar2) {
      iVar1 = Cmd();
      if (iVar1 == 0) {
        uVar4 = FUN_0c403ff4();
      }
      else {
        uVar4 = 0x5a;
      }
    }
    else {
      iVar1 = Cmd();
      if (iVar1 == 0) {
        uVar2 = FUN_0c403fe4();
      }
      else {
        uVar2 = 0xff;
      }
      if (uVar2 < uVar4) {
        iVar1 = Cmd();
        if (iVar1 == 0) {
          uVar4 = FUN_0c403fe4();
        }
        else {
          uVar4 = 0xff;
        }
      }
    }
  }
  return uVar4;
}


