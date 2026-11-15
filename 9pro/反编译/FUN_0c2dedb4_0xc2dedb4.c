//  @ 0xc2dedb4  (thumb)

void FUN_0c2dedb4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = iRam200d0ba0;
  if (iRam200d0ba0 != 0) {
    func_0x0c1c2cf2(iRam200d0ba0);
    uVar2 = func_0x0c1debbc(iVar1);
    uVar3 = func_0x0c0645e0(0x2c6e57df);
    func_0x0c2de89c(uVar2,uVar3);
    uRam200d0bb0 = func_0x0c1debbc(iVar1);
    func_0x0c1c308a(uRam200d0bb0,1,0);
    uVar2 = func_0x0c1c13ec();
    func_0x0c1c303a(uRam200d0bb0,uVar2,0);
    uVar2 = uRam200d0bb0;
    uVar3 = func_0x0c0645e0(0x2c6e57f5);
    func_0x0c1e3e08(uVar2,uVar3);
    func_0x0c1bafe2(uRam200d0bb0,2,0,0xbe);
    func_0x0c2eee14(uRam200d0bb0,0x200ba28c,0xff,0);
    uVar2 = func_0x0c0645e0(0x2c6e580b);
    uVar2 = FUN_0c2de60c(iVar1,&UNK_0c365de5,uVar2);
    func_0x0c1bafe2(uVar2,2,0,0x188);
  }
  return;
}


