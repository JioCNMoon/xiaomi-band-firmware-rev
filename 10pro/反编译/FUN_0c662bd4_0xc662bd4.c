// FUN_0c662bd4 @ 0xc662bd4  (thumb)

void FUN_0c662bd4(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  short unaff_r6;
  ushort uVar4;
  int unaff_r7;
  int in_r12;
  
  iVar3 = iRam200e09c0;
  *(undefined1 *)(unaff_r7 + 4 + unaff_r6 * 2) = 2;
  bVar1 = (char)unaff_r6 + 1;
  uVar4 = (ushort)bVar1;
  *(undefined1 *)(unaff_r7 + 4 + unaff_r6 * 2 + 1) = *(undefined1 *)(iVar3 + 2);
  iVar3 = iRam200e09c0;
  if (in_r12 != 0) {
    iVar2 = (int)(short)(ushort)bVar1;
    *(undefined1 *)(unaff_r7 + 4 + iVar2 * 2) = 3;
    uVar4 = uVar4 + 1 & 0xff;
    *(undefined1 *)(unaff_r7 + 4 + iVar2 * 2 + 1) = *(undefined1 *)(iVar3 + 6);
  }
  if (param_1 != 0) {
    iVar3 = (int)(short)uVar4;
    *(undefined1 *)(unaff_r7 + 4 + iVar3 * 2) = 5;
    uVar4 = uVar4 + 1 & 0xff;
    *(undefined1 *)(unaff_r7 + 4 + iVar3 * 2 + 1) = *(undefined1 *)(iRam200e09c0 + 7);
  }
  if ((param_4 & 0xf0000) == 0) {
    if ((param_4 & 0x100000) != 0) goto LAB_0c662c5c;
    if ((param_4 & 0x600000) != 0) goto LAB_0c662c74;
    if (uVar4 == 0) {
      if ((int)((uint)*(ushort *)(unaff_r4 + 0x4a) << 0x1b) < 0) {
        *(ushort *)(unaff_r4 + 0x4a) = *(ushort *)(unaff_r4 + 0x4a) & 0xffef;
        *(undefined1 *)(unaff_r7 + 0x24) = 0;
        FUN_0c661dc4(0x1e,unaff_r7 + 0x24);
      }
      goto LAB_0c662cb8;
    }
  }
  else {
    iVar3 = (int)(short)uVar4;
    uVar4 = uVar4 + 1 & 0xff;
    *(undefined2 *)(unaff_r7 + iVar3 * 2 + 4) = 0x180;
    if ((param_4 & 0x100000) != 0) {
LAB_0c662c5c:
      iVar3 = (int)(short)uVar4;
      uVar4 = uVar4 + 1 & 0xff;
      *(undefined2 *)(unaff_r7 + iVar3 * 2 + 4) = 0x181;
    }
    if ((param_4 & 0x600000) != 0) {
LAB_0c662c74:
      iVar3 = (int)(short)uVar4;
      uVar4 = uVar4 + 1 & 0xff;
      *(undefined2 *)(unaff_r7 + iVar3 * 2 + 4) = 0x182;
    }
  }
  iVar3 = (**(code **)(iRam201287f8 + 0x34))();
  if (iVar3 == 1) {
    *(undefined2 *)(unaff_r7 + 0x26) = *(undefined2 *)(unaff_r4 + 0x48);
    *(undefined2 *)(unaff_r7 + 0x24) = 0x200;
    FUN_0c66c990(4,unaff_r7 + 0x24);
  }
  *(undefined4 *)(unaff_r4 + 0x124) = unaff_r5;
  FUN_0c66cd88(uVar4,unaff_r7 + 4,&UNK_0c722951);
  *(ushort *)(unaff_r4 + 0x4a) = *(ushort *)(unaff_r4 + 0x4a) | 0x20;
  FUN_0c66ce8c(&UNK_0c722a05);
LAB_0c662cb8:
  *(undefined1 *)(unaff_r4 + 0x50) = 0xff;
  *(undefined2 *)(unaff_r4 + 0x52) = 0xffff;
  return;
}


