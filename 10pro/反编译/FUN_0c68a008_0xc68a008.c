// FUN_0c68a008 @ 0xc68a008  (thumb)

void FUN_0c68a008(undefined1 *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 auStack_34 [28];
  
  FUN_0c12a83c(auStack_34,0x2cbbd668,param_2);
  iVar2 = func_0x0c4c85b0(auStack_34);
  if (iVar2 != 0) {
    puVar5 = auStack_34 + iVar2;
    iVar2 = *(int *)(param_1 + 0x100);
    puVar3 = auStack_34;
    do {
      while( true ) {
        puVar4 = puVar3 + 1;
        uVar1 = *puVar3;
        puVar3 = puVar4;
        if (iVar2 != 0xff) break;
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        *param_1 = uVar1;
        param_1[0x104] = uVar1;
        iVar2 = 1;
        if (puVar4 == puVar5) {
          return;
        }
      }
      *(int *)(param_1 + 0x100) = iVar2 + 1;
      param_1[iVar2] = uVar1;
      param_1[0x104] = uVar1;
      iVar2 = iVar2 + 1;
    } while (puVar4 != puVar5);
  }
  return;
}


