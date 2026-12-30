// FUN_0c0d0c8a @ 0xc0d0c8a  (thumb)

void FUN_0c0d0c8a(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  byte *unaff_r9;
  int unaff_r11;
  
  *unaff_r9 = *unaff_r9 == 0;
  iVar2 = FUN_0c417d3a(0x2c63c550);
  if (iVar2 < 0) {
    FUN_0c06b0e8(3,0x2c63a576);
  }
  FUN_0c2fdba4();
  iVar2 = clearExcept((uint)*unaff_r9 * 0x19 + unaff_r8,0x427,0x1b6);
  if (iVar2 < 0) {
    FUN_0c06b0e8(3,0x2c63a5a0);
  }
  else {
    iVar3 = FUN_0c2ff0fc(iVar2);
    if (unaff_r6 != iVar3) {
      FUN_0c06b0e8(3,0x2c63a5b7);
    }
    FUN_0c2fdba4(iVar2);
  }
  FUN_0c070790();
  uVar1 = *(int *)(unaff_r7 + 0x1c) * 1000;
  FUN_0c486a24(uVar1 + 99,unaff_r11 * 1000 + (uint)(0xffffff9c < uVar1),100,0);
  FUN_0c0426ac(1,0x200ba230,&UNK_0c150739,0);
  return;
}


