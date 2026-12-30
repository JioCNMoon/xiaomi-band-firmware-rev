// clearTimeout @ 0xc2a6a44  (thumb)

void clearTimeout(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(iRam200cf12c + 4);
  uVar1 = func_0x0c0645e0(0x2c6d056c);
  FUN_0c2a4cb0(uVar2,uVar1,0xffffffff,&UNK_0c326a35,in_r3);
  if (iRam200cf138 != 0) {
    func_0x0c1c2784();
    iRam200cf138 = 0;
  }
  func_0x0c1bbaba(uRam200cf174,1);
  func_0x0c472374(uRam200cf174);
  FUN_0c2a6804(0);
  return;
}


