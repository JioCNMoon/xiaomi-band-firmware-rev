//  @ 0xc303482  (thumb)

undefined4 FUN_0c303482(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar3 = (undefined4 *)param_1[2];
  uVar4 = *param_1;
  if ((puVar3 == (undefined4 *)0x0) && (iVar1 = func_0x0c3078d0(0), iVar1 < 0)) {
    FUN_0c2ff1ae(0xffffffdc);
  }
  else {
    FUN_0c3029d4();
    puVar2 = puVar3;
    if ((puVar3 == (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)func_0x0c4289e6(), puVar2 == (undefined4 *)0x0)) {
      uVar4 = 0xffffffed;
    }
    else if (puVar2[0x39] == 0) {
      uVar4 = 0xffffffea;
    }
    else {
      func_0x0c428a0a(puVar2);
      func_0x0c472d00(puVar2);
      iVar1 = func_0x0c307958(puVar2);
      if (iVar1 == 0) {
        func_0x0c307652(puVar2);
        FUN_0c302580();
        func_0x0c3073e2(puVar3 + 0x2d);
        func_0x0c0707a4(*puVar3);
        func_0x0c070790(puVar3);
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = uVar4;
        }
        func_0x0c070790(param_1);
        return 0;
      }
      uVar4 = 0xfffffff0;
    }
    FUN_0c2ff1ae(uVar4);
    FUN_0c302580();
  }
  return 0xffffffff;
}


