// FUN_0c6cf12c @ 0xc6cf12c  (thumb)

void FUN_0c6cf12c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r4;
  int *unaff_r7;
  int iVar7;
  
  if (*(byte *)(unaff_r4 + 0x8bc) - 1 < 2) {
    iVar1 = func_0x0c596478();
    iVar2 = func_0x0c596218();
    uVar3 = func_0x0c5977c8();
    iVar4 = func_0x0c597618(0);
    iVar5 = func_0x0c597618(0);
    func_0x0c5963a8(iVar4 + 4,0x100);
    func_0x0c5963a8(iVar4 + 0x18,0x100);
    unaff_r7[1] = iVar5;
    func_0x0c5963a8(iVar5 + 4,0x100);
    func_0x0c5963a8(unaff_r7[1] + 0x18,0x100);
    if (iVar1 != 0) {
      iVar5 = 0;
      *unaff_r7 = iVar2 + 0x18;
      do {
        iVar7 = *(int *)(**(int **)(unaff_r4 + 8) + iVar5 * 4);
        uVar6 = func_0x0c596740(iVar7);
        func_0x0c5972e0(iVar7,unaff_r7 + 10);
        func_0x0c595d98(unaff_r7 + 10,uVar6,uVar6);
        iVar2 = func_0x0c596490(iVar7,1);
        if (((iVar2 == 0) && (*(char *)(*(int *)(iVar7 + 0x18) + 0x11) != '\0')) &&
           (iVar2 = func_0x0c595ef8(unaff_r7 + 6,*unaff_r7,unaff_r7 + 10), iVar2 != 0)) {
          func_0x0c5972e0(iVar7,unaff_r7 + 0xe);
          func_0x0c596350(unaff_r7 + 0xe,(unaff_r7[0x10] - unaff_r7[0xe]) + -0x1d,0xfffffffe);
          unaff_r7[4] = (int)(float)(longlong)(unaff_r7[0xe] + 0x10);
          unaff_r7[5] = (int)(float)(longlong)(unaff_r7[0xf] + 0x10);
          func_0x0c595bf8(0x41800000,iVar4,unaff_r7 + 4);
          func_0x0c596648((float)(longlong)(unaff_r7[0xe] + 9),
                          (float)(longlong)(unaff_r7[0xf] + 0xe),0x41600000,0x40800000,0x40000000,
                          unaff_r7[1]);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != iVar1);
    }
    *(undefined2 *)(unaff_r7 + 10) = 0xfefe;
    *(undefined1 *)((int)unaff_r7 + 0x2a) = 0xfe;
    func_0x0c595c10(uVar3,unaff_r7[10]);
    func_0x0c595e98(uVar3,0xff);
    func_0x0c596398(uVar3,iVar4);
    *(undefined2 *)(unaff_r7 + 0xe) = 0x4444;
    *(undefined1 *)((int)unaff_r7 + 0x3a) = 0x44;
    func_0x0c595c10(uVar3,unaff_r7[0xe]);
    func_0x0c595e98(uVar3,0xff);
    iVar1 = unaff_r7[1];
    func_0x0c596398(uVar3,iVar1);
    func_0x0c597280(uVar3);
    func_0x0c5967b8(uVar3);
    func_0x0c596c58(iVar4);
    func_0x0c596c58(iVar1);
  }
  return;
}


