// FUN_0c9d21fa @ 0xc9d21fa  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9d1be4) */

undefined4 FUN_0c9d21fa(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_30 [2];
  ushort uStack_2e;
  ushort uStack_2c;
  
  if (cRam201270b4 == '\0') {
    uRam200eca51 = 1;
    puRam200ecc84 = (undefined4 *)FUN_0c1f9574(0);
    FUN_0c9dead8();
    iRam200ecb9c = 0x3c087a40;
    if (param_1 != 0) {
      iRam200ecb9c = param_1;
    }
    iRam200ecbbc = iRam200ecb9c;
    iRam201270b8 = iRam200ecb9c;
    if ((puRam200ecc84 == (undefined4 *)0x0) || ((code *)*puRam200ecc84 == (code *)0x0)) {
      uVar5 = 0x1e0;
      uVar4 = 0x150;
    }
    else {
      (*(code *)*puRam200ecc84)(puRam200ecc84,auStack_30);
      uVar4 = (uint)uStack_2e;
      uVar5 = (uint)uStack_2c;
    }
    FUN_0c9de608(0x20,0x20,0);
    FUN_0c9de630(0x1e,0x1f);
    FUN_0c9de69c(10,0xc);
    FUN_0c9de6c4(10);
    FUN_0c9de674(uVar4 + 0x1f,uVar5 + 0x15);
    FUN_0c9de738(0,0x150,0x1e0);
    FUN_0c9de738(1,0x150,0x1e0);
    FUN_0c9de648(0,0);
    FUN_0c9de648(1,0);
    FUN_0c9de770(5,1);
    FUN_0c9de6ec(5,0x14f,0x1df);
    FUN_0c9deb80(0);
    FUN_0c9dea28(1);
    FUN_0c9dea5c(1);
    FUN_0c9de984(1);
    FUN_0c9de99c(1);
    if (cRam200ecba7 == '\x10') {
      uVar1 = 5;
    }
    else {
      uVar1 = 3;
    }
    FUN_0c9de9dc(uVar1);
    FUN_0c9de964(0,1);
    FUN_0c9deb40(5);
    FUN_0c9deb54(0);
    FUN_0c9deb14(1);
    FUN_0c9de9b4(0);
    FUN_0c9debc8(0xf);
    FUN_0c9de9c8(8);
    iRam200ecca8 = FUN_0c9de5d0();
    FUN_0c9dea0c();
    FUN_0ca46190(0x201270e0,0,1);
    FUN_0ca46190(0x2012709c,0,1);
    FUN_0ca46190(uRam200eccb0,0,2);
    iVar3 = iRam200ecca8;
    iVar2 = func_0x0cbbb140();
    if (iVar2 == 1) {
      *(undefined4 *)(iRame000ed08 + ((char)iVar3 + 0x10) * 4) = 0xc9d14cd;
      DataSynchronizationBarrier(0xf);
    }
    else {
      FUN_0c9cba24((int)(char)iVar3,&UNK_0c9cba09);
    }
    uVar5 = (iRam200ecca8 + 0x10U & 0xff) - 0x10;
    if ((int)(uVar5 * 0x1000000) < 0) {
      *(undefined1 *)((iRam200ecca8 + 0x10U & 0xf) + 0xe000ed14) = 0xa0;
    }
    else {
      *(undefined1 *)((uVar5 & 0xff) + 0xe000e400) = 0xa0;
      iVar2 = ((uVar5 & 0xff) >> 5) * 4;
      iVar3 = 1 << (uVar5 & 0x1f);
      *(int *)(iVar2 + -0x1fff1d80) = iVar3;
      *(int *)(iVar2 + -0x1fff1f00) = iVar3;
    }
    if (cRam20127080 == '\0') {
      FUN_0ca46190(0x20127088,0);
      cRam20127080 = '\x01';
    }
    else {
      FUN_0ca6818c(0x20127088,0);
    }
    FUN_0ca46190(uRam200ecca0,0);
    FUN_0c9def7c(0xc9d14fd);
    FUN_0c9def88();
    FUN_0c9d0dc4();
    FUN_0c9de7cc(1);
    FUN_0c9de7e4(0,1,5,6,5);
    FUN_0c9de790(5,0);
    FUN_0c9deb98(0x1c);
    FUN_0c9debb4(5);
    FUN_0c9de5d4(1);
    FUN_0c9d1a48(0);
    if (0 < (int)uRam200ecbb8) {
      func_0x0cbbadf0(0,0x2ce19ef5,0x2ce1dc97);
      FUN_0ca3dfe4(0x2ce1dc85,0xadc,0x2ce16509);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    uVar5 = uRam200ecbb8 & 0xff;
    FUN_0c9de5d8(uVar5,*(undefined4 *)(uVar5 * 4 + 0x201270b8));
    FUN_0c9de6ec(uVar5,0x150,0x1e0);
    FUN_0c9de5e8(uVar5,0x3f0);
    if (0 < (int)uRam200ecbb8) {
      func_0x0cbbadf0(0,0x2ce19ef5,0x2ce1dc73);
      FUN_0ca3dfe4(0x2ce1dc61,0xac9,0x2ce16509);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    FUN_0c9de834(uRam200ecbb8,*(undefined1 *)((uRam200ecbb8 & 0xff) * 4 + 0x2ce1ddc0));
    if (0 < (int)uRam200ecbb8) {
      func_0x0cbbadf0(0,0x2ce19ef5,0x2ce1dc4e);
      FUN_0ca3dfe4(0x2ce1dc3b,0x7cd,0x2ce16509);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    FUN_0c9de790(5,0);
    FUN_0c9d1900(uRam200ecbec,uRam200ecbed);
    FUN_0c9d1a48(1);
    uRam200ecc8c = 0;
    uRam200ecc90 = 0;
    func_0x0cbbafe8(0);
    FUN_0c9f3e00(0,0x200ecac8);
    FUN_0c92d018(0x200eca58);
    uRam200ecc78 = 0;
    uRam200ecc64 = 0;
    iRam200ecc58 = iRam200ecb9c;
    FUN_0c9dea28(1);
    FUN_0c9dea5c(1);
    FUN_0c9deb28(1);
    uRam200ecc96 = 0;
    FUN_0c9d1178();
    func_0x0cbbb4f0(0,0xc9d1725);
    if (param_1 == 0) {
      param_1 = 0x3c087a40;
    }
    cRam201270b4 = '\x01';
    uRam201270f4 = param_2;
    iRam201270f8 = param_1;
  }
  return 0;
}


