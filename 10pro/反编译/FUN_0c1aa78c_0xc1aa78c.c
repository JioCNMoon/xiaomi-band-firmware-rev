// FUN_0c1aa78c @ 0xc1aa78c  (thumb)

void FUN_0c1aa78c(void)

{
  int iVar1;
  ushort *puVar2;
  int *unaff_r4;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  int unaff_r7;
  uint unaff_r8;
  int iVar8;
  int unaff_r9;
  int unaff_r10;
  
  iVar3 = unaff_r8 + 9;
  *(ushort *)(unaff_r10 + 7) = (ushort)((unaff_r8 & 0xff) << 8) | (ushort)(unaff_r8 >> 8) & 0xff;
  iVar1 = *unaff_r4;
  puVar2 = (ushort *)(unaff_r8 + 4 + unaff_r9);
  if (*(char *)(iVar1 + 0xe) == '\x01') {
    iVar8 = *(int *)(unaff_r4[0x10] + 0x734);
    if ((((iVar8 != 0) || (iVar8 = *(int *)(iVar1 + 0xdc), iVar8 != 0)) ||
        (iVar8 = *(int *)(unaff_r4[0x10] + 0x1c0), iVar8 != 0)) ||
       (iVar8 = *(int *)(iVar1 + 0x70), iVar8 != 0)) {
      uVar7 = 0;
      *(int *)(unaff_r7 + 0x24) = iVar3;
      while (*(int *)(iVar8 + 0x1c) != 0) {
        uVar4 = *(uint *)(iVar8 + 0x48);
        if (((ushort *)(unaff_r10 + 0x4000) < puVar2) ||
           (uVar5 = uVar4 & 0xffff, (uint)((unaff_r10 + 0x4000) - (int)puVar2) < uVar5 + 2)) break;
        *puVar2 = (ushort)((uVar4 & 0xff) << 8) | (ushort)((uVar4 & 0xffff) >> 8);
        iVar1 = func_0x0c4c8db0(puVar2 + 1,*(undefined4 *)(iVar8 + 0x4c),uVar5);
        iVar8 = *(int *)(iVar8 + 0x150);
        puVar2 = (ushort *)(iVar1 + uVar5);
        uVar7 = (uVar4 & 0xffff) + (uVar7 + 2 & 0xffff) & 0xffff;
        if (iVar8 == 0) break;
      }
      uVar6 = (ushort)((uVar7 & 0xff) << 8) | (ushort)(uVar7 >> 8);
      iVar3 = *(int *)(unaff_r7 + 0x24);
      goto LAB_0c1aa7ac;
    }
  }
  uVar6 = 0;
LAB_0c1aa7ac:
  unaff_r4[0x38] = (int)puVar2 - unaff_r10;
  unaff_r4[0x37] = 0x16;
  *(undefined1 *)unaff_r4[0x36] = 0xd;
  *(ushort *)(unaff_r4[0x36] + iVar3) = uVar6;
  FUN_0c1a32f8(unaff_r4,1);
  return;
}


