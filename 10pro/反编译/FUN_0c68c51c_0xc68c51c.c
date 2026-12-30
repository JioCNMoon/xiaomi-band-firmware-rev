// FUN_0c68c51c @ 0xc68c51c  (thumb)

void FUN_0c68c51c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *unaff_r4;
  int unaff_r7;
  char *unaff_r11;
  char in_ZR;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000060;
  undefined4 in_stack_00000064;
  int in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  
  if (in_ZR == '\0') {
    iVar2 = param_2 + 1;
  }
  else {
    param_2 = 0;
    unaff_r4[0xff] = 0;
    (**(code **)(unaff_r4 + 0x108))();
    *(int *)(unaff_r4 + 0x128) = *(int *)(unaff_r4 + 0x128) + 1;
    iVar2 = 1;
  }
  *(int *)(unaff_r4 + 0x100) = iVar2;
  unaff_r4[param_2] = 0x29;
  unaff_r4[0x104] = 0x29;
  if (*unaff_r11 == '>') {
    FUN_0c689e18();
  }
  if (unaff_r7 != 8) {
    iVar2 = *(int *)(unaff_r11 + 0x10);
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
  FUN_0c689e18();
  FUN_0c68e89c();
  in_stack_00000078 = in_stack_00000064;
  in_stack_00000074 = in_stack_00000060;
  in_stack_00000070 = in_stack_0000005c;
  iVar2 = *(int *)(unaff_r4 + 0x100);
  if (iVar2 != 0xff) {
    *(int *)(unaff_r4 + 0x100) = iVar2 + 1;
    unaff_r4[iVar2] = 0x5d;
    unaff_r4[0x104] = 0x5d;
    return;
  }
  unaff_r4[0xff] = 0;
  (**(code **)(unaff_r4 + 0x108))();
  *(undefined4 *)(unaff_r4 + 0x100) = 1;
  *(int *)(unaff_r4 + 0x128) = *(int *)(unaff_r4 + 0x128) + 1;
  *unaff_r4 = 0x5d;
  unaff_r4[0x104] = 0x5d;
  return;
}


