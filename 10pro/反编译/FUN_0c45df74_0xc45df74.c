// FUN_0c45df74 @ 0xc45df74  (thumb)

void FUN_0c45df74(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined1 auStack_68 [68];
  
  if (*(short *)(iRam20110b50 + 2) != 0) {
    uVar7 = 0;
    while( true ) {
      iVar1 = *(int *)(iRam20110b50 + (uVar7 + 0x1ec) * 4 + 4);
      iVar8 = (uVar7 + 0x1ec) * 4;
      if (iVar1 == 0) break;
      iVar1 = func_0x0c4c86e0(iVar1,0);
      iVar2 = func_0x0c4c86e0(*(undefined4 *)(iRam20110b50 + iVar8 + 4),1);
      iVar3 = func_0x0c4c86e0(*(undefined4 *)(iRam20110b50 + iVar8 + 4),2);
      iVar8 = func_0x0c4c86e0(*(undefined4 *)(iRam20110b50 + iVar8 + 4),3);
      if (iVar1 == 0) {
        return;
      }
      if (iVar2 == 0) {
        return;
      }
      if (iVar3 == 0) {
        return;
      }
      if (iVar8 == 0) {
        return;
      }
      iVar4 = FUN_0c459c08(uVar7);
      if (iVar4 == 0) {
        return;
      }
      uVar5 = *(uint *)(iVar4 + 4);
      uVar6 = uVar5;
      if (0x3c < uVar5) {
        uVar6 = 0x3c;
      }
      if (0x3c < uVar5) {
        *(uint *)(iVar4 + 4) = uVar6;
      }
      func_0x0c4c9490(iVar1,iVar4 + 8);
      func_0x0c4c7fa0(iVar3,0x2cb9b6f0);
      func_0x0c4c8980(auStack_68,0,0x40);
      func_0x0c4c8d60(iVar2,0x2cb417c4,auStack_68);
      func_0x0c4c8a70(iVar1,0xffffff,0);
      uStack_70 = CONCAT13(uStack_70._3_1_,0xaa0000);
      uStack_70 = CONCAT22(uStack_70._2_2_,0xaaaa);
      func_0x0c4c8a70(iVar2,uStack_70,0);
      func_0x0c4c7fa0(iVar3,0x2cb9b6f0);
      func_0x0c4c8960(iVar8,1);
      iVar4 = FUN_0c459c5c(uVar7);
      if (iVar4 != 0) {
        func_0x0c4c8a70(iVar1,0xfffa9,0);
        uStack_78 = CONCAT13(uStack_78._3_1_,0xf0000);
        uStack_78 = CONCAT22(uStack_78._2_2_,0xffa9);
        func_0x0c4c8a70(iVar2,uStack_78,0);
        func_0x0c4c7fa0(iVar3,0x2cb9b714);
        func_0x0c4c91b0(iVar8,1);
        if (cRam20110b54 == '\x02') {
          FUN_0c9907e4(iVar8);
          iRam20110a14 = iVar8;
        }
        else {
          FUN_0c9908dc();
          iRam20110a14 = iVar8;
        }
      }
      uVar7 = uVar7 + 1 & 0xff;
      if (*(ushort *)(iRam20110b50 + 2) <= uVar7) {
        return;
      }
    }
  }
  return;
}


