// FUN_0c315a90 @ 0xc315a90  (thumb)

void FUN_0c315a90(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  byte bVar5;
  ushort uVar6;
  bool bVar7;
  
  if (param_1 == 0) {
    param_1 = *(int *)*puRam200d4e84;
  }
  iVar2 = FUN_0c3158cc(param_2);
  if (iVar2 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x8c) << 0x18 < 0) {
    uVar6 = *(ushort *)(iVar2 + 0x24);
    bVar7 = (int)((uint)uVar6 << 0x16) < 0;
    if (bVar7) {
      uVar6 = uVar6 | 0x400;
    }
    if (bVar7) {
      *(ushort *)(iVar2 + 0x24) = uVar6;
    }
  }
  if (*(char *)(param_2 + 0x16) == '\x06') {
    if ((int)((uint)*(ushort *)(iVar2 + 0x24) << 0x13) < 0) {
      uVar4 = *(undefined1 *)(iVar2 + 0x36);
    }
    else {
      uVar4 = 4;
    }
    *(undefined1 *)(param_2 + 0x16) = uVar4;
  }
  iVar3 = FUN_0c071170(0x1f);
  func_0x0c4349f0(iVar3,param_1 + 0x74,6);
  func_0x0c4349f0(iVar3 + 6,param_2);
  func_0x0c4349f0(iVar3 + 0xc,param_2 + 6,0x10);
  *(undefined1 *)(iVar3 + 0x1c) = *(undefined1 *)(param_2 + 0x16);
  *(byte *)(iVar3 + 0x1d) = (byte)(((uint)*(ushort *)(iVar2 + 0x24) << 0x15) >> 0x1f);
  bVar5 = *(byte *)(param_2 + 0x16) & 0x40;
  bVar7 = (*(byte *)(param_2 + 0x16) & 0x40) == 0;
  if (!bVar7) {
    bVar5 = 1;
  }
  if (!bVar7) {
    *(byte *)(iVar3 + 0x1e) = bVar5;
    bVar5 = *(byte *)(param_2 + 0x16);
  }
  if (bVar7) {
    *(byte *)(iVar3 + 0x1e) = bVar5;
  }
  else {
    bVar5 = bVar5 & 0xbf;
  }
  if (!bVar7) {
    *(byte *)(param_2 + 0x16) = bVar5;
  }
  FUN_0c30fba8(param_1,0,iVar3,0x1f,0x74);
  cVar1 = *(char *)(param_2 + 0x16);
  if (cVar1 == '\a') {
    uVar6 = *(ushort *)(iVar2 + 0x24) | 0x10;
  }
  else {
    if (cVar1 == '\b') {
      *(ushort *)(iVar2 + 0x24) = *(ushort *)(iVar2 + 0x24) | 0x10;
    }
    else if (cVar1 != '\x05') goto LAB_0c315b54;
    uVar6 = *(ushort *)(iVar2 + 0x24) | 8;
  }
  *(ushort *)(iVar2 + 0x24) = uVar6;
LAB_0c315b54:
  *(ushort *)(iVar2 + 0x24) = *(ushort *)(iVar2 + 0x24) | 0x1000;
  *(undefined1 *)(iVar2 + 0x36) = *(undefined1 *)(param_2 + 0x16);
  func_0x0c4349f0(iVar2 + 0x26,param_2 + 6,0x10);
  return;
}


