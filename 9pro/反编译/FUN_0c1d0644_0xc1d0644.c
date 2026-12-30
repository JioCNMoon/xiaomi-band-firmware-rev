// FUN_0c1d0644 @ 0xc1d0644  (thumb)

void FUN_0c1d0644(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  iVar4 = param_1[4];
  iVar5 = *param_1;
  if (*(int *)(iVar4 + 0x34) == 0x50000) {
    if (*(uint *)(iVar4 + 0x38) < 7) {
      *(undefined1 *)(*(int *)(iVar4 + 0x10) + 3) = 0;
      *(undefined1 *)(*(int *)(iVar4 + 0x10) + 0x32) = 0;
    }
    else {
      uVar2 = *(uint *)(iVar4 + 0x38) & 0xffff;
      if ((uVar2 < *(ushort *)(iVar5 + 0x30)) &&
         ((int)((uint)*(ushort *)(*(int *)(iVar5 + 0x2c) + uVar2 * 2) << 0x1a) < 0)) {
        *(undefined1 *)(*(int *)(iVar4 + 0x10) + 3) = 0;
        *(undefined1 *)(*(int *)(iVar4 + 0x10) + 0x32) = 0;
        *(undefined4 *)(*(int *)(iVar4 + 0x14) + 0x10) = 0xff9e9e9e;
      }
    }
    uVar2 = *(uint *)(iVar4 + 0x38) & 0xffff;
    if ((uVar2 < *(ushort *)(iVar5 + 0x30)) && (*(short *)(*(int *)(iVar5 + 0x2c) + uVar2 * 2) < 0))
    {
      *(undefined1 *)(*(int *)(iVar4 + 0x10) + 3) = 0x66;
      iVar6 = *(int *)(iVar4 + 0x10);
      uVar1 = FUN_0c1c1386(iVar5);
      *(undefined4 *)(iVar6 + 4) = uVar1;
      uVar2 = (uint)*(ushort *)(iVar5 + 0x34);
      uVar3 = *(uint *)(iVar4 + 0x38);
      bVar7 = uVar2 == uVar3;
      if (bVar7) {
        uVar2 = 0xb2;
        uVar3 = *(uint *)(iVar4 + 0x10);
      }
      if (bVar7) {
        *(char *)(uVar3 + 3) = (char)uVar2;
      }
    }
    uVar2 = *(uint *)(iVar4 + 0x38) & 0xffff;
    if ((uVar2 < *(ushort *)(iVar5 + 0x30)) &&
       ((int)((uint)*(ushort *)(*(int *)(iVar5 + 0x2c) + uVar2 * 2) << 0x11) < 0)) {
      *(undefined1 *)(*(int *)(iVar4 + 0x10) + 0x32) = 0xff;
      iVar6 = *(int *)(iVar4 + 0x10);
      uVar1 = FUN_0c1c1386(iVar5);
      *(undefined4 *)(iVar6 + 0x2c) = uVar1;
      *(short *)(*(int *)(iVar4 + 0x10) + 0x30) = *(short *)(*(int *)(iVar4 + 0x10) + 0x30) + 1;
    }
  }
  return;
}


