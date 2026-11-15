/* XH @ 0xc0ddf30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * XH(undefined1 *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  char cVar11;
  char in_OV;
  bool bVar12;
  undefined8 uVar13;
  
  puVar9 = param_2;
  func_0x0c130d74(4,_DAT_0c0ddf7c,_DAT_0c0ddf78);
  if ((param_1 == (undefined1 *)0x0) || (param_2 == (undefined1 *)0x0)) {
    func_0x0c1241d4(uRam0c0ddf80,0x206,0);
  }
  else {
    puVar9 = param_1 + 4;
    in_OV = SBORROW4((int)puVar9,(int)param_2);
    if (puVar9 <= param_2) {
      param_1 = param_1 + 0xfe4;
      in_OV = SBORROW4((int)param_2,(int)param_1);
      if (param_2 <= param_1) {
        *(undefined4 *)(param_2 + 4) = 0;
        *(undefined4 *)(param_2 + 0xc) = 0;
        param_2[9] = 0;
        return (undefined1 *)0x0;
      }
    }
  }
  puVar5 = (undefined1 *)0x0;
  bVar12 = true;
  cVar11 = '\0';
  uVar13 = func_0x0c1241d4(uRam0c0ddf80,0x207);
  iVar3 = (int)((ulonglong)uVar13 >> 0x20);
  if (bVar12 || cVar11 != in_OV) {
    return param_2;
  }
  if ((((int)uVar13 != 0) && (iVar3 != 0xff)) && (param_2 = puVar5, puVar5 != (undefined1 *)0x0)) {
    uVar2 = func_0x0c0de1e4(*(undefined4 *)((int)uVar13 + iVar3 * 0x10 + 4));
    *puVar5 = uVar2;
    return (undefined1 *)0x0;
  }
  puVar5 = (undefined1 *)0x0;
  uVar13 = func_0x0c1241d4(uRam0c0ddfb0,0x187);
  iVar3 = (int)((ulonglong)uVar13 >> 0x20);
  if ((((int)uVar13 != 0) && (iVar3 != 0xff)) && (param_2 = puVar5, puVar5 != (undefined1 *)0x0)) {
    uVar2 = func_0x0c0de1d4(*(undefined4 *)((int)uVar13 + iVar3 * 0x10 + 4));
    *puVar5 = uVar2;
    return (undefined1 *)0x0;
  }
  uVar6 = 0;
  uVar13 = func_0x0c1241d4(uRam0c0ddfe0,0x163,0);
  puVar5 = (undefined1 *)((ulonglong)uVar13 >> 0x20);
  if (((int)uVar13 != 0) && (puVar9 = puVar5, puVar5 != (undefined1 *)0xff)) {
    func_0x0c0de1c0(*(undefined4 *)((int)uVar13 + (int)puVar5 * 0x10 + 4),uVar6);
    return (undefined1 *)0x0;
  }
  iVar7 = 0;
  uVar6 = 0xc0de00d;
  uVar13 = func_0x0c1241d4(uRam0c0de00c,0x143);
  uVar4 = (uint)((ulonglong)uVar13 >> 0x20);
  iVar3 = (int)uVar13;
  if ((iVar3 == 0) || (uVar4 == 0xff)) {
    func_0x0c1241d4(uRam0c0de0e8,0xeb,0);
  }
  else {
    if (iVar7 == 1) {
      return (undefined1 *)0x0;
    }
    if (iVar7 == 2) {
      iVar7 = iVar3 + uVar4 * 0x10;
      *(undefined1 *)(iVar7 + 0xd) = 1;
      iVar10 = uVar4 * 0x10;
      uVar8 = *(uint *)(iVar7 + 4) & 0xfffff8ff;
      *(uint *)(iVar7 + 4) = uVar8;
      switch(puVar9) {
      case (undefined1 *)0x0:
        puVar5 = (undefined1 *)0x0;
        *(undefined1 *)(iVar10 + iVar3 + 0xd) = 0;
        uVar8 = *(uint *)(iVar7 + 4);
        puVar9 = puVar5;
        break;
      default:
        puVar5 = (undefined1 *)(uint)*(byte *)(iVar3 + iVar10 + 0xd);
        puVar9 = (undefined1 *)0xffffffea;
        break;
      case (undefined1 *)0x5:
        puVar5 = (undefined1 *)(uint)*(byte *)(iVar3 + iVar10 + 0xd);
        uVar8 = uVar8 | 0x300;
        puVar9 = (undefined1 *)0x0;
        break;
      case (undefined1 *)0x6:
        puVar5 = (undefined1 *)(uint)*(byte *)(iVar3 + iVar10 + 0xd);
        uVar8 = uVar8 | 0x100;
        puVar9 = (undefined1 *)0x0;
        break;
      case (undefined1 *)0x9:
        puVar5 = (undefined1 *)(uint)*(byte *)(iVar3 + iVar10 + 0xd);
        uVar8 = uVar8 | 0x200;
        puVar9 = (undefined1 *)0x0;
        break;
      case (undefined1 *)0xa:
        puVar5 = (undefined1 *)(uint)*(byte *)(iVar3 + iVar10 + 0xd);
        puVar9 = (undefined1 *)0x0;
        break;
      case (undefined1 *)0xe:
        puVar5 = (undefined1 *)(uint)*(byte *)(iVar3 + iVar10 + 0xd);
        uVar8 = uVar8 | 0x400;
        puVar9 = (undefined1 *)0x0;
      }
      uVar1 = uRam0c0de0ec;
      uVar8 = uVar8 & 0xff00ff00 | uVar4 | 0x10000;
      *(uint *)(iVar3 + (short)((ulonglong)uVar13 >> 0x20) * 0x10 + 4) = uVar8;
      func_0x0c16040a(uVar4,puVar5,uVar8,uVar1,param_2,param_1,&stack0x00000014,uVar6);
      return puVar9;
    }
    if (iVar7 != 0xf) {
      return (undefined1 *)0x0;
    }
  }
  func_0x0c0de194(puVar9);
  return (undefined1 *)0x0;
}

