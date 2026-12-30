// FUN_0c40bc6c @ 0xc40bc6c  (thumb)

uint FUN_0c40bc6c(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  uint uVar3;
  uint unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  uint uStack00000004;
  
  while( true ) {
    *(undefined1 *)(*(int *)(unaff_r4 + 0xe08) + unaff_r8 + 0x38) = 1;
    unaff_r5 = unaff_r5 + 1 & 0xffff;
    if (*(ushort *)(*(int *)(unaff_r4 + 0xe08) + 0x740) < unaff_r5) break;
    unaff_r8 = unaff_r5 - 1;
    uStack00000004 = unaff_r8;
    city_list_create(4,0x2c75e582);
  }
  iVar1 = *(int *)(unaff_r4 + 0xe08);
  if ((iVar1 == 0) || (*(byte *)(iVar1 + 0x748) == 0)) {
    uVar3 = 4;
  }
  else {
    uVar3 = (uint)*(byte *)((*(byte *)(iVar1 + 0x748) - 1) * 0xc + iVar1 + 0x74c);
    uStack00000004 = uVar3;
    city_list_create(4,0x2c75e582,0x2c763e69,0x45);
  }
  uVar2 = (uint)*(ushort *)(*(int *)(unaff_r4 + 0xe08) + 0x740);
  if (uVar2 != 0) {
    uVar3 = (uint)*(byte *)(*(int *)(unaff_r4 + 0xe08) + uVar2 + 0x37);
    uStack00000004 = uVar3;
    city_list_create(4,0x2c75e582,0x2c763e81,0x45);
    if (uVar3 < 2) {
      uVar3 = 1;
      iVar1 = *(int *)(unaff_r4 + 0xe08);
      *(undefined4 *)(iVar1 + 0x28) = unaff_r7;
      *(undefined4 *)(iVar1 + 0x2c) = unaff_r6;
    }
    else if (uVar3 != 2) {
      uVar3 = 3;
    }
  }
  return uVar3;
}


