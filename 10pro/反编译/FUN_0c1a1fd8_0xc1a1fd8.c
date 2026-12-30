// FUN_0c1a1fd8 @ 0xc1a1fd8  (thumb)

void FUN_0c1a1fd8(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  uint unaff_r8;
  
  *(undefined1 *)(unaff_r5 + 8) = param_3;
  *(undefined1 *)(unaff_r5 + 9) = *(undefined1 *)(unaff_r4 + 7);
  uVar2 = (ushort)((unaff_r8 & 0xff) << 8) | (ushort)(unaff_r8 >> 8) & 0xff;
  *(undefined1 *)(unaff_r5 + 10) = *(undefined1 *)(unaff_r4 + 2);
  *(undefined2 *)(unaff_r5 + 0xb) = *(undefined2 *)((int)unaff_r4 + 9);
  if (*(char *)(unaff_r4 + 7) == '\0') {
    *(ushort *)(unaff_r5 + 0xd) = uVar2;
    iVar4 = unaff_r5 + 0xf;
  }
  else {
    uVar3 = unaff_r4[1];
    iVar4 = unaff_r5 + 0x15;
    *(undefined4 *)(unaff_r5 + 0xd) = *unaff_r4;
    *(undefined4 *)(unaff_r5 + 0x11) = uVar3;
    func_0x0c4c8db0(iVar4,(int)unaff_r4 + 0x1d,*(undefined1 *)(unaff_r4 + 7));
    bVar1 = *(byte *)(unaff_r4 + 7);
    *(ushort *)(iVar4 + (uint)bVar1) = uVar2;
    iVar4 = iVar4 + (uint)bVar1 + 2;
  }
  *unaff_r6 = iVar4 - unaff_r5;
  return;
}


