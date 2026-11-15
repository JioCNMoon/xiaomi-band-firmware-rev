/* Notice @ 0xc741f24 */

/* WARNING: Removing unreachable block (ram,0x0c741dfe) */
/* WARNING: Removing unreachable block (ram,0x0c741e04) */
/* WARNING: Removing unreachable block (ram,0x0c741e06) */

void Notice(void)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  uint unaff_r4;
  undefined4 uVar5;
  int *unaff_r5;
  uint uVar6;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  uint uVar7;
  
  while( true ) {
    uVar7 = unaff_r10 - unaff_r4 & 0xffff;
    if (uVar7 == 0) {
      uVar6 = unaff_r6 | 0x80;
      uVar3 = (undefined1)uVar6;
      uVar7 = 0;
    }
    else if (unaff_r6 == 0) {
      uVar3 = 2;
      uVar6 = 0;
    }
    else {
      uVar6 = 0x80;
      uVar3 = 0x80;
    }
    *(undefined1 *)(unaff_r5 + 1) = uVar3;
    iVar1 = func_0x0c72b010((uVar6 & 1) * 2 + unaff_r4 & 0xffff,0xc);
    *unaff_r5 = iVar1;
    *(undefined1 *)(iVar1 + 8) = 1;
    uVar2 = (uint)*(ushort *)(*unaff_r5 + 2);
    iVar4 = *unaff_r5 + 4;
    iVar1 = iVar4 + uVar2;
    if (unaff_r8 != 0) {
      *(char *)(iVar1 + 1) = (char)(uVar7 + unaff_r4 >> 8);
      *(char *)(iVar4 + uVar2) = (char)unaff_r10;
      iVar1 = iVar1 + 2;
    }
    func_0x0c4c8e04(iVar1,(uint)*(ushort *)(unaff_r9 + 2) + *(int *)(unaff_r7 + 0x10),unaff_r4);
    func_0x0c72b05c();
    unaff_r6 = uVar6 & 0xfe;
    if (uVar7 == 0) break;
    unaff_r5 = (int *)func_0x0c72ac68(8);
    func_0x0c72ac88(*(undefined4 *)(unaff_r7 + 0x14),unaff_r5);
    unaff_r8 = 0;
    uVar6 = *(uint *)(unaff_r7 + 8);
    if (uVar7 <= *(uint *)(unaff_r7 + 8)) {
      uVar6 = uVar7;
    }
    unaff_r4 = uVar6 & 0xffff;
    unaff_r10 = uVar7;
  }
  uVar5 = *(undefined4 *)(unaff_r7 + 4);
  func_0x0c780cb4();
  func_0x0c741cd0(*(undefined4 *)(unaff_r7 + 0x14),uVar5);
  return;
}

