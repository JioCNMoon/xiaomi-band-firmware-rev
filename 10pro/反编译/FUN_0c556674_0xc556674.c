// FUN_0c556674 @ 0xc556674  (thumb)

int FUN_0c556674(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  byte *pbVar4;
  uint uVar5;
  uint uStack00000000;
  
  do {
    uStack00000000 = param_4;
    FUN_0c130d20(param_1);
    FUN_0c12afd0(unaff_r7 + 0x98,4,unaff_r5);
    FUN_0c12afd0(unaff_r7 + 0x9c,unaff_r5,unaff_r5);
    if (0x14 < *(byte *)(unaff_r7 + 0x9c)) {
      uStack00000000 = (uint)*(byte *)(unaff_r7 + 0x9c);
      FUN_0c130d20(3,0x2cbd4fe4,0x2cbd4ddc,0x2cd367fc);
      unaff_r6 = -1;
LAB_0c5566f4:
      uStack00000000 = unaff_r6;
      FUN_0c130d20(6,0x2cbd51ac,0x2cbd4ddc,0x2cd3679c);
      unaff_r6 = -1;
LAB_0c556708:
      FUN_0c12aea0();
      return unaff_r6;
    }
    FUN_0c12afd0(unaff_r7 + 0xa0,4);
    iVar2 = func_0x0c4c9518();
    if (iVar2 == 0) {
      bVar1 = *(byte *)(unaff_r7 + 0x9c);
      uVar5 = (uint)bVar1;
      pbVar4 = *(byte **)(unaff_r7 + 8);
      if (0x14 < uVar5) goto LAB_0c5566f4;
      **(undefined4 **)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x98);
      *pbVar4 = bVar1;
      if (uVar5 != 0) {
        func_0x0c4c8db0(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0xa0,uVar5 << 2);
      }
      FUN_0c130ab8(*(undefined4 *)(unaff_r7 + 0x118),unaff_r7 + 0x58,0x40);
      uStack00000000 = *(int *)(unaff_r7 + 0x118);
      FUN_0c130d20(6,0x2cbd5188,0x2cbd4ddc,0x2cd3679c);
      goto LAB_0c556708;
    }
    unaff_r6 = unaff_r6 + 1;
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    iVar2 = FUN_0c12afd0(unaff_r7 + 0x10,4,1);
    if (iVar2 != 1) {
      unaff_r6 = -1;
      uStack00000000 = *(undefined4 *)(unaff_r7 + 0x10);
      FUN_0c130d20(3,0x2cbd4f08,0x2cbd4ddc,0x2cd367fc);
      goto LAB_0c5566f4;
    }
    iVar2 = FUN_0c12afd0(unaff_r7 + 0x14,4);
    if (iVar2 != 1) {
      uStack00000000 = *(undefined4 *)(unaff_r7 + 0x14);
      FUN_0c130d20(3,0x2cbd4f24,0x2cbd4ddc,0x2cd367fc);
      unaff_r6 = -1;
      goto LAB_0c5566f4;
    }
    iVar2 = FUN_0c12ba08();
    if (iVar2 != 0) {
      FUN_0c130d20(6,0x2cbd4f44,0x2cbd4ddc,0x2cd367fc);
      unaff_r6 = -1;
      goto LAB_0c5566f4;
    }
    if (0x3f < (*(uint *)(unaff_r7 + 0x10) | *(uint *)(unaff_r7 + 0x14))) {
      uStack00000000 = *(uint *)(unaff_r7 + 0x10);
      FUN_0c130d20(3,0x2cbd4f58,0x2cbd4ddc,0x2cd367fc);
      unaff_r6 = -1;
      goto LAB_0c5566f4;
    }
    func_0x0c4c9520(unaff_r7 + 0x18,0,0xd8);
    iVar2 = FUN_0c12afd0(unaff_r7 + 0x18,1,*(undefined4 *)(unaff_r7 + 0x10));
    if (iVar2 != *(int *)(unaff_r7 + 0x10)) {
      FUN_0c130d20(3,0x2cbd4f8c,0x2cbd4ddc,0x2cd367fc);
      unaff_r6 = -1;
      goto LAB_0c5566f4;
    }
    uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
    *(undefined1 *)(iVar2 + unaff_r7 + 0x18) = 0;
    iVar2 = FUN_0c12afd0(unaff_r7 + 0x58,1,uVar3);
    if (iVar2 != *(int *)(unaff_r7 + 0x14)) {
      FUN_0c130d20(3,0x2cbd4fa4,0x2cbd4ddc,0x2cd367fc);
      unaff_r6 = -1;
      goto LAB_0c5566f4;
    }
    *(undefined1 *)(iVar2 + unaff_r7 + 0x58) = 0;
    param_4 = unaff_r7 + 0x18;
    param_1 = 6;
    unaff_r5 = 1;
  } while( true );
}


