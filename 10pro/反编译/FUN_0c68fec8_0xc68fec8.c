// FUN_0c68fec8 @ 0xc68fec8  (thumb)

undefined4 FUN_0c68fec8(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xffffff9b;
  }
  else if (param_2 == 7) {
    puVar4 = (undefined4 *)0x2cd54044;
    puVar3 = param_1;
    do {
      uVar1 = *puVar4;
      uVar2 = puVar4[1];
      puVar4 = puVar4 + 2;
      *puVar3 = uVar1;
      puVar3[1] = uVar2;
      puVar3 = puVar3 + 2;
    } while (puVar4 != (undefined4 *)0x2cd54084);
    puVar3 = (undefined4 *)0x2cd54084;
    param_1 = param_1 + 0x10;
    do {
      uVar1 = *puVar3;
      uVar2 = puVar3[1];
      puVar3 = puVar3 + 2;
      *param_1 = uVar1;
      param_1[1] = uVar2;
      param_1 = param_1 + 2;
    } while (puVar3 != (undefined4 *)0x2cd540c4);
    uVar1 = 0;
  }
  else {
    if (param_2 == 1) {
      if (param_1 == (undefined4 *)0x0) {
        uVar1 = 0xffffffff;
      }
      else {
        puVar4 = (undefined4 *)0x2cd540c8;
        puVar3 = param_1;
        do {
          uVar1 = *puVar4;
          uVar2 = puVar4[1];
          puVar4 = puVar4 + 2;
          *puVar3 = uVar1;
          puVar3[1] = uVar2;
          puVar3 = puVar3 + 2;
        } while (puVar4 != (undefined4 *)0x2cd54108);
        puVar3 = (undefined4 *)0x2cd54108;
        param_1 = param_1 + 0x10;
        do {
          uVar1 = *puVar3;
          uVar2 = puVar3[1];
          puVar3 = puVar3 + 2;
          *param_1 = uVar1;
          param_1[1] = uVar2;
          param_1 = param_1 + 2;
        } while (puVar3 != (undefined4 *)0x2cd54148);
        uVar1 = 0;
      }
      return uVar1;
    }
    uVar1 = 0xffffff9a;
  }
  return uVar1;
}


