// FUN_0c1b7720 @ 0xc1b7720  (thumb)

void FUN_0c1b7720(undefined4 param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  int iVar2;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined8 uVar3;
  undefined1 auStack_28 [20];
  
  if (in_ZR || in_NG != in_OV) {
    register0x00000054 = (BADSPACEBASE *)&stack0xffffffec;
  }
  puVar1 = (undefined8 *)((int)register0x00000054 + -0x1c);
  func_0x0c4349c0(puVar1,0,0x18);
  iVar2 = (uint)uRam200bedc0 + param_2;
  if (59999 < iVar2) {
    iVar2 = 60000;
  }
  uRam200bedc0 = (ushort)iVar2;
  if (param_3 == 1) {
    sRam200bef4e = sRam200bef4e + 1;
  }
  else if (param_3 == 2) {
    sRam200bef54 = sRam200bef54 + 1;
  }
  else if (param_3 == 3) {
    sRam200bef4c = sRam200bef4c + 1;
  }
  *(short *)((int)register0x00000054 + -0xe) = sRam200bef54;
  *(short *)((int)register0x00000054 + -0xc) = sRam200bef4c;
  *(short *)((int)register0x00000054 + -0x10) = sRam200bef4e;
  uVar3 = create_worldclock_list();
  *(undefined1 *)((int)register0x00000054 + -0x14) = 0;
  *(uint *)((int)register0x00000054 + -0x24) = (uint)*(ushort *)((int)register0x00000054 + -0xc);
  *(uint *)((int)register0x00000054 + -0x28) = (uint)*(ushort *)((int)register0x00000054 + -0xe);
  *puVar1 = uVar3;
  *(uint *)((int)register0x00000054 + -0x30) = (uint)uRam200bedc0;
  *(uint *)((int)register0x00000054 + -0x2c) = (uint)*(ushort *)((int)register0x00000054 + -0x10);
  *(ushort *)((int)register0x00000054 + -0x12) = uRam200bedc0;
  *(int *)((int)register0x00000054 + -0x34) = param_2;
  FUN_0c06b0e8(6,0x2c67bfd9,0x2c675bc0,param_3);
  FUN_0c187aaa(0x2c676440,uRam200a1cb8,puVar1);
  return;
}


