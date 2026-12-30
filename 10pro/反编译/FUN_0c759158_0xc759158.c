// FUN_0c759158 @ 0xc759158  (thumb)

undefined1 FUN_0c759158(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)ctrl_data_init(0x1c);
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
    uVar1 = FUN_0c75216c(&UNK_0c818985);
    return uVar1;
  }
  return 1;
}


