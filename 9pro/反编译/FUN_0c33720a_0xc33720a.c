// FUN_0c33720a @ 0xc33720a  (thumb)

void FUN_0c33720a(void)

{
  uint *puVar1;
  uint uVar2;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  func_0x0c4349f0(unaff_r9 + 0x30);
  puVar1 = (uint *)FUN_0c071170(0x10);
  func_0x0c4349c0(puVar1,0,0x10);
  FUN_0c3346cc(unaff_r11 + 0x1e);
  uVar2 = *puVar1;
  *(char *)(unaff_r7 + 0xe) = (char)(uVar2 % 1000000 >> 0x10);
  *(short *)(unaff_r7 + 0xc) = (short)(uVar2 % 1000000);
  *(undefined1 *)(unaff_r7 + 0xf) = 0;
  FUN_0c070790();
  FUN_0c070790(puVar1);
  FUN_0c330f58(unaff_r10 + 8,unaff_r7 + 0xc);
  *(uint *)(unaff_r6 + 0x20) = *(uint *)(unaff_r6 + 0x20) | 0x8000;
  FUN_0c330e1e(*(undefined4 *)(*piRam200d5350 + 0x18),6);
  FUN_0c33707c();
  return;
}


