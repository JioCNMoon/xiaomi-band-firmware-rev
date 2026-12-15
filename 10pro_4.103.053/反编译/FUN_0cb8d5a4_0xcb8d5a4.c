// FUN_0cb8d5a4 @ 0xcb8d5a4  (thumb)

int FUN_0cb8d5a4(undefined4 *param_1,undefined1 param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  puVar3 = (undefined4 *)0x2014f8e4;
  puVar9 = param_3;
  do {
    puVar8 = puVar9;
    puVar7 = puVar3;
    uVar4 = puVar8[1];
    uVar5 = puVar8[2];
    uVar6 = puVar8[3];
    puVar9 = puVar8 + 4;
    *puVar7 = *puVar8;
    puVar7[1] = uVar4;
    puVar7[2] = uVar5;
    puVar7[3] = uVar6;
    puVar3 = puVar7 + 4;
  } while (puVar9 != param_3 + 8);
  uVar4 = puVar8[5];
  puVar7[4] = *puVar9;
  puVar7[5] = uVar4;
  if (param_1 != (undefined4 *)0x0) {
    iVar2 = FUN_0cb735e0(param_1,0,6,uVar6,uVar6);
    if (iVar2 != 0) {
      return 1;
    }
    puVar3 = (undefined4 *)FUN_0cbb5f3c(8);
    *puVar3 = *param_1;
    uVar1 = *(undefined2 *)(param_1 + 1);
    *(undefined1 *)((int)puVar3 + 6) = param_2;
    *(undefined2 *)(puVar3 + 1) = uVar1;
    *(undefined1 *)((int)puVar3 + 7) = 1;
    iVar2 = FUN_0cb863c4(2,&UNK_0cb8ee41);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    return iVar2;
  }
  return 1;
}


