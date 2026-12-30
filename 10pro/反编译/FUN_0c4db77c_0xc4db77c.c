// FUN_0c4db77c @ 0xc4db77c  (thumb)

void FUN_0c4db77c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = func_0x0c4c8f30();
  FUN_0c3ff898(uVar1,0x2010ce5c,0x99,0);
  uVar2 = FUN_0c125c38(0x2cbb951c);
  func_0x0c4c9490(uVar1,uVar2);
  func_0x0c4c9188(uVar1,5,0,0xffffffba);
  iVar3 = message_center_impl();
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cbb9530,0x2cb7aa24,0x2cd2a264);
  }
  else {
    uRam20114b6c = func_0x0c4c8f30();
    FUN_0c3ff898(uRam20114b6c,0x2010cf10,0xff,0);
    func_0x0c4c9188(uRam20114b6c,5,0,0xffffffe4);
    func_0x0c4c8420(uRam20114b6c,0x130);
    func_0x0c4c8bf8(uRam20114b6c,3);
    func_0x0c4c8830(uRam20114b6c,2,0);
    FUN_0c4f5ab4(*(undefined1 *)(iVar3 + 0x10),1);
    uVar1 = FUN_0c4f5ab4(*(undefined1 *)(iVar3 + 0x12),0);
    func_0x0c4c8980();
    FUN_0c125c54(uRam2cd27690,uRam2cd27694,uVar1);
    FUN_0c12a8bc();
    func_0x0c4c9490(uRam20114b6c);
    func_0x0c4c9160(uRam20114b6c,0);
    iVar3 = FUN_0c3fb834();
    if (iVar3 != 0) {
      func_0x0c4c9160(uRam20114b6c,1,0);
      __proto__(uRam20114b6c);
      return;
    }
  }
  return;
}


