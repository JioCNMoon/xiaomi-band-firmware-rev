// FUN_0c6f3b84 @ 0xc6f3b84  (thumb)

void FUN_0c6f3b84(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  uint uVar1;
  int in_stack_00000008;
  uint in_stack_00000010;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  undefined4 in_stack_00000030;
  int in_stack_00000034;
  
  *(undefined1 *)(in_stack_00000008 + 1) = param_3;
  *(char *)(in_stack_00000008 + 2) = (char)((uint)in_stack_00000030 >> 8);
  *(char *)(in_stack_00000008 + 3) = (char)in_stack_00000030;
  uVar1 = *(uint *)(in_stack_00000034 + 4) ^
          (*(uint *)((in_stack_00000018 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((in_stack_00000014 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((in_stack_00000010 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((in_stack_0000001c & 0xff) * 4 + 0x2cd8c970) & 0xff;
  *(char *)(in_stack_00000008 + 4) = (char)(uVar1 >> 0x18);
  *(char *)(in_stack_00000008 + 5) = (char)(uVar1 >> 0x10);
  *(char *)(in_stack_00000008 + 6) = (char)(uVar1 >> 8);
  *(char *)(in_stack_00000008 + 7) = (char)uVar1;
  uVar1 = *(uint *)(in_stack_00000034 + 8) ^
          (*(uint *)((in_stack_00000014 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((in_stack_00000010 >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((in_stack_0000001c >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((in_stack_00000018 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  *(char *)(in_stack_00000008 + 8) = (char)(uVar1 >> 0x18);
  *(char *)(in_stack_00000008 + 9) = (char)(uVar1 >> 0x10);
  *(char *)(in_stack_00000008 + 10) = (char)(uVar1 >> 8);
  *(char *)(in_stack_00000008 + 0xb) = (char)uVar1;
  uVar1 = *(uint *)(in_stack_00000034 + 0xc) ^
          (*(uint *)((in_stack_00000010 >> 0x18) * 4 + 0x2cd8c970) & 0xff000000 |
          *(uint *)((in_stack_0000001c >> 0x10 & 0xff) * 4 + 0x2cd8c970) & 0xff0000) ^
          *(uint *)((in_stack_00000018 >> 8 & 0xff) * 4 + 0x2cd8c970) & 0xff00 ^
          *(uint *)((in_stack_00000014 & 0xff) * 4 + 0x2cd8c970) & 0xff;
  *(char *)(in_stack_00000008 + 0xc) = (char)(uVar1 >> 0x18);
  *(char *)(in_stack_00000008 + 0xd) = (char)(uVar1 >> 0x10);
  *(char *)(in_stack_00000008 + 0xe) = (char)(uVar1 >> 8);
  *(char *)(in_stack_00000008 + 0xf) = (char)uVar1;
  return;
}


