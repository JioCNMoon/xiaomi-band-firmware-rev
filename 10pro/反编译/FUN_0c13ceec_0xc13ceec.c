// FUN_0c13ceec @ 0xc13ceec  (thumb)

int FUN_0c13ceec(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar6;
  char cVar7;
  char cVar8;
  undefined1 auStack_28 [16];
  
  if ((param_1 != 0) && (iVar6 = *(int *)(param_1 + 4), unaff_r4 = param_1, iVar6 != 0)) {
    uVar1 = FUN_0c128a0c(*(undefined4 *)(iVar6 + 0x20),auStack_28,0x10);
    iVar2 = FUN_0c12a8bc(param_1 + 0xc,0x50,0x2cb2afac,uVar1);
    uVar1 = FUN_0c128a0c(*(undefined4 *)(iVar6 + 0x24),auStack_28,0x10);
    iVar3 = FUN_0c12a8bc(iVar2 + 0xc + param_1,0x50 - iVar2,0x2cb2afbc,uVar1);
    iVar2 = iVar2 + iVar3;
    uVar1 = FUN_0c128a0c(*(undefined4 *)(iVar6 + 0x28),auStack_28,0x10);
    iVar6 = FUN_0c12a8bc(param_1 + iVar2 + 0xc,0x50 - iVar2,0x2cb2afc8,uVar1);
    return iVar6 + iVar2;
  }
  iVar6 = FUN_0c124180(0x2cb2af80,0x121,0);
  cVar8 = '\0';
  if ((iVar6 != 0) && (unaff_r6 = *(int *)(iVar6 + 4), unaff_r5 = iVar6, unaff_r6 != 0)) {
    if ((int)(*(uint *)(unaff_r6 + 0x14) << 0x1d) < 0) {
      uVar1 = 0x2cb2afd4;
    }
    else if ((*(uint *)(unaff_r6 + 0x14) & 2) == 0) {
      uVar1 = 0x2cb3e03c;
    }
    else {
      uVar1 = 0x2ccae250;
    }
    if (*(char *)(unaff_r6 + 0x18) == '\x01') {
      uVar4 = 0x2cb2afdc;
    }
    else {
      uVar4 = 0x2cb2affc;
    }
    iVar2 = FUN_0c12a8bc(iVar6 + 0xc,0x50,uVar4,unaff_r6 + 4,unaff_r4);
    iVar3 = FUN_0c12a8bc(iVar2 + 0xc + iVar6,0x50 - iVar2,0x2cb2b014,uVar1);
    iVar2 = iVar2 + iVar3;
    iVar6 = FUN_0c12a8bc(iVar2 + 0xc + iVar6,0x50 - iVar2,0x2cb2b01c,
               (uint)*(ushort *)(unaff_r6 + 0x1c) - (uint)*(byte *)(unaff_r6 + 0x19));
    return iVar6 + iVar2;
  }
  cVar7 = '\0';
  FUN_0c124180(0x2cb2af80,0xbd,0);
  if (cVar7 == cVar8) {
    bVar5 = *(byte *)(*(int *)(unaff_r5 + 4) + 0x24) & 0x7f;
    if (unaff_r6 << 0x14 < 0) {
      bVar5 = bVar5 | 0x48;
    }
    else {
      bVar5 = bVar5 | 0x40;
    }
    *(byte *)(*(int *)(unaff_r5 + 4) + 0x24) = bVar5;
  }
  truncated();
  return unaff_r4;
}


