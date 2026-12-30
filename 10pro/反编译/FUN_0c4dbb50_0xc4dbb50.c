// FUN_0c4dbb50 @ 0xc4dbb50  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4dbb50(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint unaff_r5;
  uint uVar4;
  undefined4 *unaff_r7;
  int unaff_r8;
  
  while (uVar4 = unaff_r5 & 0xffff, uVar4 < param_3) {
    while( true ) {
      iVar3 = FUN_0c4df838(*(int *)(unaff_r8 + 10) + uVar4 * 0xc);
      if (iVar3 == 0) break;
      *(uint *)(*(int *)(unaff_r8 + 10) + uVar4 * 0xc + 4) = (uint)*(ushort *)(iVar3 + 0x14);
      FUN_0c4da5d0();
      uVar4 = uVar4 + 1 & 0xffff;
      if (*(uint *)(unaff_r8 + 6) <= uVar4) goto LAB_0c4dba00;
    }
    param_3 = *(uint *)(unaff_r8 + 6);
    unaff_r5 = uVar4 + 1;
  }
LAB_0c4dba00:
  uVar1 = func_0x0c4c86e0();
  uVar2 = Keyboard(0x2010cd78);
  func_0x0c4c8e78(uVar1,uVar2,0);
  func_0x0c4c9188(uVar1,2,0,0xb4);
  uVar1 = FUN_0c9a5590();
  FUN_0c9a55ac(uVar1,0x2cb8bb7c);
  func_0x0c4c9160(uVar1,0);
  iVar3 = FUN_0c3fb834();
  if (iVar3 == 0) {
    func_0x0c4c9188(uVar1,1,0xeb,7);
  }
  else {
    func_0x0c4c9188(uVar1,3,0xffffff15,7);
  }
  *(undefined2 *)unaff_r7 = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
  func_0x0c4c8a70(uVar1,*unaff_r7,0);
  uVar1 = FUN_0c511e8c();
  func_0x0c4c8628(uVar1,0x144,0x58);
  func_0x0c4c9188(uVar1,2,0,0x16e);
  uVar2 = FUN_0c125c38(0x2cbb9594);
  FUN_0c988688(uVar1,_FUN_0c4dbb80,uVar2);
  func_0x0c4c83f0(uVar1,&UNK_0c599fd9,7,0);
  uVar1 = func_0x0c4c8f30();
  *(undefined1 *)((int)unaff_r7 + 6) = 0x47;
  *(undefined2 *)(unaff_r7 + 1) = 0x88ff;
  func_0x0c4c8a70(uVar1,unaff_r7[1],0);
  func_0x0c4c8830(uVar1,2,0);
  uVar2 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar1,uVar2,0);
  func_0x0c4c9188(uVar1,2,0,0x93);
  uVar2 = FUN_0c125c38(0x2cbb95a0);
  func_0x0c4c9490(uVar1,uVar2);
  uVar1 = func_0x0c4c8d58();
  func_0x0c4c7fa0(uVar1,0x2cbb92c0);
  func_0x0c4c9188(uVar1,1,0x11,0xd);
  FUN_0c988340(uVar1,0xf000b,&UNK_0c598109,0);
  FUN_0c988340(uVar1,0xf0001,&UNK_0c598109,0);
  FUN_0c988340(uVar1,0xf001e,&UNK_0c598109,0);
  if (cRam20114b81 == '\0') {
    func_0x0c4c8960(uVar1,1);
    return;
  }
  func_0x0c4c91b0();
  return;
}


