// FUN_0c13be58 @ 0xc13be58  (thumb)

void FUN_0c13be58(int param_1)

{
  undefined4 *puVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar1 = (undefined4 *)(param_1 + 0x700);
  *(undefined4 *)(param_1 + 0x800) = 0;
  FUN_0c1309d0(&uStack_28);
  *puVar1 = uStack_28;
  *(undefined4 *)(param_1 + 0x704) = uStack_24;
  *(undefined4 *)(param_1 + 0x708) = uStack_20;
  *(undefined4 *)(param_1 + 0x70c) = uStack_1c;
  *(byte *)(param_1 + 0x804) = *(byte *)(param_1 + 0x804) & 0xfd;
  *(undefined4 *)(param_1 + 0x740) = *puVar1;
  *(undefined4 *)(param_1 + 0x744) = *(undefined4 *)(param_1 + 0x704);
  *(undefined4 *)(param_1 + 0x748) = *(undefined4 *)(param_1 + 0x708);
  *(undefined4 *)(param_1 + 0x74c) = *(undefined4 *)(param_1 + 0x70c);
  *(undefined4 *)(param_1 + 0x758) = *puVar1;
  *(undefined4 *)(param_1 + 0x75c) = *(undefined4 *)(param_1 + 0x704);
  *(undefined4 *)(param_1 + 0x760) = *(undefined4 *)(param_1 + 0x708);
  *(undefined4 *)(param_1 + 0x764) = *(undefined4 *)(param_1 + 0x70c);
  *(undefined4 *)(param_1 + 0x750) = 0;
  *(undefined4 *)(param_1 + 0x754) = 0;
  *(undefined4 *)(param_1 + 0x768) = 0;
  *(undefined4 *)(param_1 + 0x76c) = 0;
  *(undefined4 *)(param_1 + 0x698) = 0;
  *(undefined4 *)(param_1 + 0x69c) = 0;
  *(undefined4 *)(param_1 + 0x6a0) = 0;
  *(undefined4 *)(param_1 + 0x6a4) = 0;
  *(uint *)(param_1 + 0x6b4) = *(uint *)(param_1 + 0x6b4) & 0x90;
  FUN_0c13bd40(param_1,*(undefined4 *)(param_1 + 0x70c),*puVar1,*(undefined4 *)(param_1 + 0x704),
               *(undefined4 *)(param_1 + 0x708),*(undefined4 *)(param_1 + 0x70c));
  return;
}


