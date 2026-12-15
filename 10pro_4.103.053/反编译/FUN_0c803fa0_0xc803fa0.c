// FUN_0c803fa0 @ 0xc803fa0  (thumb)

undefined4 FUN_0c803fa0(undefined4 param_1,undefined4 param_2)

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
  undefined8 uVar12;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined *puStack_48;
  
  iVar2 = FUN_0c804d74();
  if (iVar2 == 0) {
LAB_0c80418e:
    return 0;
  }
  func_0x0c596e18(auStack_58,0,0x38);
  uStack_54 = 0x260000;
  uStack_4c = 0x200e7cb0;
  auStack_58[0] = 1;
  uStack_50 = 3;
  puStack_48 = &UNK_0c90f439;
  switch(param_2) {
  case 0:
    if (iRam20114138 != 0) {
      func_0x0c596ec8();
      iRam20114138 = 0;
    }
    FUN_0c90efc4(0x260000);
    break;
  case 1:
    iVar3 = (**(code **)(iVar2 + 0x3c))();
    if (iVar3 == 0) {
      return 1;
    }
    uVar12 = (**(code **)(iVar2 + 0x40))();
    uVar5 = (uint)((ulonglong)uVar12 >> 0x20);
    uVar6 = (uint)uVar12;
    uVar9 = (int)uVar5 >> 0x1f;
    if ((int)(uint)(uVar6 < 0xe10) <= (int)uVar5) {
      uVar7 = 0xe10;
      uVar8 = 0;
      uVar4 = FUN_0ca9dcb8();
      uVar10 = ((uVar6 & 0xfffffff) + (uVar6 >> 0x1c | (uVar5 & 0xffffff) << 4) + (uVar5 >> 0x18) +
               (uVar9 & 0xd)) % 0xf + (uVar9 & 0xfffffff2);
      lVar1 = (ulonglong)(uVar6 - uVar10) * 0xeeeeeeef;
      uVar9 = (uint)lVar1;
      if ((int)(((uVar5 - ((int)uVar10 >> 0x1f)) - (uint)(uVar6 < uVar10)) * -0x11111111 +
                (uVar6 - uVar10) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20)) < 0) {
        uVar9 = uVar9 + 3;
      }
      iVar2 = uVar6 + (uVar9 >> 2) * -0x3c;
      uVar9 = (uVar7 + uVar8 + (uint)CARRY4(uVar7,uVar8)) % 0xf;
      uVar6 = uVar7 - uVar9;
      iVar3 = (uVar8 - (uVar7 < uVar9)) * -0x11111111 + uVar6 * -0x11111112;
      goto LAB_0c804236;
    }
    uVar7 = ((uVar6 & 0xfffffff) + (uVar6 >> 0x1c | (uVar5 & 0xffffff) << 4) + (uVar5 >> 0x18) +
            (uVar9 & 0xd)) % 0xf + (uVar9 & 0xfffffff2);
    lVar1 = (ulonglong)(uVar6 - uVar7) * 0xeeeeeeef;
    uVar9 = (uint)lVar1;
    iVar2 = ((uVar5 - ((int)uVar7 >> 0x1f)) - (uint)(uVar6 < uVar7)) * -0x11111111 +
            (uVar6 - uVar7) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
    uVar6 = uVar9 & 3;
    if (iVar2 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
    }
    iVar3 = uVar6 * 0xf + uVar7;
joined_r0x0c804154:
    if (iVar2 < 0) {
      bVar11 = 0xfffffffc < uVar9;
      uVar9 = uVar9 + 3;
      iVar2 = iVar2 + (uint)bVar11;
    }
    FUN_0ca46938(0x20114124,0x14,0x2cc51d98,uVar9 >> 2 | iVar2 << 0x1e,iVar3);
    goto LAB_0c804168;
  case 2:
    if (iRam20114138 != 0) {
      func_0x0c596ec8();
      iRam20114138 = 0;
    }
    FUN_0c90efc4(0x260000);
    iVar3 = (**(code **)(iVar2 + 0x3c))();
    if (iVar3 != 0) {
      (**(code **)(iVar2 + 0x54))();
    }
    break;
  case 3:
    iVar3 = (**(code **)(iVar2 + 0x3c))();
    if (iVar3 == 0) {
      return 1;
    }
    uVar12 = (**(code **)(iVar2 + 0x40))();
    uVar5 = (uint)((ulonglong)uVar12 >> 0x20);
    uVar6 = (uint)uVar12;
    uVar9 = (int)uVar5 >> 0x1f;
    if ((int)uVar5 < (int)(uint)(uVar6 < 0xe10)) {
      uVar7 = ((uVar6 & 0xfffffff) + (uVar6 >> 0x1c | (uVar5 & 0xffffff) << 4) + (uVar5 >> 0x18) +
              (uVar9 & 0xd)) % 0xf + (uVar9 & 0xfffffff2);
      lVar1 = (ulonglong)(uVar6 - uVar7) * 0xeeeeeeef;
      uVar9 = (uint)lVar1;
      iVar2 = ((uVar5 - ((int)uVar7 >> 0x1f)) - (uint)(uVar6 < uVar7)) * -0x11111111 +
              (uVar6 - uVar7) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
      uVar6 = uVar9 & 3;
      if (iVar2 < 0) {
        uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
      }
      iVar3 = uVar6 * 0xf + uVar7;
      goto joined_r0x0c804154;
    }
    uVar7 = 0xe10;
    uVar8 = 0;
    uVar4 = FUN_0ca9dcb8();
    uVar10 = ((uVar6 & 0xfffffff) + (uVar6 >> 0x1c | (uVar5 & 0xffffff) << 4) + (uVar5 >> 0x18) +
             (uVar9 & 0xd)) % 0xf + (uVar9 & 0xfffffff2);
    lVar1 = (ulonglong)(uVar6 - uVar10) * 0xeeeeeeef;
    uVar9 = (uint)lVar1;
    if ((int)(((uVar5 - ((int)uVar10 >> 0x1f)) - (uint)(uVar6 < uVar10)) * -0x11111111 +
              (uVar6 - uVar10) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20)) < 0) {
      uVar9 = uVar9 + 3;
    }
    iVar2 = uVar6 + (uVar9 >> 2) * -0x3c;
    uVar9 = (uVar7 + uVar8 + (uint)CARRY4(uVar7,uVar8)) % 0xf;
    uVar6 = uVar7 - uVar9;
    iVar3 = (uVar8 - (uVar7 < uVar9)) * -0x11111111 + uVar6 * -0x11111112;
LAB_0c804236:
    FUN_0ca46938(0x20114124,0x14,0x2cc51d84,uVar4,
                 (uint)((ulonglong)uVar6 * 0xeeeeeeef) >> 2 |
                 (iVar3 + (int)((ulonglong)uVar6 * 0xeeeeeeef >> 0x20)) * 0x40000000,iVar2);
LAB_0c804168:
    FUN_0c90f02c(0x260000);
    FUN_0c90ec30(auStack_58);
    if (iRam20114138 == 0) {
      iRam20114138 = func_0x0c596ed8(0xc803de5,1000);
    }
    break;
  default:
    goto LAB_0c80418e;
  case 5:
    if (iRam20114138 != 0) {
      func_0x0c596ec8();
      iRam20114138 = 0;
    }
    (**(code **)(iVar2 + 0x50))();
    (**(code **)(iVar2 + 0x24))();
    FUN_0c90efc4(0x260000);
  }
  return 1;
}


