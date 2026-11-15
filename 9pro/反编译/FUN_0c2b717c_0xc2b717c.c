//  @ 0xc2b717c  (thumb)

void FUN_0c2b717c(void)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_2c [8];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uRam200cf7a8 = func_0x0c06b470(0);
  func_0x0c03b094(1,0x200cf780);
  if (*(int *)(iRam200cf69c + 0x3c) != 0) {
    func_0x0c1c2784();
    *(undefined4 *)(iRam200cf69c + 0x3c) = 0;
  }
  func_0x0c2ea340(acStack_2c,7);
  if (acStack_2c[0] == '\x01') {
    func_0x0c1c2cf2(uRam200cf6dc);
    FUN_0c2b3efc(uRam200cf6dc);
    uVar1 = uRam200cf7a8;
  }
  else {
    FUN_0c2b7044(2,0);
    iVar2 = iRam200cf69c;
    uVar3 = FUN_0c2a5898(uRam200cf6dc,uRam200cf670,&UNK_0c333c31,&UNK_0c333bb5,0,3);
    *(undefined4 *)(iVar2 + 0x3c) = uVar3;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_24 = 4;
    func_0x0c3ddc68(&uStack_24);
    uVar1 = uRam200cf7a8;
  }
  uRam200cf7a8._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200cf7a8._0_4_ = (undefined4)uVar1;
  return;
}


