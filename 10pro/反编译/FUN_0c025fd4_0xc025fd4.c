// FUN_0c025fd4 @ 0xc025fd4  (thumb)

void FUN_0c025fd4(undefined4 param_1,int param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 auStack_115 [253];
  
  if (param_2 == 2) {
    iVar4 = 0;
    for (uVar2 = 0; (iVar4 != param_3 && (uVar2 < 0xfa)); uVar2 = uVar2 + iVar1) {
      iVar1 = FUN_0c025c78(auStack_115 + uVar2 + 1,0xfa - uVar2,param_1,
                           *(undefined2 *)(param_4 + iVar4 * 2));
      iVar4 = iVar4 + 1;
    }
  }
  else if (param_2 == 4) {
    iVar4 = 0;
    for (uVar2 = 0; (iVar4 != param_3 && (uVar2 < 0xfa)); uVar2 = uVar2 + iVar1) {
      iVar1 = FUN_0c025c78(auStack_115 + uVar2 + 1,0xfa - uVar2,param_1,
                           *(undefined4 *)(param_4 + iVar4 * 4));
      iVar4 = iVar4 + 1;
    }
  }
  else {
    puVar3 = param_4;
    for (uVar2 = 0; (puVar3 != param_4 + param_3 && (uVar2 < 0xfa)); uVar2 = uVar2 + iVar4) {
      iVar4 = FUN_0c025c78(auStack_115 + uVar2 + 1,0xfa - uVar2,param_1,*puVar3);
      puVar3 = puVar3 + 1;
    }
  }
  if (0xfa < uVar2 + 1) {
    uVar2 = 0xf9;
  }
  auStack_115[uVar2 + 1] = 10;
  FUN_0c025e10(auStack_115 + 1,uVar2 + 1);
  return;
}


