// FUN_0c68cb98 @ 0xc68cb98  (thumb)

void FUN_0c68cb98(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  undefined1 unaff_r5;
  undefined1 *unaff_r6;
  undefined1 unaff_r8;
  undefined1 *unaff_r9;
  int unaff_r11;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  int in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  
  do {
    iVar2 = 0;
    while( true ) {
      iVar1 = param_2;
      *(int *)(unaff_r4 + 0x100) = iVar1;
      *(undefined1 *)(unaff_r4 + iVar2) = unaff_r5;
      *(undefined1 *)(unaff_r4 + 0x104) = unaff_r5;
      if (unaff_r6 == unaff_r9) {
        iVar2 = *(int *)(unaff_r11 + 0xc);
        in_stack_00000078 = in_stack_00000060;
        in_stack_00000074 = in_stack_0000005c;
        if (((iVar2 != 0) && (*(int *)(iVar2 + 4) < 2)) &&
           (iVar1 = *(int *)(unaff_r4 + 0x11c), iVar1 < 0x401)) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
          in_stack_0000006c = *(undefined4 *)(unaff_r4 + 300);
          *(int *)(unaff_r4 + 0x11c) = iVar1 + 1;
          *(int **)(unaff_r4 + 300) = &stack0x00000068;
          in_stack_00000068 = iVar2;
          FUN_0c68c314();
          iVar1 = *(int *)(iVar2 + 4);
          iVar3 = *(int *)(unaff_r4 + 0x11c);
          *(undefined4 *)(unaff_r4 + 300) = in_stack_0000006c;
          *(int *)(iVar2 + 4) = iVar1 + -1;
          *(int *)(unaff_r4 + 0x11c) = iVar3 + -1;
          return;
        }
        *(undefined4 *)(unaff_r4 + 0x118) = 1;
        return;
      }
      unaff_r6 = unaff_r6 + 1;
      unaff_r5 = *unaff_r6;
      if (iVar1 == 0xff) break;
      param_2 = iVar1 + 1;
      iVar2 = iVar1;
    }
    *(undefined1 *)(unaff_r4 + 0xff) = unaff_r8;
    (**(code **)(unaff_r4 + 0x108))();
    param_2 = 1;
    *(int *)(unaff_r4 + 0x128) = *(int *)(unaff_r4 + 0x128) + 1;
  } while( true );
}


