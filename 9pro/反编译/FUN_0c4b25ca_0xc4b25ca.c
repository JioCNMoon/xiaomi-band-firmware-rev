//  @ 0xc4b25ca  (thumb)

void FUN_0c4b25ca(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r3;
  undefined4 uStack_c;
  
  uStack_c = in_r3;
  uVar1 = func_0x0c4349d0();
  if (iRam200eb1a0 == 0) {
    iRam200eb1a0 = 1;
    func_0x0c0649a4(0x200eb1a4);
  }
  func_0x0c4347c8(uVar1);
  func_0x0c064a16(0x200eb1a4,&uStack_c);
  iVar2 = func_0x0c03c146(0x200eb1a4);
  if (iVar2 < 0) {
    func_0x0c06b0e8(2,0x2c7ada07,iVar2,uStack_c);
  }
  return;
}


