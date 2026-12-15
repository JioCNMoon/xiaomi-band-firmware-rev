// FUN_0cb8fade @ 0xcb8fade  (thumb)

int FUN_0cb8fade(undefined4 *param_1,undefined1 param_2,char param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = FUN_0cb735e0(param_1,0,6,param_4,param_4);
  if (iVar2 != 0) {
    return 1;
  }
  puVar3 = (undefined4 *)FUN_0cbb5f3c(8);
  *puVar3 = *param_1;
  uVar1 = *(undefined2 *)(param_1 + 1);
  *(undefined1 *)((int)puVar3 + 6) = param_2;
  *(undefined2 *)(puVar3 + 1) = uVar1;
  *(undefined1 *)((int)puVar3 + 7) = 1;
  iVar2 = FUN_0cb863c4(param_3 + '\x01',0xcb8ee41);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  return iVar2;
}


