// FUN_0c16fac4 @ 0xc16fac4  (thumb)

void FUN_0c16fac4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  iVar6 = 0x200fe6b0;
  iVar8 = *(int *)(param_1 * 0xc + 0x2ccdac18);
  iVar1 = param_1 * 0x78;
  uVar7 = (uint)*(byte *)(iVar1 + 0x200fe721);
  iVar9 = param_1;
  if (*(char *)(iVar1 + 0x200fe723) != '\0') {
    iVar1 = FUN_0c174180(*(undefined4 *)(iVar1 + 0x200fe724));
    if (iVar1 != 0) {
      func_0x0c4c83c0(0x42,0x2cccf365,param_1,iVar1);
    }
    *(undefined1 *)(param_1 * 0x78 + 0x200fe723) = 0;
  }
  iVar5 = uVar7 * 0x30 + param_1 * 0x78;
  iVar1 = *(int *)(iVar5 + 0x200fe6e8);
  if (iVar1 != 0) {
    func_0x0c4c83c0(0x43,0x2cccf394,0x2ccdabf0,param_1,iVar1,param_2,param_3,param_4);
    iVar5 = *(int *)(iVar5 + 0x200fe6e8);
    iVar9 = iVar1;
    if (iVar5 << 0x10 < 0) {
      func_0x0c4c83c0(0x40,0x2cccf3a9);
      iVar9 = iVar1;
    }
    if (iVar5 << 0x11 < 0) {
      func_0x0c4c83c0(0x40,0x2cccf3ce);
    }
    if (iVar5 << 0x12 < 0) {
      func_0x0c4c83c0(0x40,0x2cccf3f4);
    }
    if (iVar5 << 0x14 < 0) {
      func_0x0c4c83c0(0x40,0x2cccf41e);
    }
    if (iVar5 << 0x15 < 0) {
      func_0x0c4c83c0(0x40,0x2cccf443);
    }
    if (iVar5 << 0x16 < 0) {
      func_0x0c4c83c0(0x40,0x2cccf46c);
    }
    if (iVar5 << 0x17 < 0) {
      func_0x0c4c83c0(0x40,0x2cccf494);
    }
    if (iVar5 << 0x18 < 0) {
      func_0x0c4c83c0(0x40,0x2cccf4b9);
    }
    if (iVar5 << 0x19 < 0) {
      func_0x0c4c83c0(0x40,0x2cccf4e0);
    }
    if (iVar5 << 0x1a < 0) {
      func_0x0c4c83c0(0x40,0x2cccf504);
    }
    if (iVar5 << 0x1b < 0) {
      func_0x0c4c83c0(0x40,0x2cccf529);
    }
    if (iVar5 << 0x1c < 0) {
      func_0x0c4c83c0(0x40,0x2cccf54f);
    }
    if (iVar5 << 0x1d < 0) {
      func_0x0c4c83c0(0x40,0x2cccf576);
    }
    if (iVar5 << 0x1e < 0) {
      func_0x0c4c83c0(0x40,0x2cccf59e);
    }
    if (iVar5 << 0x1f < 0) {
      func_0x0c4c83c0(0x40,0x2cccf5c6);
    }
    if (iVar5 < 0) {
      func_0x0c4c83c0(0x40,0x2cccf5ee);
    }
    if (iVar5 << 1 < 0) {
      func_0x0c4c83c0(0x40,0x2cccf612);
    }
    if (iVar5 << 2 < 0) {
      func_0x0c4c83c0(0x40,0x2cccf633);
    }
    if (iVar5 << 3 < 0) {
      func_0x0c4c83c0(0x40,0x2cccf656);
    }
    if (iVar5 << 4 < 0) {
      func_0x0c4c83c0(0x40,0x2cccf67d);
    }
    if (iVar5 << 5 < 0) {
      func_0x0c4c83c0(0x40,0x2cccf6a3);
    }
    if (iVar5 << 6 < 0) {
      func_0x0c4c83c0(0x40,0x2cccf6ca);
    }
    if (iVar5 << 7 < 0) {
      func_0x0c4c83c0(0x40,0x2cccf6f0);
    }
    if (iVar5 << 8 < 0) {
      func_0x0c4c83c0(0x40,0x2cccf717);
    }
    if (iVar5 << 9 < 0) {
      func_0x0c4c83c0(0x40,0x2cccf738);
    }
    if (iVar5 << 10 < 0) {
      func_0x0c4c83c0(0x40,0x2cccf75c);
    }
    if (iVar5 << 0xb < 0) {
      func_0x0c4c83c0(0x40,0x2cccf782);
    }
  }
  iVar1 = 0x78;
  *(undefined4 *)(iVar8 + 0x30) = 0;
  uVar2 = FUN_0c16f9c6(iVar8,0,0x78,*(undefined4 *)(iVar8 + 0x40),iVar9);
  if (-1 < (int)((uint)*(byte *)(iVar1 * param_1 + 0x200fe6b1) << 0x1d)) {
    FUN_0c16f9c6(uVar2,1);
  }
  iVar1 = iVar1 * param_1;
  bVar4 = *(byte *)(iVar1 + 0x200fe6b1);
  if ((bVar4 & 1) == 0) {
    iVar8 = uVar7 * 0x30 + iVar1;
    if (*(code **)(iVar8 + 0x200fe6ec) != (code *)0x0) {
      if ((int)((uint)bVar4 << 0x1d) < 0) {
        (**(code **)(iVar8 + 0x200fe6ec))
                  (param_1,*(undefined4 *)(uVar7 * 0x30 + iVar1 + 0x200fe6e4),
                   *(undefined4 *)(iVar8 + 0x200fe6c0),
                   (uint)*(ushort *)(iVar8 + 0x200fe6cc) * (uint)*(ushort *)(iVar8 + 0x200fe6c8),
                   *(undefined4 *)(iVar8 + 0x200fe6c4),
                   (uint)*(ushort *)(iVar8 + 0x200fe6cc) * (uint)*(ushort *)(iVar8 + 0x200fe6ca),
                   *(undefined4 *)(iVar8 + 0x200fe6e8));
      }
      goto LAB_0c16fcaa;
    }
    func_0x0c4c83c0(0x11,0x2cccf7a5,param_1,(uint)bVar4,iVar9,param_2,param_3,param_4);
    uVar2 = 0x443;
    uVar3 = 0x2cccc99a;
  }
  else {
    *(undefined1 *)(uVar7 * 0x30 + iVar1 + 0x200fe6e0) = 1;
LAB_0c16fcaa:
    iVar6 = param_1 * 0x78 + 0x200fe6b0;
    bVar4 = *(byte *)(param_1 * 0x78 + 0x200fe722);
    if (bVar4 != 0) goto LAB_0c16fd1a;
    func_0x0c4c83c0(0x12,0x2cccf7d2,0x2ccdabf0);
    bVar4 = (byte)param_1;
    uVar2 = 0x447;
    uVar3 = 0x2cccf7e6;
  }
  FUN_0c124180(0x2ccdabdb,uVar2,uVar3);
LAB_0c16fd1a:
  *(byte *)(iVar6 + 0x72) = bVar4 - 1;
  *(byte *)(iVar6 + 0x71) = *(char *)(iVar6 + 0x71) + 1U & 1;
  return;
}


