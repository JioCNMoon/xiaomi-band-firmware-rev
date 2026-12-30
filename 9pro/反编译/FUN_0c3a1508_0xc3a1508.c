// FUN_0c3a1508 @ 0xc3a1508  (thumb)

void FUN_0c3a1508(int param_1,int param_2)

{
  ushort uVar1;
  int unaff_r4;
  int unaff_r7;
  char in_NG;
  bool in_ZR;
  char in_OV;
  bool bVar2;
  
  if (!in_ZR && in_NG == in_OV) {
    param_1 = 1;
  }
  *(byte *)(unaff_r4 + 0x20) = *(byte *)(unaff_r4 + 0x20) | 0x10;
  if ((*(ushort *)(unaff_r4 + 0x1a) & 2) != param_1 * 2) {
    bVar2 = (int)((uint)*(byte *)(unaff_r4 + 0xc) << 0x1f) < 0;
    if (bVar2) {
      param_2 = *(int *)(unaff_r4 + 0x14);
    }
    if (!bVar2) {
      param_2 = unaff_r4 + 0xd;
    }
    FUN_0c468c9a(unaff_r7 + 4,param_2,*(undefined2 *)(unaff_r4 + 0x18));
    if (param_1 * 2 == 0) {
      uVar1 = *(ushort *)(unaff_r7 + 0x16) & 0xfffd;
    }
    else {
      uVar1 = *(ushort *)(unaff_r7 + 0x16) | 2;
    }
    *(ushort *)(unaff_r7 + 0x16) = uVar1;
    FUN_0c39f5fe();
    FUN_0c0761d8(unaff_r7 + 8);
  }
  return;
}


