// FUN_0c562a10 @ 0xc562a10  (thumb)

void FUN_0c562a10(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int unaff_r5;
  undefined4 *unaff_r7;
  uint uVar8;
  
  FUN_0c130d20();
  FUN_0c561b70();
  Keyboard(0x2010cf34);
  *(undefined1 *)((int)unaff_r7 + 10) = 0xff;
  *(undefined2 *)(unaff_r7 + 2) = 0x5c87;
  FUN_0c562268();
  FUN_0c561b70();
  Keyboard(0x2010cf28);
  *(undefined1 *)((int)unaff_r7 + 0xe) = 0xff;
  *(undefined2 *)(unaff_r7 + 3) = 0xffff;
  uVar4 = FUN_0c562268();
  func_0x0c4c8830(uVar4,2,0);
  iVar5 = FUN_0c5622e4();
  func_0x0c4c93c0(iVar5,4,0);
  func_0x0c4c9188(iVar5,2,0,0x168);
  if (iVar5 == 0) {
    FUN_0c130d20(3,0x2cbd7d38,0x2cbde740,0x2cd370ac);
  }
  else {
    func_0x0c4c83f0(iVar5,&UNK_0c6220a5,uRam2011ce68,0);
    func_0x0c4c83f0(iVar5,&UNK_0c6221c9,0x24,&UNK_0c6220a5);
    piVar6 = (int *)func_0x0c4c91a0(0x2011ce50);
    *piVar6 = iVar5;
  }
  iVar1 = FUN_0c5622e4(iVar5);
  func_0x0c4c8af8(iVar1,0xe0,0);
  func_0x0c4c91b0(iVar1,2);
  func_0x0c4c83f0(iVar1,&UNK_0c622021,7);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cbd7d38,0x2cbde740,0x2cd370ac);
  }
  else {
    func_0x0c4c83f0(iVar1,&UNK_0c621ec5,uRam2011ce68,0);
    func_0x0c4c83f0(iVar1,&UNK_0c6221c9,0x24,&UNK_0c621ec5);
    piVar6 = (int *)func_0x0c4c91a0(0x2011ce50);
    *piVar6 = iVar1;
  }
  func_0x0c4c9188(iVar1,2,0);
  uVar4 = FUN_0c561b70();
  uVar2 = Keyboard(0x2010d06c);
  *(undefined2 *)(unaff_r7 + 4) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 0x12) = 0xff;
  uVar4 = FUN_0c562268(iVar1,uVar4,uVar2,unaff_r7[4]);
  func_0x0c4c8830(uVar4,2,0);
  *unaff_r7 = uVar4;
  func_0x0c4c9188(uVar4,2,0);
  uVar4 = FUN_0c561b70();
  uVar2 = Keyboard(0x2010d090);
  *(undefined1 *)((int)unaff_r7 + 0x16) = 0xff;
  *(undefined2 *)(unaff_r7 + 5) = 0x5c87;
  uVar4 = FUN_0c562268(iVar1,uVar4,uVar2,unaff_r7[5]);
  func_0x0c4c8830(uVar4,2,0);
  func_0x0c4c8ef0(uVar4,*unaff_r7,0xe,0);
  uVar2 = FUN_0c561b70();
  uVar3 = Keyboard(0x2010ce2c);
  *(undefined2 *)(unaff_r7 + 6) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 0x1a) = 0xff;
  uVar2 = FUN_0c562268(iVar1,uVar2,uVar3,unaff_r7[6]);
  func_0x0c4c8ef0(uVar2,uVar4,0xe,0);
  if ((unaff_r5 == 0) && (iVar1 != 0)) {
    for (uVar8 = 0; uVar7 = func_0x0c4c81d8(iVar1), uVar8 < uVar7; uVar8 = uVar8 + 1) {
      uVar4 = func_0x0c4c86e0(iVar1,uVar8);
      func_0x0c4c8da0(uVar4,0);
    }
  }
  uVar4 = FUN_0c567c04(iVar5,unaff_r7[1],*(undefined4 *)(unaff_r5 + 0x2c),0);
  func_0x0c4c8ef0(uVar4,iVar1,0xe,0);
  FUN_0c130d20(6,0x2cbd7f14,0x2cbd6454,0x2cd37118);
  iVar1 = FUN_0c988474(iVar5);
  func_0x0c4c8628(iVar1,0x144,0x58);
  uVar4 = FUN_0c125c38(0x2cbd7398);
  FUN_0c988688(iVar1,0x2cb417c4,uVar4);
  FUN_0c3ff898(iVar1,0x2010cf10,0xff,0);
  *(undefined1 *)((int)unaff_r7 + 0x1e) = 0x22;
  *(undefined2 *)(unaff_r7 + 7) = 0x2222;
  func_0x0c4c8cb8(iVar1,unaff_r7[7],0);
  func_0x0c4c8500(iVar1,0x7fff,0);
  func_0x0c4c83f0(iVar1,&UNK_0c621f9d,7);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cbd7d38,0x2cbde740,0x2cd370ac);
  }
  else {
    func_0x0c4c83f0(iVar1,&UNK_0c621e5d,uRam2011ce68,0);
    func_0x0c4c83f0(iVar1,&UNK_0c6221c9,0x24,&UNK_0c621e5d);
    piVar6 = (int *)func_0x0c4c91a0(0x2011ce50);
    *piVar6 = iVar1;
  }
  func_0x0c4c8ef0(iVar1,iVar5,0xe,0);
  return;
}


