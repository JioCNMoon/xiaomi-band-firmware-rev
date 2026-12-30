// FUN_0c99b1b0 @ 0xc99b1b0  (thumb)

void FUN_0c99b1b0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  
  iVar10 = *(int *)(param_1 + 0xbc) + *(char *)(param_1 + 0xf8) * 0x18;
  iVar8 = *(int *)(param_1 + 0x100);
  func_0x0ca01190(0);
  iVar2 = func_0x0ca000a8(*(undefined4 *)(iVar10 + 0xc),0x20);
  if (iVar2 != 0) {
    func_0x0ca000d8(*(undefined4 *)(iVar10 + 0xc),0x20);
    func_0x0ca00e90(*(undefined4 *)(iVar10 + 0xc),0x2013ea7c,0);
  }
  if (param_2 != 0) {
    FUN_0c99a5e8(param_1,iVar10,*(undefined4 *)(param_1 + 0xfc),
                 *(int *)(param_1 + 0x10c) + (iVar8 - *(int *)(param_1 + 0x110)));
  }
  iVar2 = func_0x0ca00e08(param_1,0,0x14);
  uVar3 = func_0x0ca002b8(*(undefined4 *)(iVar10 + 0xc));
  iVar8 = func_0x0ca00e08(uVar3,0,0x10);
  iVar4 = func_0x0ca00e08(*(undefined4 *)(iVar10 + 0xc),0,9);
  iVar8 = iVar8 + iVar4;
  if (0 < *(char *)(param_1 + 0xf8)) {
    bVar11 = false;
    iVar4 = *(char *)(param_1 + 0xf8) + -1;
    do {
      while (iVar9 = iVar4 * 0x18, !bVar11) {
        iVar5 = func_0x0ca00e08(*(undefined4 *)(iVar10 + 0xc),0,0x18);
        iVar10 = *(int *)(param_1 + 0xbc) + iVar9;
        iVar6 = func_0x0ca00e08(*(undefined4 *)(iVar10 + 0xc),0,0x19);
        iVar8 = ((iVar8 - iVar5) - iVar2) - iVar6;
        FUN_0c99a5e8(param_1,*(int *)(param_1 + 0xbc) + iVar9,0x100,iVar8);
        iVar5 = *(int *)(param_1 + 0xbc) + iVar9;
        uVar1 = *(ushort *)(iVar5 + 0x10);
        if (2 < uVar1) {
          iVar5 = func_0x0ca00e08(*(undefined4 *)(iVar5 + 0xc),0,2);
          iVar5 = (int)(iVar5 * (uint)uVar1) >> 8;
          iVar8 = iVar8 - iVar5;
          if (0 < iVar5) goto LAB_0c99b352;
          iVar5 = *(int *)(param_1 + 0xbc) + iVar9;
        }
        *(byte *)(iVar5 + 0x14) = *(byte *)(iVar5 + 0x14) | 1;
        iVar9 = iVar9 + *(int *)(param_1 + 0xbc);
        if ((int)((uint)*(byte *)(iVar9 + 0x14) << 0x1f) < 0) {
          func_0x0ca000c0(*(undefined4 *)(iVar9 + 0xc),1);
        }
        else {
          func_0x0ca00540(*(undefined4 *)(iVar9 + 0xc),1);
          func_0x0ca00b20(*(undefined4 *)(iVar9 + 0xc));
        }
        bVar12 = iVar4 == 0;
        iVar4 = iVar4 + -1;
        bVar11 = true;
        if (bVar12) goto LAB_0c99b2c0;
      }
      iVar5 = *(int *)(param_1 + 0xbc) + iVar9;
      *(byte *)(iVar5 + 0x14) = *(byte *)(iVar5 + 0x14) | 1;
      iVar9 = iVar9 + *(int *)(param_1 + 0xbc);
      if ((int)((uint)*(byte *)(iVar9 + 0x14) << 0x1f) < 0) {
        func_0x0ca000c0(*(undefined4 *)(iVar9 + 0xc),1);
      }
      else {
        func_0x0ca00540(*(undefined4 *)(iVar9 + 0xc),1);
        func_0x0ca00b20(*(undefined4 *)(iVar9 + 0xc));
      }
LAB_0c99b352:
      bVar12 = iVar4 != 0;
      iVar4 = iVar4 + -1;
    } while (bVar12);
  }
