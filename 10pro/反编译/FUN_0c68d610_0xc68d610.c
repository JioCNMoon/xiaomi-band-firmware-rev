// FUN_0c68d610 @ 0xc68d610  (thumb)

void FUN_0c68d610(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  undefined1 *unaff_r6;
  undefined1 unaff_r8;
  undefined1 *puVar5;
  int unaff_r11;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  int in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  
  puVar5 = unaff_r6 + 0x1a;
  do {
    unaff_r6 = unaff_r6 + 1;
    uVar1 = *unaff_r6;
    if (param_2 == 0xff) {
      *(undefined1 *)(unaff_r4 + 0xff) = unaff_r8;
      (**(code **)(unaff_r4 + 0x108))();
      iVar2 = 1;
      *(int *)(unaff_r4 + 0x128) = *(int *)(unaff_r4 + 0x128) + 1;
      param_2 = 0;
    }
    else {
      iVar2 = param_2 + 1;
    }
    *(int *)(unaff_r4 + 0x100) = iVar2;
    *(undefined1 *)(unaff_r4 + param_2) = uVar1;
    *(undefined1 *)(unaff_r4 + 0x104) = uVar1;
    param_2 = iVar2;
  } while (unaff_r6 != puVar5);
  iVar2 = *(int *)(unaff_r11 + 0xc);
  in_stack_00000078 = in_stack_00000060;
  in_stack_00000074 = in_stack_0000005c;
  if (((iVar2 != 0) && (*(int *)(iVar2 + 4) < 2)) &&
     (iVar3 = *(int *)(unaff_r4 + 0x11c), iVar3 < 0x401)) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    in_stack_0000006c = *(undefined4 *)(unaff_r4 + 300);
    *(int *)(unaff_r4 + 0x11c) = iVar3 + 1;
    *(int **)(unaff_r4 + 300) = &stack0x00000068;
    in_stack_00000068 = iVar2;
    FUN_0c68c314();
    iVar3 = *(int *)(iVar2 + 4);
    iVar4 = *(int *)(unaff_r4 + 0x11c);
    *(undefined4 *)(unaff_r4 + 300) = in_stack_0000006c;
    *(int *)(iVar2 + 4) = iVar3 + -1;
    *(int *)(unaff_r4 + 0x11c) = iVar4 + -1;
    return;
  }
  *(undefined4 *)(unaff_r4 + 0x118) = 1;
  return;
}


