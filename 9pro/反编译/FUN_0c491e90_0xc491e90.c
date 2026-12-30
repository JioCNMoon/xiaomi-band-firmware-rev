// FUN_0c491e90 @ 0xc491e90  (thumb)

void FUN_0c491e90(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  iVar2 = func_0x0c434888(param_2);
  if (iVar2 != 0) {
    puVar3 = (undefined1 *)(param_2 + -1);
    puVar4 = puVar3 + iVar2;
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


