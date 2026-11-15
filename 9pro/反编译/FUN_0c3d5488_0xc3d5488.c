//  @ 0xc3d5488  (thumb)

void FUN_0c3d5488(int param_1,int param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte bVar7;
  short sVar8;
  
  if (*(int *)(param_2 + 0x14) == 0) {
    bVar3 = false;
  }
  else {
    if ((uint)(*(int *)(param_2 + 0x14) << 4) >> 0x1c != 2) {
      uVar6 = 0x2c7522c8;
      goto LAB_0c3d54a8;
    }
    bVar3 = true;
  }
  bVar7 = *(byte *)(param_2 + 0x18) & 2;
  if ((*(byte *)(param_2 + 0x18) & 2) != 0) {
    if ((*(byte *)(param_2 + 0x33) & 0xf) != 2) {
      uVar6 = 0x2c7522ec;
LAB_0c3d54a8:
      func_0x0c06b0e8(3,uVar6,0x2c69dc67,0x2c75424e);
      return;
    }
    bVar7 = 1;
  }
  if (param_4 != 0) goto LAB_0c3d54f4;
  if (bVar3) {
    iVar4 = func_0x0c3de648(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x74));
    if (iVar4 != 0) {
      *(int *)(param_1 + 0x4c) = iVar4;
      uVar6 = func_0x0c1deba0(param_1);
      *(undefined4 *)(param_1 + 0x3c) = uVar6;
      uVar5 = func_0x0c3d168e(param_1 + 0x40,iVar4);
      func_0x0c1e17d8(uVar6,uVar5);
      func_0x0c1deb0a(*(undefined4 *)(param_1 + 0x3c),1);
      goto LAB_0c3d552c;
    }
    uVar6 = 0x2c752314;
  }
  else {
LAB_0c3d552c:
    uVar6 = func_0x0c3bbf20(param_1);
    *(undefined4 *)(param_1 + 0x28) = uVar6;
    iVar4 = func_0x0c3de648(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x74),
                            *(undefined4 *)(param_2 + 0x10));
    if (iVar4 != 0) {
      *(int *)(param_1 + 0x38) = iVar4;
      uVar6 = func_0x0c3d168e(param_1 + 0x2c,iVar4);
      func_0x0c1e17d8(*(undefined4 *)(param_1 + 0x28),uVar6);
      sVar2 = *(short *)(param_2 + 0x2a);
      bVar1 = *(byte *)(param_2 + 0x18);
      sVar8 = *(short *)(param_2 + 0x28) / 10 + -0x5a;
      uVar6 = *(undefined4 *)(param_2 + 0x2c);
      iVar4 = *(int *)(param_1 + 0x28);
      *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(param_2 + 0x24);
      *(undefined4 *)(iVar4 + 0x60) = uVar6;
      *(short *)(iVar4 + 100) = sVar8;
      *(short *)(iVar4 + 0x66) = sVar2 / 10 + sVar8;
      *(byte *)(iVar4 + 0x68) = (byte)(((uint)bVar1 << 0x1f) >> 0x1f);
      func_0x0c1bb38a();
      if (bVar7 != 0) {
        uVar6 = func_0x0c1deba0(param_1);
        *(undefined4 *)(param_1 + 0x50) = uVar6;
        iVar4 = func_0x0c3de648(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x74),
                                *(undefined4 *)(param_2 + 0x30));
        if (iVar4 == 0) {
          uVar6 = 0x2c75234a;
          goto LAB_0c3d54ee;
        }
        *(int *)(param_1 + 0x60) = iVar4;
        uVar6 = func_0x0c3d168e(param_1 + 0x54,iVar4);
        func_0x0c1e17d8(*(undefined4 *)(param_1 + 0x50),uVar6);
        func_0x0c1deb0a(*(undefined4 *)(param_1 + 0x50),1);
        sVar2 = *(short *)(param_2 + 0x24) -
                (ushort)((uint)(*(int *)(param_1 + 0x54) << 0xb) >> 0x16);
        sVar8 = (*(short *)(param_2 + 0x26) - *(short *)(param_2 + 0x34)) -
                (*(ushort *)(param_1 + 0x56) >> 6);
        func_0x0c1baf42(*(undefined4 *)(param_1 + 0x50),(int)sVar2,(int)sVar8);
        func_0x0c1e067c(*(undefined4 *)(param_1 + 0x50),
                        (int)(short)(*(short *)(param_2 + 0x24) - sVar2),
                        (int)(short)(*(short *)(param_2 + 0x26) - sVar8));
      }
      if ((int)((uint)*(byte *)(param_2 + 0x18) << 0x1d) < 0) {
        func_0x0c46daac(*(undefined4 *)(param_1 + 0x84),*(undefined2 *)(param_2 + 0x1c),param_1,
                        &UNK_0c4527bb,0,0);
      }
      if ((int)((uint)*(byte *)(param_2 + 0x18) << 0x1c) < 0) {
        func_0x0c46daac(*(undefined4 *)(param_1 + 0x84),*(undefined2 *)(param_2 + 0x20),param_1,
                        &UNK_0c4527f9,0,0);
      }
      goto LAB_0c3d54f4;
    }
    uVar6 = 0x2c75232f;
  }
LAB_0c3d54ee:
  func_0x0c06b0e8(3,uVar6,0x2c69dc67,0x2c754000);
LAB_0c3d54f4:
  *(undefined4 *)(param_1 + 100) = param_3;
  func_0x0c429d1e(param_1,param_2,param_3,bVar7);
  return;
}


