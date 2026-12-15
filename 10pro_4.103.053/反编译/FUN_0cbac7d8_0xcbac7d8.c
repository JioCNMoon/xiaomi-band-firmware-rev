// FUN_0cbac7d8 @ 0xcbac7d8  (thumb)

void FUN_0cbac7d8(int param_1,undefined2 *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0cbb5f3c(0x1c);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  if (param_2 != (undefined2 *)0x0) {
    *(undefined2 *)((int)puVar1 + 10) = *param_2;
  }
  if (param_3 != (undefined4 *)0x0) {
    uVar2 = param_3[1];
    *(undefined4 *)((int)puVar1 + 2) = *param_3;
    *(undefined4 *)((int)puVar1 + 6) = uVar2;
  }
  *(undefined2 *)puVar1 = *(undefined2 *)(param_1 + 0x24);
  func_0x0cbbb388(puVar1 + 3,param_4,param_5);
  FUN_0cb72528(0,puVar1,0x938d6019);
  *(undefined1 *)(param_1 + 0x26) = 0xef;
  return;
}


