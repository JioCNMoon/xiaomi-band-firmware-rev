// FUN_0c557204 @ 0xc557204  (thumb)

void FUN_0c557204(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_54 [4];
  undefined4 uStack_50;
  undefined *puStack_40;
  undefined *puStack_34;
  
  FUN_0c130d20(6,0x2cbd5624,0x2cb8b454,0x2cd36890);
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0c130d20(3,0x2cb8b68c,0x2cb8b454,0x2cd36890);
    return;
  }
  uRam2011cba4 = *(uint *)(*(int *)(param_1 + 0x18) + 0x10);
  iRam2011cba8 = *(int *)(*(int *)(param_1 + 0x18) + 0x14);
  uVar3 = uRam2011cba4 & 0xffff;
  uRam2011cbac = (ushort)uRam2011cba4;
  iRam2011cb9c = 0;
  FUN_0c130d20(6,0x2cbd5648,0x2cb8b454,0x2cd36890,uVar3);
  if (uRam2011cbac != 0) {
    if (iRam2011cb90 != 0) {
      FUN_0c98151c();
      iRam2011cb90 = 0;
    }
    iRam2011cb90 = FUN_0c981450(9,&UNK_0c616ae1,0);
    func_0x0c4c8980(auStack_54,0,0x2c);
    puStack_40 = &UNK_0ca461f1;
    puStack_34 = &UNK_0ca4621d;
    uStack_50 = 0x290004;
    (*pcRam200eb6e4)(auStack_54);
    uVar1 = FUN_0c9e5318(*(undefined4 *)(iRam2011cba8 + iRam2011cb9c * 8),5,0,1,0,0);
    FUN_0c130d20(3,0x2cbd5358,0x2cbd4ddc,0x2cd36864,uVar1);
    FUN_0c55c3f4(0);
    uRam2011cb98 = 0;
    iRam200da4d4 = 1;
    iRam2011cb9c = iRam2011cb9c + 1;
    uRam200da4d0 = 1;
    iRam2011cba0 = func_0x0c4c7a40((uint)uRam2011cbac << 3);
    func_0x0c4c9520(iRam2011cba0,0,(uint)uRam2011cbac << 3);
    uVar3 = (uint)uRam2011cbac;
    if (uVar3 != 0) {
      iVar6 = 0;
      do {
        FUN_0c130d20(6,0x2cbd5648,0x2cb8b454,0x2cd36890,uVar3);
        iVar4 = iRam2011cba0;
        uVar1 = func_0x0c4c7a40(0x40);
        iVar5 = iRam2011cba0;
        *(undefined4 *)(iVar4 + iVar6 * 8) = uVar1;
        func_0x0c4c9520(*(undefined4 *)(iVar5 + iVar6 * 8),0,0x40);
        FUN_0c130ab8(*(undefined4 *)(iRam2011cba0 + iVar6 * 8),
                     *(undefined4 *)(iRam2011cba8 + iVar6 * 8),0x40);
        iVar4 = iRam2011cba0;
        *(undefined1 *)(iVar6 * 8 + iRam2011cba0 + 4) =
             *(undefined1 *)(iRam2011cba8 + iVar6 * 8 + 4);
        if (0 < iRam2011cbb0) {
          uVar1 = *(undefined4 *)(iVar4 + iVar6 * 8);
          iVar4 = iRam2011cbb4 + 4;
          iVar5 = iVar4 + iRam2011cbb0 * 0xa0;
          do {
            iVar2 = FUN_0c130c48(iVar4,uVar1,0x40);
            if (iVar2 == 0) {
              iRam200da4d4 = *(int *)(iVar4 + 0x8c) + iRam200da4d4;
            }
            iVar4 = iVar4 + 0xa0;
          } while (iVar4 != iVar5);
        }
        iVar6 = iVar6 + 1;
        uVar3 = (uint)uRam2011cbac;
      } while (iVar6 < (int)uVar3);
    }
    uRam2011cb94 = 0;
    FUN_0c130d20(6,0x2cbd5648,0x2cb8b454,0x2cd36890,iRam200da4d4);
    return;
  }
  FUN_0c130d20(3,0x2cbd566c,0x2cb8b454,0x2cd36890,uVar3);
  return;
}