LAB_0c99b2c0:
  FUN_0c99afb4(param_1,iVar8,0);
  iVar9 = *(int *)(param_1 + 0xbc) + *(char *)(param_1 + 0xf8) * 0x18;
  uVar3 = func_0x0ca002b8(*(undefined4 *)(iVar9 + 0xc));
  iVar8 = func_0x0ca00e08(uVar3,0,0x10);
  iVar10 = func_0x0ca00e08(*(undefined4 *)(iVar9 + 0xc),0,9);
  uVar7 = (uint)*(ushort *)(param_1 + 0xc0);
  iVar4 = (int)*(char *)(param_1 + 0xf8);
  iVar8 = iVar8 + iVar10;
  if (iVar4 < (int)(uVar7 - 1)) {
    uVar1 = *(ushort *)(iVar9 + 0x10);
    if (2 < uVar1) {
      iVar10 = func_0x0ca00e08(*(undefined4 *)(iVar9 + 0xc),0,2);
      iVar4 = (int)*(char *)(param_1 + 0xf8);
      uVar7 = (uint)*(ushort *)(param_1 + 0xc0);
      iVar8 = iVar8 + ((int)(iVar10 * (uint)uVar1) >> 8);
    }
    iVar4 = iVar4 + 1;
    if (iVar4 < (int)uVar7) {
      bVar11 = false;
      do {
        iVar10 = iVar4 * 0x18;
        if (bVar11) {
          iVar5 = *(int *)(param_1 + 0xbc) + iVar10;
          *(byte *)(iVar5 + 0x14) = *(byte *)(iVar5 + 0x14) | 1;
          iVar10 = iVar10 + *(int *)(param_1 + 0xbc);
          if ((int)((uint)*(byte *)(iVar10 + 0x14) << 0x1f) < 0) {
            func_0x0ca000c0(*(undefined4 *)(iVar10 + 0xc),1);
          }
          else {
            func_0x0ca00540(*(undefined4 *)(iVar10 + 0xc),1);
            func_0x0ca00b20(*(undefined4 *)(iVar10 + 0xc));
          }
        }
        else {
          iVar5 = func_0x0ca00e08(*(undefined4 *)(iVar9 + 0xc),0,0x19);
          iVar9 = *(int *)(param_1 + 0xbc) + iVar10;
          iVar6 = func_0x0ca00e08(*(undefined4 *)(iVar9 + 0xc),0,0x18);
          iVar8 = iVar8 + iVar5 + iVar2 + iVar6;
          FUN_0c99a5e8(param_1,*(int *)(param_1 + 0xbc) + iVar10,0,iVar8);
          iVar5 = *(int *)(param_1 + 0xbc) + iVar10;
          uVar1 = *(ushort *)(iVar5 + 0x10);
          if (2 < uVar1) {
            iVar5 = func_0x0ca00e08(*(undefined4 *)(iVar5 + 0xc),0,2);
            iVar5 = (int)(iVar5 * (uint)uVar1) >> 8;
            iVar8 = iVar8 + iVar5;
            if (0 < iVar5) goto LAB_0c99b456;
            iVar5 = *(int *)(param_1 + 0xbc) + iVar10;
          }
          *(byte *)(iVar5 + 0x14) = *(byte *)(iVar5 + 0x14) | 1;
          iVar10 = iVar10 + *(int *)(param_1 + 0xbc);
          if ((int)((uint)*(byte *)(iVar10 + 0x14) << 0x1f) < 0) {
            func_0x0ca000c0(*(undefined4 *)(iVar10 + 0xc),1);
          }
          else {
            func_0x0ca00540(*(undefined4 *)(iVar10 + 0xc),1);
            func_0x0ca00b20(*(undefined4 *)(iVar10 + 0xc));
          }
          bVar11 = true;
        }
LAB_0c99b456:
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0xc0));
    }
  }
  FUN_0c99afb4(param_1,iVar8,1);
  func_0x0ca01190(1);
  func_0x0ca00b20(param_1);
  func_0x0ca01028(param_1);
  return;
}


