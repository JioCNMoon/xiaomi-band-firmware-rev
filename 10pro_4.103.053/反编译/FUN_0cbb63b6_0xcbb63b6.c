// FUN_0cbb63b6 @ 0xcbb63b6  (thumb)

undefined4 FUN_0cbb63b6(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    puVar4 = (undefined4 *)0x2ce9dc40;
    do {
      uVar1 = *puVar4;
      uVar2 = puVar4[1];
      puVar4 = puVar4 + 2;
      *param_1 = uVar1;
      param_1[1] = uVar2;
      param_1 = param_1 + 2;
    } while (puVar4 != (undefined4 *)0x2ce9dc80);
    puVar3 = (undefined4 *)0x2ce9dc80;
    puVar4 = (undefined4 *)(param_4 + 0x40);
    do {
      uVar1 = *puVar3;
      uVar2 = puVar3[1];
      puVar3 = puVar3 + 2;
      *puVar4 = uVar1;
      puVar4[1] = uVar2;
      puVar4 = puVar4 + 2;
    } while (puVar3 != (undefined4 *)0x2ce9dcc0);
    uVar1 = 0;
  }
  return uVar1;
}


