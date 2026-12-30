// FUN_0c4b26da @ 0xc4b26da  (thumb)

void FUN_0c4b26da(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r3;
  undefined4 uStack_c;
  
  uStack_c = in_r3;
  uVar1 = func_0x0c4349d0();
  if (iRam200eb1b4 == 0) {
    iRam200eb1b4 = 1;
    FUN_0c0649a4(0x200eb1b8);
  }
  func_0x0c4347c8(uVar1);
  FUN_0c064a16(0x200eb1b8,&uStack_c);
  iVar2 = FUN_0c03c146(0x200eb1b8);
  if (iVar2 < 0) {
    FUN_0c06b0e8(2,0x2c7adab1,iVar2,uStack_c);
  }
  return;
}


