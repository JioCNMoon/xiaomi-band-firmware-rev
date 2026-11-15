// FUN_0c42ddcc @ 0xc42ddcc  (thumb)

undefined4 FUN_0c42ddcc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uStack_148;
  undefined1 auStack_144 [28];
  undefined4 uStack_128;
  undefined1 auStack_124 [256];
  
  iVar5 = 0;
  puVar6 = (undefined4 *)0x200d1840;
  while( true ) {
    if ((int)(uint)bRam200d19d0 <= iVar5) {
      return 1;
    }
    iVar1 = func_0x0c1d7e94(0x200a28b8);
    func_0x0c4349c0(iVar1,0,0x80);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    uStack_128 = 0;
    func_0x0c4349c0(auStack_124,0,0xfc);
    uStack_148 = 0;
    func_0x0c4349c0(auStack_144,0,0x1c);
    func_0x0c068350(&uStack_148,0x20,0x2c69c717,*puVar6);
    func_0x0c3b7514(0x2c6eb262,&uStack_148,&uStack_128,0x100);
    iVar2 = func_0x0c088ad8(&uStack_128);
    if (iVar2 == 0) break;
    iVar3 = func_0x0c083584(iVar2,0x2c76c42e);
    if (iVar3 == 0) {
      func_0x0c06b0e8(3,0x2c76c43a,0x2c6923b3,0x2c76d8fe);
      func_0x0c0834a4(iVar2);
      goto LAB_0c42de5a;
    }
    uVar4 = func_0x0c06756c(*(undefined4 *)(iVar3 + 0x10));
    func_0x0c0834a4(iVar2);
    func_0x0c0669b4(iVar1,uVar4);
    func_0x0c070790(uVar4);
    iVar5 = iVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  func_0x0c06b0e8(3,0x2c6be4e5,0x2c6923b3,0x2c76d8fe);
LAB_0c42de5a:
  func_0x0c06b0e8(3,0x2c76c45e,0x2c6923b3,0x2c76d9f8);
  func_0x0c1d7ece(0x200a28b8,iVar1);
  func_0x0c1d8498(iVar1);
  return 0xffffffff;
}


