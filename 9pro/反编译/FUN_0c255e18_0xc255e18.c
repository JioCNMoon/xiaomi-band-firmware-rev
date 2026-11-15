//  @ 0xc255e18  (thumb)

void FUN_0c255e18(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  iRam200cd060 = func_0x0c071170(0x58);
  if (iRam200cd060 == 0) {
    func_0x0c06b0e8(3,0x2c6ac6a1,0x2c6ac64b,0x2c6afc53,param_4);
  }
  else {
    func_0x0c066740(iRam200cd060,0x58);
    iRam200cd03c = 0x200cce2c;
    iRam200cd040 = 0x200cce58;
    func_0x0c3dbbd0(0x200cd038);
    FUN_0c254a14(0x200ccd30);
    uRam200ccd40 = *(undefined4 *)(iRam200cd03c + 8);
    uRam200ccd3c = *(undefined4 *)(iRam200cd03c + 4);
    uRam200ccd6c = *(undefined4 *)(iRam200cd040 + 8);
    uRam200ccd68 = *(undefined4 *)(iRam200cd040 + 4);
    FUN_0c251bf8(0x200ccd30);
    uVar1 = func_0x0c3be6a0(param_2);
    uRam200cd188 = uVar1;
    func_0x0c3be6bc(uVar1,1);
    FUN_0c255ce4();
    func_0x0c1c2efa(uVar1,0x20,0);
    FUN_0c252ef8(uVar1);
    FUN_0c253058();
    uRam200ccdfc = func_0x0c3b4534(0x160003,&UNK_0c2d5df5,0);
  }
  return;
}


