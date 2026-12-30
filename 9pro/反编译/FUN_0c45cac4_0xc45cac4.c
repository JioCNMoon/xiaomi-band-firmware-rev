// FUN_0c45cac4 @ 0xc45cac4  (thumb)

void FUN_0c45cac4(byte *param_1,ushort *param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  
  bVar2 = 0;
  iVar1 = 0x200bc0ac;
  uVar4 = (uint)bRam200bc1ef;
  *param_1 = 0;
  if (cRam200bc1ec != '\0') {
    iVar3 = 0;
    while ((iVar3 < (int)uVar4 && (bVar2 < 3))) {
      if (-1 < (int)((uint)*(byte *)(iVar1 + 0x19) << 0x1a)) {
        *param_2 = *(byte *)(iVar1 + 0x18) | 0x400;
        *(undefined1 *)(param_2 + 1) = *(undefined1 *)(iVar1 + 0x19);
        bVar2 = bVar2 + 1;
        *(undefined1 *)((int)param_2 + 3) = *(undefined1 *)(iVar1 + 0x2d);
        *(undefined1 *)((int)param_2 + 7) = *(undefined1 *)(iVar1 + 0x2e);
        *(undefined1 *)((int)param_2 + 0x15) = *(undefined1 *)(iVar1 + 0x31);
        *(undefined1 *)(param_2 + 0xb) = *(undefined1 *)(iVar1 + 0x32);
        *(undefined1 *)((int)param_2 + 0x17) = *(undefined1 *)(iVar1 + 0x33);
        *(undefined1 *)(param_2 + 0xc) = *(undefined1 *)(iVar1 + 0x34);
        func_0x0c4349f0(param_2 + 2,iVar1 + 0x1c,*(undefined1 *)(iVar1 + 0x2d));
        func_0x0c4349f0(param_2 + 4,iVar1 + 0x20,(uint)*(byte *)(iVar1 + 0x2e) * 0xc);
        param_2 = param_2 + 0xd;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + 0x3c;
    }
    *param_1 = bVar2;
  }
  return;
}


