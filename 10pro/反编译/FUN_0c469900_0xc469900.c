// FUN_0c469900 @ 0xc469900  (thumb)

void FUN_0c469900(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = func_0x0c4c8df0();
  if (0x14 < uVar1) {
    iVar3 = 0;
    do {
      while( true ) {
        iVar2 = func_0x0c4c9050(param_1);
        if (iVar2 == 0) {
          return;
        }
        func_0x0c4c7e88(param_1,iVar2);
        if (*(int *)(iVar2 + 4) < 0) break;
        FUN_0c130d20(6,0x2cb9e644,0x2cb9d7e0,0x2cd21e78,param_4);
        FUN_0c9da0b8(iVar2);
        iVar3 = iVar3 + 1;
        func_0x0c4c7aa8(iVar2);
        if (iVar3 == uVar1 - 0x14) {
          return;
        }
      }
      FUN_0c4635cc(*(undefined4 *)(iVar2 + 0x54),*(undefined1 *)(iVar2 + 0x52));
      *(undefined4 *)(iVar2 + 0x54) = 0;
      FUN_0c9da0b8(iVar2);
      iVar3 = iVar3 + 1;
      func_0x0c4c7aa8(iVar2);
    } while (uVar1 - 0x14 != iVar3);
  }
  return;
}


