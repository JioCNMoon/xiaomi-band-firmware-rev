// FUN_0c759298 @ 0xc759298  (thumb)

undefined1 FUN_0c759298(int param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_1 == 0) {
    return 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)ctrl_data_init(0x28);
    iVar3 = FUN_0c752144(param_1);
    *(undefined4 **)(iVar3 + 0xc) = puVar2;
    puVar2[9] = 0;
    *(undefined2 *)(puVar2 + 8) = param_3;
    uVar6 = param_2[1];
    uVar4 = param_2[2];
    uVar5 = param_2[3];
    *puVar2 = *param_2;
    puVar2[1] = uVar6;
    puVar2[2] = uVar4;
    puVar2[3] = uVar5;
    uVar6 = param_2[5];
    uVar4 = param_2[6];
    uVar5 = param_2[7];
    puVar2[4] = param_2[4];
    puVar2[5] = uVar6;
    puVar2[6] = uVar4;
    puVar2[7] = uVar5;
    uVar1 = FUN_0c75216c(&UNK_0c8186a5);
    return uVar1;
  }
  return 1;
}


