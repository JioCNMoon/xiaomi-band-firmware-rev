// FUN_0c75ba4c @ 0xc75ba4c  (thumb)

int FUN_0c75ba4c(undefined4 *param_1,undefined1 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    return 1;
  }
  iVar2 = FUN_0c73f5c4(param_1,0,6);
  if (iVar2 != 0) {
    return 1;
  }
  puVar3 = (undefined4 *)ctrl_data_init(8);
  *puVar3 = *param_1;
  uVar1 = *(undefined2 *)(param_1 + 1);
  *(undefined1 *)((int)puVar3 + 6) = param_2;
  *(undefined2 *)(puVar3 + 1) = uVar1;
  *(undefined1 *)((int)puVar3 + 7) = 1;
  iVar2 = FUN_0c7521fc(1,&UNK_0c81ab71);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  return iVar2;
}


