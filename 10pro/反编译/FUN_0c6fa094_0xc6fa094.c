// FUN_0c6fa094 @ 0xc6fa094  (thumb)

void FUN_0c6fa094(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 *puVar3;
  
  uStack_10 = param_1;
  uStack_c = param_2;
  if (pcRam20138f60 == (code *)0x0) {
    FUN_0c12c100(&uStack_10);
    iRam20138f64 = FUN_0c12c0e0();
    iRam20138f64 = (int)&uStack_c + iRam20138f64;
    iRam20138f68 = FUN_0c12c0e0();
    iRam20138f68 = (int)&uStack_c + iRam20138f68;
    iRam20138f6c = FUN_0c12c0e0();
    iRam20138f6c = (int)&uStack_c + iRam20138f6c;
    iRam20138f70 = FUN_0c12c0e0();
    iRam20138f70 = (int)&uStack_c + iRam20138f70;
  }
  else {
    puVar1 = (undefined4 *)(*pcRam20138f60)();
    puVar2 = puVar1;
    puVar4 = (undefined4 *)0x20138f64;
    do {
      puVar3 = puVar2 + 1;
      *puVar4 = *puVar2;
      puVar2 = puVar3;
      puVar4 = puVar4 + 1;
    } while (puVar3 != puVar1 + 4);
  }
  return;
}


