// FUN_0c68f4e6 @ 0xc68f4e6  (thumb)

void FUN_0c68f4e6(undefined1 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  if (*(int *)(param_4 + 8) != 0) {
    puVar3 = (undefined1 *)(*(int *)(param_4 + 4) + -1);
    puVar4 = (undefined1 *)(*(int *)(param_4 + 8) + *(int *)(param_4 + 4) + -1);
    iVar2 = *(int *)(param_1 + 0x100);
    do {
      while( true ) {
        puVar3 = puVar3 + 1;
        uVar1 = *puVar3;
        if (iVar2 != 0xff) break;
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(undefined4 *)(param_1 + 0x100) = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        *param_1 = uVar1;
        param_1[0x104] = uVar1;
        iVar2 = 1;
        if (puVar3 == puVar4) {
          return;
        }
      }
      *(int *)(param_1 + 0x100) = iVar2 + 1;
      param_1[iVar2] = uVar1;
      param_1[0x104] = uVar1;
      iVar2 = iVar2 + 1;
    } while (puVar3 != puVar4);
  }
  return;
}


