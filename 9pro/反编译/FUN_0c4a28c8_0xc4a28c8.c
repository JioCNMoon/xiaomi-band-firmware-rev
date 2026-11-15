//  @ 0xc4a28c8  (thumb)

void FUN_0c4a28c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_c;
  undefined4 uStack_8;
  
  uStack_8 = param_4;
  FUN_0c4a2150(0x10);
  uVar1 = func_0x0c4a28bc();
  iStack_c = 0;
  uStack_8 = param_3;
  func_0x0c064a16(0x200eb1b8,&iStack_c);
  if ((iStack_c < 1) && (iVar2 = func_0x0c03cc94(0x200eb1b8), iVar2 < 0)) {
    func_0x0c06b0e8(2,0x2c7adadc,iVar2,iStack_c,uVar1);
  }
  return;
}


