// FUN_0c319870 @ 0xc319870  (thumb)

void FUN_0c319870(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)FUN_0c318c10(0,*(undefined2 *)(param_3 + 6));
  if ((puVar2 != (undefined4 *)0x0) && (*(char *)(puVar2 + 0x1e) == '\x02')) {
    iVar3 = 0;
    uVar4 = 0xef;
    while (iVar3 = FUN_0c31984c(iVar3,*(undefined1 *)((int)puVar2 + 0x7a)), iVar3 != 0) {
      *(undefined2 *)(iVar3 + 0x34) = *(undefined2 *)(param_3 + 0x20);
      *(undefined2 *)(iVar3 + 0x3e) = *(undefined2 *)(param_3 + 0x24);
      uVar1 = *(undefined2 *)(param_3 + 0x22);
      *(char *)(iVar3 + 0x21) = (char)uVar4;
      *(undefined2 *)(iVar3 + 0x3c) = uVar1;
    }
    check_update(*puVar2,puVar2,param_3 + 6,*(undefined1 *)(param_3 + 0x10),
                 *(undefined1 *)((int)puVar2 + 0x79),*(undefined2 *)(param_3 + 2));
  }
  FUN_0c070790(param_3);
  return;
}


