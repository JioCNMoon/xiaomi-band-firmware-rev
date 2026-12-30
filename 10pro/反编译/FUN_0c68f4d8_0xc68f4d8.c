// FUN_0c68f4d8 @ 0xc68f4d8  (thumb)

void FUN_0c68f4d8(undefined1 *param_1,undefined4 param_2,char *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  if (*param_3 == '2') {
    iVar2 = *(int *)(*(int *)(param_3 + 0xc) + 4);
    iVar4 = *(int *)(*(int *)(param_3 + 0xc) + 8);
    if (iVar4 != 0) {
      puVar5 = (undefined1 *)(iVar2 + -1);
      puVar6 = (undefined1 *)(iVar4 + iVar2 + -1);
      iVar2 = *(int *)(param_1 + 0x100);
      do {
        while( true ) {
          puVar5 = puVar5 + 1;
          uVar1 = *puVar5;
          if (iVar2 != 0xff) break;
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          *(undefined4 *)(param_1 + 0x100) = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          *param_1 = uVar1;
          param_1[0x104] = uVar1;
          iVar2 = 1;
          if (puVar5 == puVar6) {
            return;
          }
        }
        *(int *)(param_1 + 0x100) = iVar2 + 1;
        param_1[iVar2] = uVar1;
        param_1[0x104] = uVar1;
        iVar2 = iVar2 + 1;
      } while (puVar5 != puVar6);
    }
    return;
  }
  if (((param_3 != (char *)0x0) && (*(int *)(param_3 + 4) < 2)) &&
     (iVar2 = *(int *)(param_1 + 0x11c), iVar2 < 0x401)) {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
    uVar3 = *(undefined4 *)(param_1 + 300);
    *(int *)(param_1 + 0x11c) = iVar2 + 1;
    *(undefined1 **)(param_1 + 300) = &stack0xffffffe8;
    FUN_0c68c314(param_1,0x11);
    iVar2 = *(int *)(param_3 + 4);
    iVar4 = *(int *)(param_1 + 0x11c);
    *(undefined4 *)(param_1 + 300) = uVar3;
    *(int *)(param_3 + 4) = iVar2 + -1;
    *(int *)(param_1 + 0x11c) = iVar4 + -1;
    return;
  }
  *(undefined4 *)(param_1 + 0x118) = 1;
  return;
}


