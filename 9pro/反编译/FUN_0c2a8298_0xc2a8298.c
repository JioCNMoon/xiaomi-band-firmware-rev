//  @ 0xc2a8298  (thumb)

void FUN_0c2a8298(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  uint uStack_40;
  int iStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined1 auStack_2c [24];
  
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c698273,0x2c6d0c4f,0x2c6d1e8c);
  }
  else {
    func_0x0c06b0e8(6,0x2c69cbf5,0x2c6d0c4f,0x2c6d1e8c);
    (*(code *)*puRam200a1d40)(param_1,0);
    iRam200cf268 = func_0x0c3be8b4(param_2);
    func_0x0c3bea8c(iRam200cf268,0);
    iVar1 = iRam200cf268;
    *(undefined1 *)(iRam200cf268 + 0x5b) = 0;
    func_0x0c4349c0(auStack_2c,0,0x14);
    puStack_38 = &UNK_0c329ccd;
    puStack_30 = &UNK_0c323dd1;
    puStack_34 = &UNK_0c328171;
    func_0x0c3be8d0(iVar1,&puStack_38);
    puStack_38 = &UNK_0c329ed9;
    puStack_30 = &UNK_0c323ded;
    puStack_34 = &UNK_0c3281b9;
    func_0x0c3be8d0(iRam200cf268,&puStack_38);
    func_0x0c3bf400(iRam200cf268);
    func_0x0c3be964(iRam200cf268);
    func_0x0c3bff20(iRam200cf268,1,0);
    iVar1 = func_0x0c2bd908();
    func_0x0c06b470(&uStack_40);
    uRam200cf0b8 = uStack_40;
    iRam200cf0bc = iStack_3c;
    if (((int)((iRam200cf0c4 - iStack_3c) - (uint)(uRam200cf0c0 < uStack_40)) < 0 ==
         (SBORROW4(iRam200cf0c4,iStack_3c) !=
         SBORROW4(iRam200cf0c4 - iStack_3c,(uint)(uRam200cf0c0 < uStack_40)))) ||
       (iVar2 = iStack_3c + -1 + (uint)(0x3a < uStack_40), bVar3 = uRam200cf0c0 < uStack_40 - 0x3b,
       uRam200cf0b0 = uRam200cf0b1,
       (int)((iRam200cf0c4 - iVar2) - (uint)bVar3) < 0 !=
       (SBORROW4(iRam200cf0c4,iVar2) != SBORROW4(iRam200cf0c4 - iVar2,(uint)bVar3)))) {
      uRam200cf0b0 = 0;
      if (iVar1 == 0) {
        uRam200cf0b0 = 0;
      }
      else if ((-iStack_3c < (int)(uint)(*(uint *)(iVar1 + 0x14) < uStack_40)) &&
              ((int)(uint)(*(uint *)(iVar1 + 0x14) < uStack_40 - 0x3b) <=
               (int)-(iStack_3c + -1 + (uint)(0x3a < uStack_40)))) {
        uRam200cf0b0 = *(undefined1 *)(iVar1 + 0x13);
      }
    }
    uRam200cf0c0 = 0;
    iRam200cf0c4 = 0;
    uRam200cf0b1 = 0;
    func_0x0c06b0e8(6,0x2c6d0c60,0x2c6d0b82,0x2c6d1cf2,uStack_40);
    if (iRam200cf250 == 0) {
      iRam200cf250 = func_0x0c3dbca6(0x2c646fbc,&UNK_0c328221,0);
      uRam200cf254 = func_0x0c3ea00a(0x2c646fbc,1,&UNK_0c328221,0);
      func_0x0c06b0e8(6,0x2c6ae983,0x2c6d0b82,0x2c6d2153,uStack_40);
    }
    iRam200cf128 = func_0x0c3cce60(0xe0000006,0x2c6d0c80);
    if (iRam200cf128 != 0) {
      func_0x0c3ce890();
    }
    if (iRam200cf178 == 0) {
      iRam200cf178 = func_0x0c3b4534(0x40002,&UNK_0c3230b5,0);
    }
    func_0x0c3dcab4(0x2c6d0b82,&UNK_0c323dad,3);
  }
  return;
}


