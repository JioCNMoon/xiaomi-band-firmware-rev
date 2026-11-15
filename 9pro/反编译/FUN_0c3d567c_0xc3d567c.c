//  @ 0xc3d567c  (thumb)

void FUN_0c3d567c(int param_1,int param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  short sVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  byte bVar10;
  
  if (*(int *)(param_2 + 0x14) == 0) {
    bVar6 = false;
  }
  else {
    if ((uint)(*(int *)(param_2 + 0x14) << 4) >> 0x1c != 2) {
      uVar9 = 0x2c7522c8;
      goto LAB_0c3d569c;
    }
    bVar6 = true;
  }
  bVar10 = *(byte *)(param_2 + 0x18) & 2;
  if ((*(byte *)(param_2 + 0x18) & 2) != 0) {
    if ((*(byte *)(param_2 + 0x2f) & 0xf) != 2) {
      uVar9 = 0x2c7522ec;
LAB_0c3d569c:
      func_0x0c06b0e8(3,uVar9,0x2c69dc67,0x2c753cea);
      return;
    }
    bVar10 = 1;
  }
  if (param_4 != 0) goto LAB_0c3d56e8;
  if (bVar6) {
    iVar7 = func_0x0c3de648(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x74));
    if (iVar7 != 0) {
      *(int *)(param_1 + 0x4c) = iVar7;
      uVar9 = func_0x0c1deba0(param_1);
      *(undefined4 *)(param_1 + 0x3c) = uVar9;
      uVar8 = func_0x0c3d168e(param_1 + 0x40,iVar7);
      func_0x0c1e17d8(uVar9,uVar8);
      func_0x0c1deb0a(*(undefined4 *)(param_1 + 0x3c),1);
      goto LAB_0c3d5720;
    }
    uVar9 = 0x2c752314;
  }
  else {
LAB_0c3d5720:
    uVar9 = func_0x0c3bbee8(param_1);
    *(undefined4 *)(param_1 + 0x28) = uVar9;
    iVar7 = func_0x0c3de648(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x74),
                            *(undefined4 *)(param_2 + 0x10));
    if (iVar7 != 0) {
      *(int *)(param_1 + 0x38) = iVar7;
      uVar9 = func_0x0c3d168e(param_1 + 0x2c,iVar7);
      func_0x0c1e17d8(*(undefined4 *)(param_1 + 0x28),uVar9);
      iVar7 = *(int *)(param_1 + 0x28);
      uVar2 = *(undefined2 *)(param_2 + 0x26);
      uVar3 = *(undefined2 *)(param_2 + 0x28);
      uVar4 = *(undefined2 *)(param_2 + 0x2a);
      bVar1 = *(byte *)(param_2 + 0x18);
      sVar5 = *(short *)(param_2 + 0x1a);
      *(undefined2 *)(iVar7 + 0x5a) = *(undefined2 *)(param_2 + 0x24);
      *(undefined2 *)(iVar7 + 0x5c) = uVar2;
      *(undefined2 *)(iVar7 + 0x5e) = uVar3;
      *(undefined2 *)(iVar7 + 0x60) = uVar4;
      func_0x0c1c2fda(iVar7,(int)sVar5,0);
      func_0x0c1c2e8a(iVar7,0x4c,bVar1 & 1,0);
      func_0x0c1bb38a(iVar7);
      if (bVar10 != 0) {
        uVar9 = func_0x0c1deba0(param_1);
        *(undefined4 *)(param_1 + 0x50) = uVar9;
        iVar7 = func_0x0c3de648(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x74),
                                *(undefined4 *)(param_2 + 0x2c));
        if (iVar7 == 0) {
          uVar9 = 0x2c75234a;
          goto LAB_0c3d56e2;
        }
        *(int *)(param_1 + 0x60) = iVar7;
        uVar9 = func_0x0c3d168e(param_1 + 0x54,iVar7);
        func_0x0c1e17d8(*(undefined4 *)(param_1 + 0x50),uVar9);
        func_0x0c1deb0a(*(undefined4 *)(param_1 + 0x50),1);
        func_0x0c1baf42(*(undefined4 *)(param_1 + 0x50),
                        (int)(short)(*(short *)(param_2 + 0x30) -
                                    (ushort)((uint)(*(int *)(param_1 + 0x54) << 0xb) >> 0x16)),
                        (int)(short)(*(short *)(param_2 + 0x32) - (*(ushort *)(param_1 + 0x56) >> 6)
                                    ));
      }
      if ((int)((uint)*(byte *)(param_2 + 0x18) << 0x1d) < 0) {
        func_0x0c46daac(*(undefined4 *)(param_1 + 0x84),*(undefined2 *)(param_2 + 0x1c),param_1,
                        &UNK_0c4527bb,0,0);
      }
      if ((int)((uint)*(byte *)(param_2 + 0x18) << 0x1c) < 0) {
        func_0x0c46daac(*(undefined4 *)(param_1 + 0x84),*(undefined2 *)(param_2 + 0x20),param_1,
                        &UNK_0c4527f9,0,0);
      }
      goto LAB_0c3d56e8;
    }
    uVar9 = 0x2c75232f;
  }
LAB_0c3d56e2:
  func_0x0c06b0e8(3,uVar9,0x2c69dc67,0x2c753bcc);
LAB_0c3d56e8:
  *(undefined4 *)(param_1 + 100) = param_3;
  func_0x0c429e24(param_1,param_2,param_3,bVar10);
  return;
}


