// FUN_0c8caa58 @ 0xc8caa58  (thumb)

void FUN_0c8caa58(undefined4 param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uStack_284;
  undefined1 *puStack_280;
  undefined1 *puStack_27c;
  undefined1 *puStack_278;
  undefined1 auStack_274 [4];
  undefined2 uStack_270;
  undefined2 uStack_26e;
  undefined1 uStack_26c;
  int iStack_268;
  undefined4 uStack_264;
  undefined1 *puStack_25c;
  undefined1 auStack_248 [36];
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined1 auStack_130 [284];
  uint uVar7;
  
  iVar3 = FUN_0c8fcb78();
  if ((iVar3 != 0) && (iVar3 = FUN_0c8fc760(), iVar3 != 0)) {
    FUN_0ca4ef40(6,0,0x2ccca870,0x2cc66bd0,0x2cdfeb84);
    return;
  }
  iVar3 = func_0x0c5971f8(param_1);
  iVar5 = *(int *)(iVar3 + 0x48);
  if ((iVar5 != 0) && ((int)((uint)*(byte *)(iVar5 + 0x44) << 0x1e) < 0)) {
    uVar2 = *(ushort *)(iVar5 + 0x44);
    func_0x0c596e18(auStack_274,0,0x2c);
    uVar6 = (uint)uVar2 << 0x11;
    uVar7 = uVar6 >> 0x18;
    FUN_0c8fd92c(iVar3,auStack_274,auStack_248,auStack_130);
    if (uVar7 == 0xff) {
      uStack_264 = FUN_0c8fd950(*(undefined4 *)(*(int *)(iVar3 + 0x48) + 0x48));
      uStack_26c = 9;
      (*pcRam200eae98)(auStack_274);
    }
    else if (uVar7 == 0x42) {
      uStack_264 = 0x2ccca8a4;
      uStack_26c = 9;
      (*pcRam200eae98)(auStack_274);
    }
    else if (uVar7 == 0xf) {
      bVar1 = *(byte *)(*(int *)(iVar3 + 0x48) + 0x44);
      uStack_284 = bVar1 & 0x20;
      if ((bVar1 & 0x20) != 0) {
        uStack_284 = *(uint *)(*(int *)(iVar3 + 0x48) + 0x54);
      }
      puStack_280 = auStack_248;
      FUN_0c8f7474(0x47,&uStack_284,1);
    }
    else if (uVar7 == 0x16) {
      uStack_284 = CONCAT22(uStack_284._2_2_,(ushort)(byte)(uVar6 >> 0x18));
      bVar1 = *(byte *)(*(int *)(iVar3 + 0x48) + 0x44);
      puStack_280 = (undefined1 *)(bVar1 & 0x20);
      if ((bVar1 & 0x20) != 0) {
        puStack_280 = *(undefined1 **)(*(int *)(iVar3 + 0x48) + 0x54);
      }
      puStack_27c = auStack_248;
      puStack_278 = auStack_130;
      FUN_0c8f7474(0x54,&uStack_284,1);
    }
    else {
      iVar5 = FUN_0c8fd5e0(uVar7,9);
      if (iVar5 == 0) {
        iVar4 = FUN_0c8fd9c4(uVar7);
        uStack_26c = 9;
        puStack_25c = auStack_248;
        uStack_270 = 0;
        uStack_26e = (undefined2)iVar4;
        iStack_268 = 0;
        if (((int)((uint)*(byte *)(*(int *)(iVar3 + 0x48) + 0x44) << 0x1a) < 0) &&
           (iStack_268 = *(undefined4 *)(*(int *)(iVar3 + 0x48) + 0x54), iVar4 - 0x37U < 2)) {
          iStack_268 = iVar5;
          iVar3 = FUN_0c8d23c8(*(undefined4 *)(iVar3 + 0x3c),*(undefined4 *)(iVar3 + 0x34));
          if (iVar3 == 0) {
            FUN_0ca4ef40(3,0,0x2ccb1d8c,0x2cc66bd0,0x2cdfeb84);
            return;
          }
          iStack_268 = *(undefined4 *)(iVar3 + 0x10);
          FUN_0ca4ef40(6,0,0x2ccca8c0,0x2cc66bd0,0x2cdfeb84,iStack_268);
        }
        (*pcRam200eae98)(auStack_274);
      }
    }
    (**(code **)(iRam200eade4 + 0x50))(0x100000,uStack_224,uStack_220);
    return;
  }
  return;
}


