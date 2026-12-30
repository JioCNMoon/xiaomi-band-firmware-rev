// FUN_0c4c6dcc @ 0xc4c6dcc  (thumb)

void FUN_0c4c6dcc(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (uRam20114330 == param_1) {
    iVar2 = 0;
  }
  else if (uRam20114364 == param_1) {
    iVar2 = 1;
  }
  else if (uRam20114398 == param_1) {
    iVar2 = 2;
  }
  else if (uRam201143cc == param_1) {
    iVar2 = 3;
  }
  else if (uRam20114400 == param_1) {
    iVar2 = 4;
  }
  else {
    if (uRam20114434 != param_1) {
      return;
    }
    iVar2 = 5;
  }
  iVar3 = iVar2 * 0x34 + 0x20114334;
  iVar2 = func_0x0c4c8370(iVar3);
  if (iVar2 == 0) {
    puVar1 = (undefined4 *)func_0x0c4c9050(iVar3);
    if (puVar1 != (undefined4 *)0x0) {
      iVar2 = 0;
      do {
        FUN_0c130d20(3,0x2cbb41ec,0x2cb7aa24,0x2cd27a38,param_1,iVar2,puVar1,puVar1[1],puVar1[2],
                     *puVar1);
        puVar1 = (undefined4 *)func_0x0c4c8810(iVar3,puVar1);
        iVar2 = iVar2 + 1;
      } while (puVar1 != (undefined4 *)0x0);
      return;
    }
  }
  else {
    FUN_0c130d20(3,0x2cbb41d4,0x2cb7aa24,0x2cd27a38,param_1);
  }
  return;
}


