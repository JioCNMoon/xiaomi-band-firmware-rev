// FUN_0c22df9c @ 0xc22df9c  (thumb)

bool FUN_0c22df9c(void)

{
  undefined2 uVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  uint uVar7;
  
  if (*(int *)(in_r3 + 0x10) == 0) {
    *(undefined4 *)(unaff_r4 + 4) = 0x29a;
    if (*(int *)(unaff_r5 + 0x10) == 0) {
      *(undefined4 *)(unaff_r4 + 0x28) = 0xffffffff;
    }
    bVar3 = false;
  }
  else {
    *(undefined4 *)(unaff_r4 + 4) = 0x29a;
    if (*(int *)(unaff_r4 + 0x18) < 1) {
      bVar3 = true;
    }
    else {
      iVar4 = *(int *)(unaff_r4 + 0x14);
      uVar5 = *(undefined4 *)(unaff_r5 + 0x30);
      *(int *)(unaff_r4 + 0x14) = iVar4 + 1;
      if (*(int *)(unaff_r4 + 0x18) == 2) {
        *(char *)(*(int *)(unaff_r4 + 8) + iVar4) = (char)uVar5;
        iVar4 = *(int *)(unaff_r4 + 0x14);
        uVar5 = *(undefined4 *)(unaff_r5 + 0x30);
        *(int *)(unaff_r4 + 0x14) = iVar4 + 1;
        *(char *)(*(int *)(unaff_r4 + 8) + iVar4) = (char)((uint)uVar5 >> 8);
        iVar4 = *(int *)(unaff_r4 + 0x14);
        uVar1 = *(undefined2 *)(unaff_r5 + 0x32);
        *(int *)(unaff_r4 + 0x14) = iVar4 + 1;
        *(char *)(*(int *)(unaff_r4 + 8) + iVar4) = (char)uVar1;
        iVar4 = *(int *)(unaff_r4 + 0x14);
        uVar2 = *(undefined1 *)(unaff_r5 + 0x33);
        *(int *)(unaff_r4 + 0x14) = iVar4 + 1;
        *(undefined1 *)(*(int *)(unaff_r4 + 8) + iVar4) = uVar2;
        iVar4 = *(int *)(unaff_r4 + 0x14);
        uVar5 = *(undefined4 *)(unaff_r5 + 8);
        *(int *)(unaff_r4 + 0x14) = iVar4 + 1;
        *(char *)(*(int *)(unaff_r4 + 8) + iVar4) = (char)uVar5;
        iVar4 = *(int *)(unaff_r4 + 0x14);
        uVar5 = *(undefined4 *)(unaff_r5 + 8);
        *(int *)(unaff_r4 + 0x14) = iVar4 + 1;
        *(char *)(*(int *)(unaff_r4 + 8) + iVar4) = (char)((uint)uVar5 >> 8);
        iVar4 = *(int *)(unaff_r4 + 0x14);
        uVar1 = *(undefined2 *)(unaff_r5 + 10);
        *(int *)(unaff_r4 + 0x14) = iVar4 + 1;
        *(char *)(*(int *)(unaff_r4 + 8) + iVar4) = (char)uVar1;
        uVar2 = *(undefined1 *)(unaff_r5 + 0xb);
        iVar4 = *(int *)(unaff_r4 + 0x14);
        *(int *)(unaff_r4 + 0x14) = iVar4 + 1;
        *(undefined1 *)(*(int *)(unaff_r4 + 8) + iVar4) = uVar2;
      }
      else {
        *(char *)(*(int *)(unaff_r4 + 8) + iVar4) = (char)((uint)uVar5 >> 0x18);
        iVar4 = *(int *)(unaff_r4 + 0x14);
        *(int *)(unaff_r4 + 0x14) = iVar4 + 1;
        *(char *)(*(int *)(unaff_r4 + 8) + iVar4) = (char)((uint)uVar5 >> 0x10);
        iVar4 = *(int *)(unaff_r4 + 0x14);
        uVar1 = *(undefined2 *)(unaff_r5 + 0x30);
        *(int *)(unaff_r4 + 0x14) = iVar4 + 1;
        *(char *)(*(int *)(unaff_r4 + 8) + iVar4) = (char)((ushort)uVar1 >> 8);
        iVar4 = *(int *)(unaff_r4 + 0x14);
        *(int *)(unaff_r4 + 0x14) = iVar4 + 1;
        *(char *)(*(int *)(unaff_r4 + 8) + iVar4) = (char)uVar1;
      }
      iVar4 = *(int *)(unaff_r5 + 0x1c);
      FUN_0c233200(iVar4);
      uVar7 = *(uint *)(iVar4 + 0x14);
      if (*(uint *)(unaff_r5 + 0x10) <= *(uint *)(iVar4 + 0x14)) {
        uVar7 = *(uint *)(unaff_r5 + 0x10);
      }
      if (uVar7 != 0) {
        func_0x0c4c8db0(*(undefined4 *)(unaff_r5 + 0xc),*(undefined4 *)(iVar4 + 0x10),uVar7);
        *(uint *)(unaff_r5 + 0xc) = *(int *)(unaff_r5 + 0xc) + uVar7;
        *(uint *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + uVar7;
        *(uint *)(unaff_r5 + 0x10) = *(int *)(unaff_r5 + 0x10) - uVar7;
        *(uint *)(unaff_r5 + 0x14) = *(int *)(unaff_r5 + 0x14) + uVar7;
        iVar6 = *(int *)(iVar4 + 0x14) - uVar7;
        *(int *)(iVar4 + 0x14) = iVar6;
        if (iVar6 == 0) {
          *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar4 + 8);
        }
      }
      iVar6 = *(int *)(unaff_r4 + 0x18);
      iVar4 = iVar6;
      if (0 < iVar6) {
        iVar4 = -iVar6;
      }
      if (0 < iVar6) {
        *(int *)(unaff_r4 + 0x18) = iVar4;
      }
      bVar3 = *(int *)(unaff_r4 + 0x14) == 0;
    }
  }
  return bVar3;
}


