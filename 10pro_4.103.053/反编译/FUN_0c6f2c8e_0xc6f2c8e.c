// FUN_0c6f2c8e @ 0xc6f2c8e  (thumb)

void FUN_0c6f2c8e(undefined4 param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined1 in_r12;
  undefined2 uStack00000000;
  undefined1 uStack00000002;
  undefined2 uStack00000004;
  undefined1 uStack00000006;
  uint uStack00000008;
  undefined2 uStack0000000c;
  undefined1 uStack0000000e;
  uint uStack00000010;
  
  *(undefined1 *)(unaff_r7 + 0x1a) = in_r12;
  *(undefined2 *)(unaff_r7 + 0x28) = param_2;
  *(char *)(unaff_r7 + 0x2a) = (char)param_2;
  *(undefined2 *)(unaff_r7 + 0x68) = param_2;
  *(char *)(unaff_r7 + 0x6a) = (char)param_2;
  if (*(char *)(param_3 + 4) == '\0') {
    uStack00000008 = 0xff;
  }
  else {
    uVar1 = *(undefined1 *)(param_3 + 6);
    uVar2 = *(undefined1 *)(param_3 + 8);
    uStack00000008 = (uint)*(byte *)(param_3 + 5);
    *(undefined1 *)(unaff_r7 + 0x29) = *(undefined1 *)(param_3 + 7);
    *(undefined1 *)(unaff_r7 + 0x28) = uVar2;
    *(undefined1 *)(unaff_r7 + 0x2a) = uVar1;
  }
  if (*(char *)(param_4 + 4) == '\0') {
    uStack00000010 = 0xb2;
  }
  else {
    uVar1 = *(undefined1 *)(param_4 + 6);
    uVar2 = *(undefined1 *)(param_4 + 7);
    uStack00000010 = (uint)*(byte *)(param_4 + 5);
    *(undefined1 *)(unaff_r7 + 0x68) = *(undefined1 *)(param_4 + 8);
    *(undefined1 *)(unaff_r7 + 0x69) = uVar2;
    *(undefined1 *)(unaff_r7 + 0x6a) = uVar1;
  }
  uStack0000000c = (undefined2)*(undefined4 *)(unaff_r7 + 0x68);
  uStack00000004 = (undefined2)*(undefined4 *)(unaff_r7 + 0x28);
  uStack00000000 = (undefined2)*(undefined4 *)(unaff_r7 + 0x18);
  uStack00000002 = (undefined1)((uint)*(undefined4 *)(unaff_r7 + 0x18) >> 0x10);
  uStack0000000e = (undefined1)((uint)*(undefined4 *)(unaff_r7 + 0x68) >> 0x10);
  uStack00000006 = (undefined1)((uint)*(undefined4 *)(unaff_r7 + 0x28) >> 0x10);
  FUN_0c6fa648();
  iVar3 = func_0x0c597210();
  if (iVar3 != 0) {
    FUN_0c7005f4();
    FUN_0c700604();
  }
  *(undefined4 *)(unaff_r5 + 0x18) = unaff_r6;
  func_0x0c5964a8();
  (*(code *)0x2c6c0d)();
  return;
}


