// FUN_0c451f24 @ 0xc451f24  (thumb)

undefined4 FUN_0c451f24(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar3 = 0;
  if (-1 < param_2) {
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 24000000;
    if ((param_2 == 0) && (param_2 = func_0x0c434888(), param_2 == 0)) {
      uVar3 = (*pcRam200a1a04)(0x2c62996e);
    }
    else {
      puVar4 = param_1;
      do {
        if (puVar4 == param_1 + param_2) {
          return uStack_28;
        }
        uVar1 = *puVar4;
        uStack_29 = uVar1;
        iVar2 = FUN_0c1337cc(uVar1);
        if (iVar2 == 0) {
          iVar2 = reinstall_app(&uStack_28,0x2c77c9b6,uVar1);
        }
        else {
          iVar2 = FUN_0c13bfb4(&uStack_28,&uStack_29,1);
        }
        puVar4 = puVar4 + 1;
      } while (iVar2 == 0);
      uVar3 = 0;
    }
  }
  return uVar3;
}


