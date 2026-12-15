// FUN_0cb8d638 @ 0xcb8d638  (thumb)

undefined1 FUN_0cb8d638(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_0cbb5f3c(0x1c);
    if (param_2 != (undefined4 *)0x0) {
      uVar3 = param_2[1];
      uVar4 = param_2[2];
      uVar5 = param_2[3];
      *puVar2 = *param_2;
      puVar2[1] = uVar3;
      puVar2[2] = uVar4;
      puVar2[3] = uVar5;
      param_2 = puVar2;
    }
    puVar2[6] = param_2;
    puVar2[4] = *param_1;
    *(undefined2 *)(puVar2 + 5) = *(undefined2 *)(param_1 + 1);
    uVar1 = FUN_0cb86334(0xcb8ce49);
    return uVar1;
  }
  return 1;
}


