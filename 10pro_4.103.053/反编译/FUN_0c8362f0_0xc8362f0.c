// FUN_0c8362f0 @ 0xc8362f0  (thumb)

void FUN_0c8362f0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uStack_30;
  
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc931fc,0);
  if (((iVar1 == 0) || (iVar2 = FUN_0c1ff808(iVar1,0x2cc931fc), iVar2 == 0)) ||
     (iVar3 = FUN_0c200298(), iVar3 == 0)) {
    FUN_0c1feff0(iVar1);
LAB_0c8364ae:
    FUN_0ca4ef40(3,0,0x2ccb31f0,0x2ccb1358,0x2cded8e8);
    return;
  }
  uVar9 = *(uint *)(iVar2 + 0x18);
  FUN_0c1feff0(iVar1);
  if (uVar9 == 0) goto LAB_0c8364ae;
  puVar4 = (undefined1 *)func_0x0c596660(uVar9 * 0x14);
  if (puVar4 == (undefined1 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccb3170,0x2ccb1358,0x2cded8e8);
    return;
  }
  func_0x0c595e00(puVar4,0,uVar9 * 0x14);
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc6a6a0,0);
  if (((iVar1 == 0) || (iVar2 = FUN_0c1ff808(iVar1,0x2cc6a6a0), iVar2 == 0)) ||
     (iVar3 = FUN_0c200298(), iVar3 == 0)) {
    FUN_0c1feff0(iVar1);
    uVar5 = FUN_0ca41974(uRam20115bbc);
    puVar4[1] = 3;
    *(undefined4 *)(puVar4 + 4) = uVar5;
    uVar6 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc90abc,0);
    if (uVar6 == 0) {
      uVar5 = FUN_0c835978(0,0);
      puVar4[0xc] = 0;
      *(undefined4 *)(puVar4 + 8) = uVar5;
      *puVar4 = 1;
      goto LAB_0c836524;
    }
    uVar12 = 0;
    uStack_30 = 0;
LAB_0c836504:
    iVar1 = FUN_0c1ff808(uVar6,0x2cc90abc);
    if ((iVar1 == 0) || (iVar2 = FUN_0c200298(), iVar2 == 0)) {
      uVar11 = 0;
    }
    else {
      uVar11 = (uint)*(ushort *)(iVar1 + 0x18);
    }
    FUN_0c1feff0(uVar6);
  }
  else {
    uStack_30 = *(uint *)(iVar2 + 0x18);
    uVar12 = uStack_30 & 0xff;
    FUN_0c1feff0(iVar1);
    uVar5 = FUN_0ca41974(uRam20115bbc);
    *(undefined4 *)(puVar4 + 4) = uVar5;
    puVar4[1] = 3;
    uVar6 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc90abc,0);
    uVar11 = uVar6;
    if (uVar6 != 0) goto LAB_0c836504;
  }
  uVar5 = FUN_0c835978(uVar12,uVar11);
  *puVar4 = 1;
  *(undefined4 *)(puVar4 + 8) = uVar5;
  puVar4[0xc] = (char)uVar12;
  if (uVar9 <= uStack_30) {
    func_0x0c596b38(puVar4);
    FUN_0ca4ef40(3,0,0x2ccb3208,0x2ccb1358,0x2cded8e8);
    return;
  }
  if (uStack_30 != 0) {
    uVar6 = 0;
    puVar10 = puVar4;
    do {
      uVar5 = FUN_0c20010c();
      uVar7 = FUN_0ca9d318(uVar6);
      FUN_0c1ffaf8(uVar7,uVar5,0x2cbe4dc8);
      FUN_0c1ffbe0(uVar5,0x2cc6a66c,0x2cc6a6e4);
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc6a67c,uVar5);
      iVar1 = FUN_0c1ff808(uVar5,0x2cc6a6f8);
      if ((iVar1 == 0) || (iVar2 = FUN_0c2002b4(), iVar2 == 0)) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(undefined4 *)(iVar1 + 0x10);
      }
      uVar7 = FUN_0ca41974(uVar7);
      *(undefined4 *)(puVar10 + 0x18) = uVar7;
      puVar10[0x15] = 3;
      iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc90abc,0);
      if (iVar1 == 0) {
        uVar8 = 0;
      }
      else {
        iVar2 = FUN_0c1ff808(iVar1,0x2cc90abc);
        if ((iVar2 == 0) || (iVar3 = FUN_0c200298(), iVar3 == 0)) {
          uVar8 = 0;
        }
        else {
          uVar8 = *(undefined2 *)(iVar2 + 0x18);
        }
        FUN_0c1feff0(iVar1);
      }
      uVar7 = FUN_0c835978(uVar6 & 0xff,uVar8);
      *(undefined4 *)(puVar10 + 0x1c) = uVar7;
      puVar10[0x20] = (char)uVar6;
      puVar10 = puVar10 + 0x14;
      *puVar10 = 1;
      FUN_0c1feff0(uVar5);
      uVar6 = uVar6 + 1;
    } while (uVar6 != uStack_30);
  }
LAB_0c836524:
  if (puRam20115bcc != (undefined1 *)0x0) {
    func_0x0c596b38();
  }
  uRam20115bc8 = uVar9;
  puRam20115bcc = puVar4;
  return;
}


