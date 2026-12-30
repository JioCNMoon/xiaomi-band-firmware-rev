// FUN_0c68ea4e @ 0xc68ea4e  (thumb)

void FUN_0c68ea4e(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  iVar3 = *(int *)(param_1 + 0x100);
  puVar4 = (undefined1 *)0x2cc1ed30;
  do {
    puVar5 = puVar4 + 1;
    uVar1 = *puVar4;
    if (iVar3 == 0xff) {
      *(undefined1 *)(unaff_r4 + 0xff) = 0;
      (**(code **)(unaff_r4 + 0x108))();
      iVar2 = 1;
      *(int *)(unaff_r4 + 0x128) = *(int *)(unaff_r4 + 0x128) + 1;
      iVar3 = 0;
    }
    else {
      iVar2 = iVar3 + 1;
    }
    *(int *)(unaff_r4 + 0x100) = iVar2;
    *(undefined1 *)(unaff_r4 + iVar3) = uVar1;
    *(undefined1 *)(unaff_r4 + 0x104) = uVar1;
    iVar3 = iVar2;
    puVar4 = puVar5;
  } while (puVar5 != (undefined1 *)0x2cc1ed36);
  return;
}


