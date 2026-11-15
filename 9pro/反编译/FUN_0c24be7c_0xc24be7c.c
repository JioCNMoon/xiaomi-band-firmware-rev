//  @ 0xc24be7c  (thumb)

void FUN_0c24be7c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (cRam200cc484 == '\0') {
    iVar4 = *(int *)(param_1 + 0xc);
    uRam200cc548 = *(undefined4 *)(param_1 + 4);
    cRam200cc484 = '\x01';
    uVar1 = func_0x0c1c073c(uRam200cc548,0);
    func_0x0c1c303a(uVar1,0xffffffff,0);
    func_0x0c1c304a(uVar1,0x4c,0);
    uVar2 = func_0x0c0645e0(0x2c6acc23);
    func_0x0c1e3e08(uVar1,uVar2);
    FUN_0c248788(uVar1);
    func_0x0c1bbaba(uRam200cc548,2);
    func_0x0c1c11e4(uRam200cc548,&UNK_0c2cbe7d);
    FUN_0c24bd30(1,iVar4);
    iVar3 = (**(code **)(iRam200a1de8 + 8))(*(undefined2 *)(iVar4 * 0x1c + iRam200ccaf8 + 0xc));
    if (iVar3 == 0) {
      func_0x0c06b0e8(3,0x2c6acc39,0x2c6ae2ae,0x2c6ada2a);
    }
    else {
      (*pcRam200a1df4)();
    }
    uRam200cc6b4 = func_0x0c1da288(&UNK_0c2cbdc9,1000,iVar4);
  }
  return;
}


