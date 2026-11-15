// FUN_0c0ddedc @ 0xc0ddedc  (FUN_0c3a2658)

undefined1 * FUN_0c0ddedc(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  char cVar10;
  char in_OV;
  bool bVar11;
  undefined8 uVar12;
  
  puVar8 = param_2;
  func_0x0c130d20(4,0x2cb23790,0x2ccbdd58);
  if ((param_1 == (undefined1 *)0x0) || (param_2 == (undefined1 *)0x0)) {
    func_0x0c124180(0x2cb2374c,0x206,0);
  }
  else {
    puVar8 = param_1 + 4;
    in_OV = SBORROW4((int)puVar8,(int)param_2);
    if (puVar8 <= param_2) {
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
  puVar4 = (undefined1 *)0x0;
  bVar11 = true;
  cVar10 = '\0';
  uVar12 = func_0x0c124180(0x2cb2374c,0x207);
  iVar2 = (int)((ulonglong)uVar12 >> 0x20);
  if (bVar11 || cVar10 != in_OV) {
    return param_2;
  }
  if ((((int)uVar12 != 0) && (iVar2 != 0xff)) && (param_2 = puVar4, puVar4 != (undefined1 *)0x0)) {
    uVar1 = func_0x0c0de190(*(undefined4 *)((int)uVar12 + iVar2 * 0x10 + 4));
    *puVar4 = uVar1;
    return (undefined1 *)0x0;
  }
  puVar4 = (undefined1 *)0x0;
  uVar12 = func_0x0c124180(0x2cb2374c,0x187);
  iVar2 = (int)((ulonglong)uVar12 >> 0x20);
  if ((((int)uVar12 != 0) && (iVar2 != 0xff)) && (param_2 = puVar4, puVar4 != (undefined1 *)0x0)) {
    uVar1 = func_0x0c0de180(*(undefined4 *)((int)uVar12 + iVar2 * 0x10 + 4));
    *puVar4 = uVar1;
    return (undefined1 *)0x0;
  }
  uVar5 = 0;
  uVar12 = func_0x0c124180(0x2cb2374c,0x163,0);
  puVar4 = (undefined1 *)((ulonglong)uVar12 >> 0x20);
  if (((int)uVar12 != 0) && (puVar8 = puVar4, puVar4 != (undefined1 *)0xff)) {
    func_0x0c0de16c(*(undefined4 *)((int)uVar12 + (int)puVar4 * 0x10 + 4),uVar5);
    return (undefined1 *)0x0;
  }
  iVar6 = 0;
  uVar5 = 0xc0ddfb9;
  uVar12 = func_0x0c124180(0x2cb2374c,0x143);
  uVar3 = (uint)((ulonglong)uVar12 >> 0x20);
  iVar2 = (int)uVar12;
  if ((iVar2 == 0) || (uVar3 == 0xff)) {
    func_0x0c124180(0x2cb2374c,0xeb,0);
  }
  else {
    if (iVar6 == 1) {
      return (undefined1 *)0x0;
    }
    if (iVar6 == 2) {
      iVar6 = iVar2 + uVar3 * 0x10;
      *(undefined1 *)(iVar6 + 0xd) = 1;
      iVar9 = uVar3 * 0x10;
      uVar7 = *(uint *)(iVar6 + 4) & 0xfffff8ff;
      *(uint *)(iVar6 + 4) = uVar7;
      switch(puVar8) {
      case (undefined1 *)0x0:
        puVar4 = (undefined1 *)0x0;
        *(undefined1 *)(iVar9 + iVar2 + 0xd) = 0;
        uVar7 = *(uint *)(iVar6 + 4);
        puVar8 = puVar4;
        break;
      default:
        puVar4 = (undefined1 *)(uint)*(byte *)(iVar2 + iVar9 + 0xd);
        puVar8 = (undefined1 *)0xffffffea;
        break;
      case (undefined1 *)0x5:
        puVar4 = (undefined1 *)(uint)*(byte *)(iVar2 + iVar9 + 0xd);
        uVar7 = uVar7 | 0x300;
        puVar8 = (undefined1 *)0x0;
        break;
      case (undefined1 *)0x6:
        puVar4 = (undefined1 *)(uint)*(byte *)(iVar2 + iVar9 + 0xd);
        uVar7 = uVar7 | 0x100;
        puVar8 = (undefined1 *)0x0;
        break;
      case (undefined1 *)0x9:
        puVar4 = (undefined1 *)(uint)*(byte *)(iVar2 + iVar9 + 0xd);
        uVar7 = uVar7 | 0x200;
        puVar8 = (undefined1 *)0x0;
        break;
      case (undefined1 *)0xa:
        puVar4 = (undefined1 *)(uint)*(byte *)(iVar2 + iVar9 + 0xd);
        puVar8 = (undefined1 *)0x0;
        break;
      case (undefined1 *)0xe:
        puVar4 = (undefined1 *)(uint)*(byte *)(iVar2 + iVar9 + 0xd);
        uVar7 = uVar7 | 0x400;
        puVar8 = (undefined1 *)0x0;
      }
      uVar7 = uVar7 & 0xff00ff00 | uVar3 | 0x10000;
      *(uint *)(iVar2 + (short)((ulonglong)uVar12 >> 0x20) * 0x10 + 4) = uVar7;
      func_0x0c1603b6(uVar3,puVar4,uVar7,&UNK_0c19de09,param_2,param_1,&stack0x00000014,uVar5);
      return puVar8;
    }
    if (iVar6 != 0xf) {
      return (undefined1 *)0x0;
    }
  }
  func_0x0c0de140(puVar8);
  return (undefined1 *)0x0;
}


