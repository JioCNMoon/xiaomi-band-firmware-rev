// FUN_0c0c0d0c @ 0xc0c0d0c  (thumb)

undefined4 FUN_0c0c0d0c(undefined4 param_1,ushort param_2)

{
  undefined4 uVar1;
  char *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int iVar2;
  ushort unaff_r7;
  ushort uStack0000000c;
  ushort uStack0000000e;
  ushort uStack00000010;
  undefined2 uStack00000012;
  undefined4 in_stack_00000014;
  
  uStack00000010 = param_2 & unaff_r7 | (ushort)unaff_r5;
  func_0x0c0c1ad0();
  if (unaff_r6 < unaff_r5) {
    uRam200cdfa0 = uRam200cdfa0 | 8;
  }
  else {
    uRam200cdfa0 = uRam200cdfa0 & 0xfff7;
  }
  func_0x0c0c19d8(0x3136,&stack0x00000010);
  uStack00000010 = uStack00000010 | 0x1000;
  func_0x0c0c1ad0(0x3136);
  func_0x0c0c19d8(0x3146,&stack0x00000010);
  uStack00000010 = uStack00000010 & 0xfffe;
  func_0x0c0c1ad0(0x3146);
  func_0x0c0c19d8(0x3135,&stack0x00000010);
  uStack00000010 = uStack00000010 | 3;
  func_0x0c0c1ad0(0x3135);
  func_0x0c0c1990(100);
  func_0x0c0c1960(2,1,0);
  func_0x0c0c1960(6,1,0);
  func_0x0c0c1960(4,1,0);
  func_0x0c0c1960(5,1,0);
  func_0x0c0c19a8(0xc0000,0x898);
  func_0x0c0c19d8(0x3129,(int)&stack0x0000000c + 2);
  uStack0000000e = uStack0000000e & 0xfffe;
  func_0x0c0c1ad0(0x3129);
  func_0x0c0c19d8(0x312a,&stack0x0000000c);
  uStack0000000c = uStack0000000c & 0xf000 | 0xc4c;
  func_0x0c0c1ad0(0x312a);
  func_0x0c0c19d8(0x30d2,&stack0x0000000c);
  uStack0000000c = uStack0000000c | 2;
  func_0x0c0c1ad0(0x30d2);
  func_0x0c0c1990(1000);
  func_0x0c0c19d8(0x312a,&stack0x0000000c);
  uStack0000000c = uStack0000000c & 0xf000 | 0x848;
  func_0x0c0c1ad0(0x312a);
  func_0x0c0c1990(1000);
  uStack0000000e = uStack0000000e | 1;
  func_0x0c0c1ad0(0x3129);
  func_0x0c0c19c0(3);
  iVar2 = (int)sRam200b9640;
  func_0x0c0c19d8(0x3134,&stack0x00000010);
  uVar1 = UnsignedSaturate(iVar2 + 0xa2,9);
  UnsignedDoesSaturate(iVar2 + 0xa2,9);
  uStack00000010 = uStack00000010 & 0xfe00 | (ushort)uVar1;
  func_0x0c0c1ad0(0x3134);
  func_0x0c0c19d8(0x311a,&stack0x00000010);
  _uStack00000010 = CONCAT22(uStack00000012,uStack00000010) & 0xfffffff0 | 1;
  func_0x0c0c1ad0(0x311a);
  func_0x0c0c1960(3,1,0,1);
  func_0x0c0c1a40();
  func_0x0c0c1ae8(1);
  func_0x0c0c19a0(0x10);
  func_0x0c0c19d8(0x3003,&stack0x0000000c);
  uStack0000000c = uStack0000000c & 0xfcff | 0x200;
  func_0x0c0c1ad0(0x3003);
  func_0x0c0c19a0(0x10);
  if (cRam200b9562 == '\0') {
    uStack0000000c = uStack0000000c & 0xf300 | 0x8aa;
    func_0x0c0c1ad0(0x3003);
  }
  FUN_0c9d8680();
  func_0x0c0c1aa0(1);
  func_0x0c0c1ad8();
  func_0x0c0c1ac0();
  func_0x0c0c1ad0(0x3022,0x7ffe);
  if (*unaff_r4 != '\0') {
    _uStack00000010 = 0x1f0c0000;
    in_stack_00000014 = 7;
    func_0x0c0c1a00(&stack0x00000010);
  }
  return 0;
}


