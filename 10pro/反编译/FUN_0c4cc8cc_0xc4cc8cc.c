// FUN_0c4cc8cc @ 0xc4cc8cc  (thumb)

void FUN_0c4cc8cc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r10;
  byte unaff_r11;
  
  do {
    iVar1 = Keyboard(param_1);
    unaff_r7[5] = *(undefined4 *)(iVar1 + 0xc);
    iVar1 = FUN_0c4caffc(*unaff_r7,0);
    iVar2 = FUN_0c3fb858();
    if (iVar2 == 9) {
      unaff_r7[5] = unaff_r7[5] + 10;
    }
    func_0x0c4c8628(iVar1,0x150,unaff_r7[5]);
    *(undefined1 *)((int)unaff_r7 + 0x3a) = *(undefined1 *)(unaff_r6 + 6);
    *(undefined2 *)(unaff_r7 + 0xe) = *(undefined2 *)(unaff_r6 + 4);
    func_0x0c4c8a70(iVar1,unaff_r7[0xe],0);
    FUN_0c3ff898(iVar1,0x2010cf10,0xff,0);
    func_0x0c4c91b0(iVar1,0x10);
    func_0x0c4c8980(unaff_r7 + 0x1a,0,0x20);
    uVar8 = *(ushort *)(unaff_r10 + 0xe) / 0x3c;
    uVar3 = FUN_0c125c54(unaff_r7[2],unaff_r7[1],uVar8,
                         (uint)*(ushort *)(unaff_r10 + 0xe) * -0x77777777);
    FUN_0c12a8bc(unaff_r7 + 0x1a,0x20,uVar3,uVar8);
    uVar3 = func_0x0c4c8f30(iVar1);
    func_0x0c4c9490(uVar3,unaff_r7 + 0x1a);
    *(undefined2 *)(unaff_r7 + 0xd) = 0x9999;
    *(undefined1 *)((int)unaff_r7 + 0x36) = 0x99;
    func_0x0c4c8a70(uVar3,unaff_r7[0xd],0);
    uVar4 = func_0x0c4c9448(uVar3,0,0x5a);
    unaff_r7[0xf] = uVar4;
    uVar5 = func_0x0c4c9448(uVar3,0,0x5b);
    unaff_r7[0xf] = uVar5;
    uVar6 = func_0x0c4c85b0(unaff_r7 + 0x1a);
    iVar2 = func_0x0c4c8c18(unaff_r7 + 0x1a,uVar6,uVar4,uVar5);
    iVar2 = 0x130 - iVar2;
    if (iVar2 < 100) {
      iVar2 = 100;
    }
    uVar4 = func_0x0c4c8f30(iVar1);
    iVar7 = FUN_0c3fb858();
    if (iVar7 == 9) {
      func_0x0c4c80e8(uVar4,unaff_r7[5]);
      func_0x0c4c80e8(uVar3,unaff_r7[5]);
    }
    func_0x0c4c9188(uVar3,8,0xfffffff0,0);
    func_0x0c4c9490(uVar4,*(undefined4 *)(unaff_r6 + 0xc));
    func_0x0c4c8420(uVar4,iVar2);
    func_0x0c4c8bf8(uVar4,3);
    func_0x0c4c9188(uVar4,7,0x10,0);
    *(undefined2 *)(unaff_r7 + 0xc) = 0xe5e5;
    *(undefined1 *)((int)unaff_r7 + 0x32) = 0xe5;
    func_0x0c4c8a70(uVar4,unaff_r7[0xc],0);
    iVar2 = FUN_0c3fb834();
    if (iVar2 != 0) {
      __proto__(iVar1);
    }
    if (iVar1 == 0) goto LAB_0c4cca86;
    iVar2 = unaff_r7[4];
    func_0x0c4c9188(iVar1,2,0,iVar2);
    iVar1 = func_0x0c4c9448(iVar1,0,2);
    unaff_r7[0x1a] = iVar1;
    unaff_r7[4] = iVar2 + iVar1 + 8;
    iVar1 = unaff_r10;
    while( true ) {
      unaff_r11 = unaff_r11 + 1;
      unaff_r10 = iVar1 + 0xc;
      if (*(byte *)(unaff_r7[3] + 8) <= unaff_r11) {
        return;
      }
      unaff_r6 = FUN_0c4cb63c(*(undefined1 *)(iVar1 + 0x18));
      if (unaff_r6 != 0) break;
      FUN_0c130d20(3,0x2cbb4c8c,0x2cb7aa24,0x2cd28134);
LAB_0c4cca86:
      FUN_0c130d20(3,0x2cbb5250,0x2cb7aa24,0x2cd28144);
      iVar1 = unaff_r10;
    }
    param_1 = 0x2010cf10;
  } while( true );
}


