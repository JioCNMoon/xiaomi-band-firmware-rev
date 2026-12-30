// FUN_0c4db9ac @ 0xc4db9ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4db9ac(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uStack_1c;
  
  if (*(int *)(param_2 + 6) != 0) {
    uVar4 = 0;
    do {
      while( true ) {
        iVar1 = FUN_0c4df838(*(int *)(param_2 + 10) + uVar4 * 0xc);
        if (iVar1 == 0) break;
        *(uint *)(*(int *)(param_2 + 10) + uVar4 * 0xc + 4) = (uint)*(ushort *)(iVar1 + 0x14);
        FUN_0c4da5d0(param_1,iVar1,*(int *)(param_2 + 10) + uVar4 * 0xc);
        uVar4 = uVar4 + 1 & 0xffff;
        if (*(uint *)(param_2 + 6) <= uVar4) goto LAB_0c4dba00;
      }
      uVar4 = uVar4 + 1 & 0xffff;
    } while (uVar4 < *(uint *)(param_2 + 6));
  }
LAB_0c4dba00:
  uVar2 = func_0x0c4c86e0(param_1,0);
  uVar3 = Keyboard(0x2010cd78);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c9188(uVar2,2,0,0xb4);
  uVar2 = FUN_0c9a5590(param_1,0);
  FUN_0c9a55ac(uVar2,0x2cb8bb7c);
  func_0x0c4c9160(uVar2,0);
  iVar1 = FUN_0c3fb834();
  if (iVar1 == 0) {
    func_0x0c4c9188(uVar2,1,0xeb,7);
  }
  else {
    func_0x0c4c9188(uVar2,3,0xffffff15,7);
  }
  func_0x0c4c8a70(uVar2,0xffffff,0);
  uVar2 = FUN_0c511e8c(param_1);
  func_0x0c4c8628(uVar2,0x144,0x58);
  func_0x0c4c9188(uVar2,2,0,0x16e);
  uVar3 = FUN_0c125c38(0x2cbb9594);
  FUN_0c988688(uVar2,_FUN_0c4dbb80,uVar3);
  func_0x0c4c83f0(uVar2,&UNK_0c599fd9,7,0);
  uVar2 = func_0x0c4c8f30(param_1);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0x470000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x88ff);
  func_0x0c4c8a70(uVar2,uStack_1c,0);
  func_0x0c4c8830(uVar2,2,0);
  uVar3 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c9188(uVar2,2,0,0x93);
  uVar3 = FUN_0c125c38(0x2cbb95a0);
  func_0x0c4c9490(uVar2,uVar3);
  uVar2 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7fa0(uVar2,0x2cbb92c0);
  func_0x0c4c9188(uVar2,1,0x11,0xd);
  FUN_0c988340(uVar2,0xf000b,&UNK_0c598109,0);
  FUN_0c988340(uVar2,0xf0001,&UNK_0c598109,0);
  FUN_0c988340(uVar2,0xf001e,&UNK_0c598109,0);
  if (cRam20114b81 == '\0') {
    func_0x0c4c8960(uVar2,1);
    return;
  }
  func_0x0c4c91b0();
  return;
}


