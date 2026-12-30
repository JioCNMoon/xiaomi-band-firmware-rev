// FUN_0c30d394 @ 0xc30d394  (thumb)

void FUN_0c30d394(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined1 param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)FUN_0c689664(8);
  iVar4 = *(int *)(param_1 + 0x24);
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(iVar4 + 4);
    *puVar1 = 0x2cd006dc;
    puVar1[1] = uVar3;
  }
  *(undefined4 *)(iVar4 + 4) = 0;
  puVar2 = (undefined4 *)FUN_0c689664(0x24);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(param_4 + 4);
    puVar2[6] = param_5;
    puVar2[2] = puVar1;
    puVar2[3] = param_2;
    puVar2[7] = param_6;
    *puVar2 = 0x2cd00800;
    puVar2[1] = uVar3;
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    puVar2[4] = param_3;
    *(undefined1 *)(puVar2 + 8) = param_7;
    puVar2[5] = uVar3;
  }
  *(undefined4 *)(param_4 + 4) = 0;
  puVar1 = (undefined4 *)FUN_0c689664(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x2cd00818;
    puVar1[1] = puVar2;
  }
  *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar1;
  *(undefined4 *)(param_1 + 0x24) = puVar2[2];
  *(undefined4 **)(param_4 + 4) = puVar2;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return;
}


