// FUN_0c63cb18 @ 0xc63cb18  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c90effa) */

void FUN_0c63cb18(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  uint uStack_28;
  uint uStack_24;
  
  iVar2 = FUN_0c63dc58();
  if ((iVar2 != 0) && (iVar3 = (**(code **)(iVar2 + 0x3c))(), iVar3 != 0)) {
    (**(code **)(iVar2 + 0x34))(0);
    (**(code **)(iVar2 + 0x40))(&uStack_28);
    uVar6 = (int)uStack_24 >> 0x1f;
    if ((int)uStack_24 < (int)(uint)(uStack_28 < 0xe10)) {
      uVar6 = ((uStack_28 & 0xfffffff) + (uStack_28 >> 0x1c | (uStack_24 & 0xffffff) << 4) +
               (uStack_24 >> 0x18) + (uVar6 & 0xd)) % 0xf + (uVar6 & 0xfffffff2);
      lVar1 = (ulonglong)(uStack_28 - uVar6) * 0xeeeeeeef;
      uVar9 = (uint)lVar1;
      iVar2 = ((uStack_24 - ((int)uVar6 >> 0x1f)) - (uint)(uStack_28 < uVar6)) * -0x11111111 +
              (uStack_28 - uVar6) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
      uVar10 = uVar9 & 3;
      if (iVar2 < 0) {
        uVar10 = (uVar10 - 1 | 0xfffffffc) + 1;
      }
      if (iVar2 < 0) {
        bVar11 = 0xfffffffc < uVar9;
        uVar9 = uVar9 + 3;
        iVar2 = iVar2 + (uint)bVar11;
      }
      uVar8 = uVar9 >> 2 | iVar2 << 0x1e;
      uVar5 = iVar2 >> 2;
      uVar7 = ((uVar9 >> 2 & 0xfffffff) + (uVar8 >> 0x1c | (uVar5 & 0xffffff) << 4) +
               (uVar5 >> 0x18) + (iVar2 >> 0x1f & 0xdU)) % 0xf + (iVar2 >> 0x1f & 0xfffffff2U);
      lVar1 = (ulonglong)(uVar8 - uVar7) * 0xeeeeeeef;
      uVar9 = (uint)lVar1;
      if ((int)(((uVar5 - ((int)uVar7 >> 0x1f)) - (uint)(uVar8 < uVar7)) * -0x11111111 +
                (uVar8 - uVar7) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20)) < 0) {
        uVar9 = uVar9 + 3;
      }
      FUN_0ca46938(0x2010675c,0x10,0x2cc51d98,uVar8 + (uVar9 >> 2) * -0x3c,uVar10 * 0xf + uVar6);
    }
    else {
      uVar6 = ((uStack_28 & 0xfffffff) + (uStack_28 >> 0x1c | (uStack_24 & 0xffffff) << 4) +
               (uStack_24 >> 0x18) + (uVar6 & 0xd)) % 0xf + (uVar6 & 0xfffffff2);
      lVar1 = (ulonglong)(uStack_28 - uVar6) * 0xeeeeeeef;
      uVar9 = (uint)lVar1;
      iVar2 = ((uStack_24 - ((int)uVar6 >> 0x1f)) - (uint)(uStack_28 < uVar6)) * -0x11111111 +
              (uStack_28 - uVar6) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
      uVar10 = uVar9 & 3;
      if (iVar2 < 0) {
        uVar10 = (uVar10 - 1 | 0xfffffffc) + 1;
      }
      if (iVar2 < 0) {
        bVar11 = 0xfffffffc < uVar9;
        uVar9 = uVar9 + 3;
        iVar2 = iVar2 + (uint)bVar11;
      }
      uVar9 = uVar9 >> 2 | iVar2 << 0x1e;
      uVar4 = FUN_0ca9dcb8(uStack_28,uStack_24,0xe10,0);
      FUN_0ca46938(0x2010675c,0x10,0x2cc51d84,uVar4,
                   uVar9 + ((uVar9 - (uVar9 + (iVar2 >> 2) + (uint)CARRY4(uVar9,iVar2 >> 2)) % 0xf)
                            * -0x11111111 >> 2) * -0x3c,uVar10 * 0xf + uVar6);
    }
    FUN_0c90f02c(0x200000);
    return;
  }
  func_0x0c596ec8(param_1);
  uRam201067b4 = 0;
  iVar2 = func_0x0c597308(0x200eb6ec);
  while( true ) {
    if (iVar2 == 0) {
      return;
    }
    if (*(int *)(iVar2 + 4) == 0x200000) break;
    iVar2 = func_0x0c597628(0x200eb6ec);
  }
  FUN_0c90e2b4(iVar2);
  return;
}


