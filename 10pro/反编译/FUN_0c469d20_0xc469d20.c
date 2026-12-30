// FUN_0c469d20 @ 0xc469d20  (thumb)

void FUN_0c469d20(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)param_1[3];
  iVar2 = *(int *)(*(int *)(*param_1 + 4) + 0x18);
  if (iRam20110f54 != iVar2) {
    FUN_0c130d20(6,0x2cb9e700,0x2cb9d7e0,0x2cd21ea0,iRam20110f54,iVar2);
    return;
  }
  if ((puVar3 == (undefined4 *)0x0) || (iVar2 == 0)) {
    FUN_0c130d20(3,0x2cb9e72c,0x2cb9d7e0,0x2cd21ea0);
  }
  else {
    puVar1 = (undefined4 *)func_0x0c4c9050(iVar2);
    while( true ) {
      if (puVar1 == (undefined4 *)0x0) {
        FUN_0c130d20(3,0x2cb9e748,0x2cb9d7e0,0x2cd21e94);
        return;
      }
      if (puVar3 == puVar1) break;
      puVar1 = (undefined4 *)func_0x0c4c8810(iVar2);
    }
    FUN_0c130d20(6,0x2cb9e768,0x2cb9d7e0,0x2cd21e94);
    func_0x0c4c7e88(iVar2,puVar3);
    FUN_0c9dabbc(*puVar3,puVar3[1],puVar3[2]);
    FUN_0c9da0b8(puVar3);
    if ((int)puVar3[1] < 0) {
      FUN_0c4635cc(puVar3[0x15],*(undefined1 *)((int)puVar3 + 0x52));
      puVar3[0x15] = 0;
    }
    else {
      FUN_0c130d20(6,0x2cb9e644,0x2cb9d7e0,0x2cd21e78);
    }
    func_0x0c4c7aa8(puVar3);
    func_0x0c4c8de8(*(undefined4 *)(*param_1 + 4));
    iVar2 = func_0x0c4c8df0(iVar2);
    if ((iVar2 == 0) || (iRam20110fe8 == 0)) {
      if (cRam20110f13 == '\0') {
        FUN_0c9d9860(0x140000);
      }
      else {
        FUN_0c9d9860(0x140002);
      }
    }
    else {
      FUN_0c99bcc8();
    }
  }
  return;
}


