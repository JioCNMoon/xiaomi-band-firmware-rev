//  @ 0xc24bdc8  (thumb)

void FUN_0c24bdc8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (iRam200cc6b4 != 0) {
    uVar3 = *(undefined4 *)(iRam200cc6b4 + 0xc);
    func_0x0c1d8698();
    uVar2 = uRam200cc548;
    iRam200cc6b4 = 0;
    uVar1 = func_0x0c1c073c(uRam200cc548,0);
    func_0x0c1bba44(uVar2,2);
    func_0x0c3bdaba(uRam200cc548,0xff277af7);
    func_0x0c1c2f4a(uRam200cc548,0xff,0);
    uVar2 = func_0x0c0645e0(0x2c6acc0f);
    func_0x0c1e3e08(uVar1,uVar2);
    FUN_0c248788(uVar1);
    func_0x0c1c303a(uVar1,0xffffffff,0);
    func_0x0c1c304a(uVar1,0xff,0);
    uRam200cc544 = 1;
    func_0x0c1c11e4(uRam200cc548,&UNK_0c2c6d31);
    func_0x0c1c1158(uRam200cc548,&UNK_0c2c6d31,7,uVar3);
    FUN_0c24bd30(0,uVar3);
    uRam200cc484 = 0;
  }
  return;
}


