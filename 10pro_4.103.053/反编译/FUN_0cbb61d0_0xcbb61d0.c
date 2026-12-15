// FUN_0cbb61d0 @ 0xcbb61d0  (thumb)

undefined4 FUN_0cbb61d0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xffffff9b;
  }
  else if (param_2 == 7) {
    puVar4 = (undefined4 *)0x2ce9dbbc;
    puVar3 = param_1;
    do {
      uVar1 = *puVar4;
      uVar2 = puVar4[1];
      puVar4 = puVar4 + 2;
      *puVar3 = uVar1;
      puVar3[1] = uVar2;
      puVar3 = puVar3 + 2;
    } while (puVar4 != (undefined4 *)0x2ce9dbfc);
    puVar3 = (undefined4 *)0x2ce9dbfc;
    param_1 = param_1 + 0x10;
    do {
      uVar1 = *puVar3;
      uVar2 = puVar3[1];
      puVar3 = puVar3 + 2;
      *param_1 = uVar1;
      param_1[1] = uVar2;
      param_1 = param_1 + 2;
    } while (puVar3 != (undefined4 *)0x2ce9dc3c);
    uVar1 = 0;
  }
  else {
    if (param_2 == 1) {
      if (param_1 == (undefined4 *)0x0) {
        uVar1 = 0xffffffff;
      }
      else {
        puVar4 = (undefined4 *)0x2ce9dc40;
        puVar3 = param_1;
        do {
          uVar1 = *puVar4;
          uVar2 = puVar4[1];
          puVar4 = puVar4 + 2;
          *puVar3 = uVar1;
          puVar3[1] = uVar2;
          puVar3 = puVar3 + 2;
        } while (puVar4 != (undefined4 *)0x2ce9dc80);
        puVar3 = (undefined4 *)0x2ce9dc80;
        param_1 = param_1 + 0x10;
        do {
          uVar1 = *puVar3;
          uVar2 = puVar3[1];
          puVar3 = puVar3 + 2;
          *param_1 = uVar1;
          param_1[1] = uVar2;
          param_1 = param_1 + 2;
        } while (puVar3 != (undefined4 *)0x2ce9dcc0);
        uVar1 = 0;
      }
      return uVar1;
    }
    uVar1 = 0xffffff9a;
  }
  return uVar1;
}


