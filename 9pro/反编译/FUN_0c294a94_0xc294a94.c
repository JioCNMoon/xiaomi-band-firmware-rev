// FUN_0c294a94 @ 0xc294a94  (thumb)

void FUN_0c294a94(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int iVar2;
  int iStack000000d8;
  
  iVar2 = *(int *)(param_3 + 0x78);
  *(int *)(*(byte *)(unaff_r7 + 5) + 8) = unaff_r5;
  iStack000000d8 = *(int *)(unaff_r5 + 0x24);
  uVar1 = *(ushort *)(*(ushort *)(iVar2 + 2) + 0x2c);
  *(short *)(iStack000000d8 + 0x1c) = (short)iVar2;
  if (unaff_r4 == 0x12d) {
    FUN_0c2929d4(uVar1 - 0x36);
  }
  ingore_call_or_msg();
  FUN_0c1bafd8();
  FUN_0c1bba44();
  FUN_0c1bba44();
  return;
}


