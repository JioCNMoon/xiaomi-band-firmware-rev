// FUN_0c68c674 @ 0xc68c674  (thumb)

void FUN_0c68c674(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 in_r3;
  int iVar3;
  int iVar4;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined1 *unaff_r6;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 in_stack_00000010;
  
  iVar2 = *(int *)(unaff_r4 + 0x100);
  *(undefined4 *)(unaff_r4 + 0x120) = in_r3;
  if (iVar2 == 0xff) {
    iVar2 = 0;
    *(undefined1 *)(unaff_r4 + 0xff) = 0;
    (**(code **)(unaff_r4 + 0x108))();
    *(int *)(unaff_r4 + 0x128) = *(int *)(unaff_r4 + 0x128) + 1;
    iVar3 = 1;
  }
  else {
    iVar3 = iVar2 + 1;
  }
  *(int *)(unaff_r4 + 0x100) = iVar3;
  *(undefined1 *)(unaff_r4 + iVar2) = 0x28;
  *(undefined1 *)(unaff_r4 + 0x104) = 0x28;
  FUN_0c68e89c();
  *(undefined4 *)(unaff_r4 + 0x110) = in_stack_00000010;
  *(undefined4 *)(unaff_r4 + 0x120) = unaff_r5;
  iVar2 = *(int *)(unaff_r4 + 0x100);
  puVar5 = (undefined1 *)0x2cc1ece0;
  do {
    puVar6 = puVar5 + 1;
    uVar1 = *puVar5;
    if (iVar2 == 0xff) {
      *(undefined1 *)(unaff_r4 + 0xff) = 0;
      (**(code **)(unaff_r4 + 0x108))();
      iVar3 = 1;
      *(int *)(unaff_r4 + 0x128) = *(int *)(unaff_r4 + 0x128) + 1;
      iVar2 = 0;
    }
    else {
      iVar3 = iVar2 + 1;
    }
    *(int *)(unaff_r4 + 0x100) = iVar3;
    *(undefined1 *)(unaff_r4 + iVar2) = uVar1;
    *(undefined1 *)(unaff_r4 + 0x104) = uVar1;
    iVar2 = iVar3;
    puVar5 = puVar6;
  } while (puVar6 != (undefined1 *)0x2cc1ece2);
  FUN_0c12a83c();
  iVar2 = func_0x0c4c85b0();
  iVar3 = *(int *)(unaff_r4 + 0x100);
  if (iVar2 != 0) {
    iVar4 = iVar3;
    puVar5 = unaff_r6;
    do {
      puVar6 = puVar5 + 1;
      uVar1 = *puVar5;
      if (iVar4 == 0xff) {
        *(undefined1 *)(unaff_r4 + 0xff) = 0;
        (**(code **)(unaff_r4 + 0x108))();
        iVar3 = 1;
        *(int *)(unaff_r4 + 0x128) = *(int *)(unaff_r4 + 0x128) + 1;
        iVar4 = 0;
      }
      else {
        iVar3 = iVar4 + 1;
      }
      *(int *)(unaff_r4 + 0x100) = iVar3;
      *(undefined1 *)(unaff_r4 + iVar4) = uVar1;
      *(undefined1 *)(unaff_r4 + 0x104) = uVar1;
      iVar4 = iVar3;
      puVar5 = puVar6;
    } while (puVar6 != unaff_r6 + iVar2);
  }
  if (iVar3 == 0xff) {
    iVar3 = 0;
    *(undefined1 *)(unaff_r4 + 0xff) = 0;
    (**(code **)(unaff_r4 + 0x108))();
    iVar2 = 1;
    *(int *)(unaff_r4 + 0x128) = *(int *)(unaff_r4 + 0x128) + 1;
  }
  else {
    iVar2 = iVar3 + 1;
  }
  *(int *)(unaff_r4 + 0x100) = iVar2;
  *(undefined1 *)(unaff_r4 + iVar3) = 0x7d;
  *(undefined1 *)(unaff_r4 + 0x104) = 0x7d;
  return;
}


