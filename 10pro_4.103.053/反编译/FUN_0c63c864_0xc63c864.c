// FUN_0c63c864 @ 0xc63c864  (thumb)

undefined4 FUN_0c63c864(undefined4 param_1,undefined4 param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  uint uStack_30;
  uint uStack_2c;
  
  iVar2 = FUN_0c63dc58();
  if (iVar2 != 0) {
    switch(param_2) {
    case 0:
    case 2:
      if (iRam201067b4 != 0) {
        func_0x0c596ec8();
        iRam201067b4 = 0;
      }
      break;
    case 1:
      FUN_0c63dd08();
    case 3:
      iVar3 = (**(code **)(iVar2 + 0x3c))();
      if (iVar3 == 0) {
        return 1;
      }
      (**(code **)(iVar2 + 0x34))(0);
      (**(code **)(iVar2 + 0x40))(&uStack_30);
      uVar7 = (int)uStack_2c >> 0x1f;
      if ((int)uStack_2c < (int)(uint)(uStack_30 < 0xe10)) {
        uVar7 = ((uStack_30 & 0xfffffff) + (uStack_30 >> 0x1c | (uStack_2c & 0xffffff) << 4) +
                 (uStack_2c >> 0x18) + (uVar7 & 0xd)) % 0xf + (uVar7 & 0xfffffff2);
        lVar1 = (ulonglong)(uStack_30 - uVar7) * 0xeeeeeeef;
        uVar10 = (uint)lVar1;
        iVar2 = ((uStack_2c - ((int)uVar7 >> 0x1f)) - (uint)(uStack_30 < uVar7)) * -0x11111111 +
                (uStack_30 - uVar7) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
        uVar11 = uVar10 & 3;
        if (iVar2 < 0) {
          uVar11 = (uVar11 - 1 | 0xfffffffc) + 1;
        }
        if (iVar2 < 0) {
          bVar12 = 0xfffffffc < uVar10;
          uVar10 = uVar10 + 3;
          iVar2 = iVar2 + (uint)bVar12;
        }
        uVar9 = uVar10 >> 2 | iVar2 << 0x1e;
        uVar6 = iVar2 >> 2;
        uVar8 = ((uVar10 >> 2 & 0xfffffff) + (uVar9 >> 0x1c | (uVar6 & 0xffffff) << 4) +
                 (uVar6 >> 0x18) + (iVar2 >> 0x1f & 0xdU)) % 0xf + (iVar2 >> 0x1f & 0xfffffff2U);
        lVar1 = (ulonglong)(uVar9 - uVar8) * 0xeeeeeeef;
        uVar10 = (uint)lVar1;
        if ((int)(((uVar6 - ((int)uVar8 >> 0x1f)) - (uint)(uVar9 < uVar8)) * -0x11111111 +
                  (uVar9 - uVar8) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20)) < 0) {
          uVar10 = uVar10 + 3;
        }
        FUN_0ca46938(0x2010675c,0x10,0x2cc51d98,uVar9 + (uVar10 >> 2) * -0x3c,uVar11 * 0xf + uVar7);
      }
      else {
        uVar7 = ((uStack_30 & 0xfffffff) + (uStack_30 >> 0x1c | (uStack_2c & 0xffffff) << 4) +
                 (uStack_2c >> 0x18) + (uVar7 & 0xd)) % 0xf + (uVar7 & 0xfffffff2);
        lVar1 = (ulonglong)(uStack_30 - uVar7) * 0xeeeeeeef;
        uVar10 = (uint)lVar1;
        iVar2 = ((uStack_2c - ((int)uVar7 >> 0x1f)) - (uint)(uStack_30 < uVar7)) * -0x11111111 +
                (uStack_30 - uVar7) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
        uVar11 = uVar10 & 3;
        if (iVar2 < 0) {
          uVar11 = (uVar11 - 1 | 0xfffffffc) + 1;
        }
        if (iVar2 < 0) {
          bVar12 = 0xfffffffc < uVar10;
          uVar10 = uVar10 + 3;
          iVar2 = iVar2 + (uint)bVar12;
        }
        uVar10 = uVar10 >> 2 | iVar2 << 0x1e;
        uVar4 = FUN_0ca9dcb8(uStack_30,uStack_2c,0xe10,0);
        FUN_0ca46938(0x2010675c,0x10,0x2cc51d84,uVar4,
                     uVar10 + ((uVar10 - (uVar10 + (iVar2 >> 2) + (uint)CARRY4(uVar10,iVar2 >> 2)) %
                                         0xf) * -0x11111111 >> 2) * -0x3c,uVar11 * 0xf + uVar7);
      }
      uRam201067a4 = 0x2cc51da4;
      uRam201067a8 = 0x2010675c;
      uRam201067ac = 0x229cfe01;
      uRam201067b0 = 0x229cfe01;
      puVar5 = (undefined1 *)func_0x0c596e18(0x2010676c,0,0x38);
      *(undefined4 *)(puVar5 + 0xc) = 0x201067a4;
      *(undefined **)(puVar5 + 0x10) = &UNK_0c90f439;
      *(undefined4 *)(puVar5 + 4) = 0x200000;
      *puVar5 = 1;
      *(undefined4 *)(puVar5 + 8) = 3;
      FUN_0c90ec30();
      if (iRam201067b4 != 0) {
        return 1;
      }
      iRam201067b4 = func_0x0c596ed8(0xc63cb19,500);
      return 1;
    default:
      goto LAB_0c63c9d2;
    case 5:
      if (iRam201067b4 != 0) {
        func_0x0c596ec8();
        iRam201067b4 = 0;
      }
      (**(code **)(iVar2 + 0x24))(0);
    }
    FUN_0c90efc4(0x200000);
    return 1;
  }
LAB_0c63c9d2:
  return 0;
}


