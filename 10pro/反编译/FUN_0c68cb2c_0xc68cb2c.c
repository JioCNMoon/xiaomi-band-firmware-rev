// FUN_0c68cb2c @ 0xc68cb2c  (thumb)

void FUN_0c68cb2c(undefined4 param_1,int param_2)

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
  char in_ZR;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  int in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  
  while( true ) {
    if (in_ZR == '\0') {
      iVar1 = param_2 + 1;
    }
    else {
      *(undefined1 *)(unaff_r4 + 0xff) = unaff_r8;
      (**(code **)(unaff_r4 + 0x108))();
      iVar1 = 1;
      *(int *)(unaff_r4 + 0x128) = *(int *)(unaff_r4 + 0x128) + 1;
      param_2 = 0;
    }
    *(int *)(unaff_r4 + 0x100) = iVar1;
    *(undefined1 *)(unaff_r4 + param_2) = unaff_r5;
    *(undefined1 *)(unaff_r4 + 0x104) = unaff_r5;
    if (unaff_r9 == unaff_r6) break;
    in_ZR = iVar1 == 0xff;
    unaff_r6 = unaff_r6 + 1;
    unaff_r5 = *unaff_r6;
    param_2 = iVar1;
  }
  iVar1 = *(int *)(unaff_r11 + 0xc);
  in_stack_00000078 = in_stack_00000060;
  in_stack_00000074 = in_stack_0000005c;
  if (((iVar1 != 0) && (*(int *)(iVar1 + 4) < 2)) &&
     (iVar2 = *(int *)(unaff_r4 + 0x11c), iVar2 < 0x401)) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    in_stack_0000006c = *(undefined4 *)(unaff_r4 + 300);
    *(int *)(unaff_r4 + 0x11c) = iVar2 + 1;
    *(int **)(unaff_r4 + 300) = &stack0x00000068;
    in_stack_00000068 = iVar1;
    FUN_0c68c314();
    iVar2 = *(int *)(iVar1 + 4);
    iVar3 = *(int *)(unaff_r4 + 0x11c);
    *(undefined4 *)(unaff_r4 + 300) = in_stack_0000006c;
    *(int *)(iVar1 + 4) = iVar2 + -1;
    *(int *)(unaff_r4 + 0x11c) = iVar3 + -1;
    return;
  }
  *(undefined4 *)(unaff_r4 + 0x118) = 1;
  return;
}


