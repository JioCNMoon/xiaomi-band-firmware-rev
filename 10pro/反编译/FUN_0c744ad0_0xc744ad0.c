// FUN_0c744ad0 @ 0xc744ad0  (thumb)

void FUN_0c744ad0(int param_1)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  undefined2 uVar6;
  int *unaff_r5;
  int unaff_r6;
  undefined2 unaff_r8;
  bool bVar7;
  
  func_0x0c4c8980();
  if (unaff_r6 != 0) {
    *(undefined2 *)(param_1 + 0x34) = *(undefined2 *)(unaff_r6 + 0x18);
    *(undefined2 *)(param_1 + 0x36) = *(undefined2 *)(unaff_r6 + 0x44);
    if (((int)((uint)*(ushort *)(unaff_r6 + 0x36) << 0x19) < 0) ||
       ((int)((uint)*(ushort *)(unaff_r6 + 0x62) << 0x19) < 0)) {
      *(undefined2 *)(param_1 + 0x5e) = 0x40;
    }
    *(undefined1 *)(param_1 + 0x46) = *(undefined1 *)(unaff_r6 + 0x4e);
    uVar6 = *(undefined2 *)(unaff_r6 + 0x1a);
    *(undefined2 *)(param_1 + 0x42) = 100;
    *(undefined2 *)(param_1 + 0x40) = uVar6;
    *(undefined2 *)(param_1 + 0x3a) = uVar6;
    *(undefined2 *)(param_1 + 0x3c) = *(undefined2 *)(unaff_r6 + 0x1c);
    uVar4 = *(ushort *)(unaff_r6 + 0x46) >> 2;
    if (uVar4 < 100) {
      uVar4 = 100;
    }
    *(ushort *)(param_1 + 0x44) = uVar4;
    *(ushort *)(param_1 + 0x3e) = uVar4;
    uVar2 = FUN_0c740b30();
    uVar4 = *(ushort *)(param_1 + 0x5e);
    *(undefined1 *)(param_1 + 0x47) = uVar2;
    bVar7 = (uVar4 & 0x40) == 0;
    if (bVar7) {
      iVar3 = 6;
    }
    else {
      iVar3 = 8;
    }
    *(ushort *)(param_1 + 0x48) = (ushort)iVar3 | (ushort)(iVar3 << 8);
    if (bVar7) {
      uVar2 = 8;
    }
    else {
      uVar2 = 10;
    }
    if ((*(char *)(unaff_r6 + 0x40) == '\0') && (*(char *)(unaff_r6 + 0x6c) == '\0')) {
      uVar5 = uVar4 & 0xff7f;
    }
    else {
      *(undefined1 *)(param_1 + 0x49) = uVar2;
      uVar5 = uVar4 | 0x80;
    }
    *(ushort *)(param_1 + 0x5e) = uVar5;
    uVar6 = 0x3fff;
    if ((uVar4 & 0x40) == 0) {
      uVar6 = 0x3f;
    }
    *(undefined2 *)(param_1 + 0x38) = *(undefined2 *)(unaff_r6 + 0x4a);
    *(undefined2 *)(param_1 + 100) = *(undefined2 *)(unaff_r6 + 0x74);
    uVar1 = *(undefined2 *)(unaff_r6 + 0x76);
    *(undefined2 *)(param_1 + 0x5a) = uVar6;
    *(undefined2 *)(param_1 + 0x66) = uVar1;
  }
  *(int *)(param_1 + 0x18) = unaff_r6;
  *(undefined2 *)(param_1 + 0x62) = unaff_r8;
  *(undefined2 *)(param_1 + 0x60) = 0x200;
  *unaff_r5 = param_1;
  return;
}


