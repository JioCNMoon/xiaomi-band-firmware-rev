// FUN_0cb900d8 @ 0xcb900d8  (thumb)

int FUN_0cb900d8(undefined4 *param_1,undefined1 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    return 1;
  }
  iVar2 = FUN_0cb735e0(param_1,0,6);
  if (iVar2 != 0) {
    return 1;
  }
  puVar3 = (undefined4 *)FUN_0cbb5f3c(8);
  *puVar3 = *param_1;
  uVar1 = *(undefined2 *)(param_1 + 1);
  *(undefined1 *)((int)puVar3 + 7) = 3;
  *(undefined2 *)(puVar3 + 1) = uVar1;
  *(undefined1 *)((int)puVar3 + 6) = param_2;
  iVar2 = FUN_0cb8630c(param_1);
  *(undefined2 *)(iVar2 + 6) = param_3;
  *(undefined4 **)(iVar2 + 0xc) = puVar3;
  iVar2 = FUN_0cb863c4(1,0xcb8efbd);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  return iVar2;
}


