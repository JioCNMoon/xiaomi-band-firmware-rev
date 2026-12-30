// FUN_0c744cd0 @ 0xc744cd0  (FUN_0c3a2658)

void FUN_0c744cd0(int *param_1)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined2 uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  
  iVar7 = param_1[1];
  if (iVar7 != 0) {
    *(short *)(iVar7 + 0x34) = (short)param_1[6];
    *(short *)(iVar7 + 0x36) = (short)param_1[0x11];
    if (((int)((uint)*(ushort *)((int)param_1 + 0x36) << 0x19) < 0) ||
       ((int)((uint)*(ushort *)((int)param_1 + 0x62) << 0x19) < 0)) {
      *(ushort *)(iVar7 + 0x5e) = *(ushort *)(iVar7 + 0x5e) | 0x40;
    }
    *(undefined1 *)(iVar7 + 0x46) = *(undefined1 *)((int)param_1 + 0x4e);
    uVar4 = *(undefined2 *)((int)param_1 + 0x1a);
    *(undefined2 *)(iVar7 + 0x42) = 100;
    *(undefined2 *)(iVar7 + 0x40) = uVar4;
    *(undefined2 *)(iVar7 + 0x3a) = uVar4;
    *(short *)(iVar7 + 0x3c) = (short)param_1[7];
    uVar5 = *(ushort *)((int)param_1 + 0x46) >> 2;
    if (uVar5 < 100) {
      uVar5 = 100;
    }
    *(ushort *)(iVar7 + 0x44) = uVar5;
    *(ushort *)(iVar7 + 0x3e) = uVar5;
    uVar2 = func_0x0c740b30(param_1);
    uVar5 = *(ushort *)(iVar7 + 0x5e);
    *(undefined1 *)(iVar7 + 0x47) = uVar2;
    bVar8 = (uVar5 & 0x40) == 0;
    if (bVar8) {
      iVar3 = 6;
    }
    else {
      iVar3 = 8;
    }
    *(ushort *)(iVar7 + 0x48) = (ushort)iVar3 | (ushort)(iVar3 << 8);
    if (bVar8) {
      uVar2 = 8;
    }
    else {
      uVar2 = 10;
    }
    if (((char)param_1[0x10] == '\0') && ((char)param_1[0x1b] == '\0')) {
      uVar6 = uVar5 & 0xffffff7f;
    }
    else {
      *(undefined1 *)(iVar7 + 0x49) = uVar2;
      uVar6 = uVar5 | 0x80;
    }
    uVar4 = 0x3fff;
    if ((uVar5 & 0x40) == 0) {
      uVar4 = 0x3f;
    }
    *(ushort *)(iVar7 + 0x5e) = (ushort)uVar6;
    *(undefined2 *)(iVar7 + 0x38) = *(undefined2 *)((int)param_1 + 0x4a);
    *(short *)(iVar7 + 100) = (short)param_1[0x1d];
    uVar1 = *(undefined2 *)((int)param_1 + 0x76);
    *(undefined2 *)(iVar7 + 0x5a) = uVar4;
    *(undefined2 *)(iVar7 + 0x66) = uVar1;
    *(undefined2 *)(iVar7 + 0x62) = *(undefined2 *)(*param_1 + 0x26);
    if ((int)(uVar6 << 0x13) < 0) {
      *(ushort *)(iVar7 + 0x5e) = (ushort)uVar6 & 0xefff;
      FUN_0c744c48(iVar7,2);
    }
    uVar6 = (uint)*(ushort *)(iVar7 + 0x5e);
    if ((int)(uVar6 << 0x14) < 0) {
      *(ushort *)(iVar7 + 0x5e) = *(ushort *)(iVar7 + 0x5e) & 0xf7ff;
      FUN_0c744c48(iVar7,1);
      uVar6 = (uint)*(ushort *)(iVar7 + 0x5e);
    }
    if ((int)(uVar6 << 0x15) < 0) {
      *(ushort *)(iVar7 + 0x5e) = (ushort)uVar6 & 0xfbff;
      FUN_0c744c48(iVar7,0);
      return;
    }
  }
  return;
}


