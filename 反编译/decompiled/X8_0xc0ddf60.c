/* X8 @ 0xc0ddf60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * X8(void)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int in_r3;
  undefined1 *unaff_r4;
  int iVar9;
  char cVar10;
  char in_OV;
  bool bVar11;
  undefined8 uVar12;
  
  func_0x0c1241d4(_DAT_0c0ddf80,0x206,0);
  puVar5 = (undefined1 *)0x0;
  bVar11 = true;
  cVar10 = '\0';
  uVar12 = func_0x0c1241d4(_DAT_0c0ddf80,0x207);
  iVar2 = (int)((ulonglong)uVar12 >> 0x20);
  if (bVar11 || cVar10 != in_OV) {
    return unaff_r4;
  }
  if ((((int)uVar12 != 0) && (iVar2 != 0xff)) && (unaff_r4 = puVar5, puVar5 != (undefined1 *)0x0)) {
    uVar1 = func_0x0c0de1e4(*(undefined4 *)((int)uVar12 + iVar2 * 0x10 + 4));
    *puVar5 = uVar1;
    return (undefined1 *)0x0;
  }
  puVar5 = (undefined1 *)0x0;
  uVar12 = func_0x0c1241d4(uRam0c0ddfb0,0x187);
  iVar2 = (int)((ulonglong)uVar12 >> 0x20);
  if ((((int)uVar12 != 0) && (iVar2 != 0xff)) && (unaff_r4 = puVar5, puVar5 != (undefined1 *)0x0)) {
    uVar1 = func_0x0c0de1d4(*(undefined4 *)((int)uVar12 + iVar2 * 0x10 + 4));
    *puVar5 = uVar1;
    return (undefined1 *)0x0;
  }
  uVar6 = 0;
  uVar12 = func_0x0c1241d4(uRam0c0ddfe0,0x163,0);
  iVar2 = (int)((ulonglong)uVar12 >> 0x20);
  if (((int)uVar12 != 0) && (in_r3 = iVar2, iVar2 != 0xff)) {
    func_0x0c0de1c0(*(undefined4 *)((int)uVar12 + iVar2 * 0x10 + 4),uVar6);
    return (undefined1 *)0x0;
  }
  iVar7 = 0;
  uVar12 = func_0x0c1241d4(uRam0c0de00c,0x143);
  uVar3 = (uint)((ulonglong)uVar12 >> 0x20);
  iVar2 = (int)uVar12;
  if ((iVar2 == 0) || (uVar3 == 0xff)) {
    func_0x0c1241d4(uRam0c0de0e8,0xeb,0);
  }
  else {
    if (iVar7 == 1) {
      return (undefined1 *)0x0;
    }
    if (iVar7 == 2) {
      iVar7 = iVar2 + uVar3 * 0x10;
      *(undefined1 *)(iVar7 + 0xd) = 1;
      iVar9 = uVar3 * 0x10;
      uVar8 = *(uint *)(iVar7 + 4) & 0xfffff8ff;
      *(uint *)(iVar7 + 4) = uVar8;
      switch(in_r3) {
      case 0:
        puVar4 = (undefined1 *)0x0;
        *(undefined1 *)(iVar9 + iVar2 + 0xd) = 0;
        uVar8 = *(uint *)(iVar7 + 4);
        puVar5 = puVar4;
        break;
      default:
        puVar4 = (undefined1 *)(uint)*(byte *)(iVar2 + iVar9 + 0xd);
        puVar5 = (undefined1 *)0xffffffea;
        break;
      case 5:
        puVar4 = (undefined1 *)(uint)*(byte *)(iVar2 + iVar9 + 0xd);
        uVar8 = uVar8 | 0x300;
        puVar5 = (undefined1 *)0x0;
        break;
      case 6:
        puVar4 = (undefined1 *)(uint)*(byte *)(iVar2 + iVar9 + 0xd);
        uVar8 = uVar8 | 0x100;
        puVar5 = (undefined1 *)0x0;
        break;
      case 9:
        puVar4 = (undefined1 *)(uint)*(byte *)(iVar2 + iVar9 + 0xd);
        uVar8 = uVar8 | 0x200;
        puVar5 = (undefined1 *)0x0;
        break;
      case 10:
        puVar4 = (undefined1 *)(uint)*(byte *)(iVar2 + iVar9 + 0xd);
        puVar5 = (undefined1 *)0x0;
        break;
      case 0xe:
        puVar4 = (undefined1 *)(uint)*(byte *)(iVar2 + iVar9 + 0xd);
        uVar8 = uVar8 | 0x400;
        puVar5 = (undefined1 *)0x0;
      }
      uVar6 = uRam0c0de0ec;
      uVar8 = uVar8 & 0xff00ff00 | uVar3 | 0x10000;
      *(uint *)(iVar2 + (short)((ulonglong)uVar12 >> 0x20) * 0x10 + 4) = uVar8;
      func_0x0c16040a(uVar3,puVar4,uVar8,uVar6,unaff_r4);
      return puVar5;
    }
    if (iVar7 != 0xf) {
      return (undefined1 *)0x0;
    }
  }
  func_0x0c0de194(in_r3);
  return (undefined1 *)0x0;
}

