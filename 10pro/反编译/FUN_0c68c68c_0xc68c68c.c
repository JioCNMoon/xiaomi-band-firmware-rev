// FUN_0c68c68c @ 0xc68c68c  (thumb)

void FUN_0c68c68c(undefined4 param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined1 *unaff_r6;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 in_stack_00000010;
  
  *(undefined1 *)(unaff_r4 + param_2) = param_4;
  *(undefined1 *)(unaff_r4 + 0x104) = param_4;
  FUN_0c68e89c();
  *(undefined4 *)(unaff_r4 + 0x110) = in_stack_00000010;
  *(undefined4 *)(unaff_r4 + 0x120) = unaff_r5;
  iVar3 = *(int *)(unaff_r4 + 0x100);
  puVar5 = (undefined1 *)0x2cc1ece0;
  do {
    puVar6 = puVar5 + 1;
    uVar1 = *puVar5;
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
    puVar5 = puVar6;
  } while (puVar6 != (undefined1 *)0x2cc1ece2);
  FUN_0c12a83c();
  iVar3 = func_0x0c4c85b0();
  iVar2 = *(int *)(unaff_r4 + 0x100);
  if (iVar3 != 0) {
    iVar4 = iVar2;
    puVar5 = unaff_r6;
    do {
      puVar6 = puVar5 + 1;
      uVar1 = *puVar5;
      if (iVar4 == 0xff) {
        *(undefined1 *)(unaff_r4 + 0xff) = 0;
        (**(code **)(unaff_r4 + 0x108))();
        iVar2 = 1;
        *(int *)(unaff_r4 + 0x128) = *(int *)(unaff_r4 + 0x128) + 1;
        iVar4 = 0;
      }
      else {
        iVar2 = iVar4 + 1;
      }
      *(int *)(unaff_r4 + 0x100) = iVar2;
      *(undefined1 *)(unaff_r4 + iVar4) = uVar1;
      *(undefined1 *)(unaff_r4 + 0x104) = uVar1;
      iVar4 = iVar2;
      puVar5 = puVar6;
    } while (puVar6 != unaff_r6 + iVar3);
  }
  if (iVar2 == 0xff) {
    iVar2 = 0;
    *(undefined1 *)(unaff_r4 + 0xff) = 0;
    (**(code **)(unaff_r4 + 0x108))();
    iVar3 = 1;
    *(int *)(unaff_r4 + 0x128) = *(int *)(unaff_r4 + 0x128) + 1;
  }
  else {
    iVar3 = iVar2 + 1;
  }
  *(int *)(unaff_r4 + 0x100) = iVar3;
  *(undefined1 *)(unaff_r4 + iVar2) = 0x7d;
  *(undefined1 *)(unaff_r4 + 0x104) = 0x7d;
  return;
}


