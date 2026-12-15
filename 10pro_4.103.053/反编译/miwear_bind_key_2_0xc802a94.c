// miwear_bind_key_2 @ 0xc802a94  (thumb)

void miwear_bind_key_2(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 auStack_44 [3];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_24;
  
  if (iRam2011411c == 0) {
    uVar5 = 0x2cdea6fc;
    goto LAB_0c802ba6;
  }
  func_0x0c595ea0(*(undefined4 *)(iRam2011411c + 0x2c));
  if (*(byte *)(iRam2011411c + 0xe2) < 6) {
    return;
  }
  FUN_0c80085c();
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc529c0,0x2cc831d0,0);
  if (iVar1 == 0) {
LAB_0c802af0:
    iVar2 = (**(code **)(*(int *)(iRam2011411c + 0xb8) + 0x4c))
                      (*(int *)(iRam2011411c + 0xb8),0x2ccaa670,iRam2011411c + 0xbc);
    iVar1 = iRam2011411c;
    if (iVar2 != 0) {
      *(undefined1 *)(iRam2011411c + 0xfa) = 1;
      goto LAB_0c802b88;
    }
    (**(code **)(*(int *)(iRam2011411c + 0xb8) + 0x30))(*(int *)(iRam2011411c + 0xb8),4);
    func_0x0c5964b8(*(undefined4 *)(iRam2011411c + 0xc),1);
    func_0x0c596cf0(*(undefined4 *)(iRam2011411c + 8),1);
    uVar5 = uRam2cdc3d74;
    iVar1 = iRam2011411c;
    *(undefined4 *)(iRam2011411c + 0x28) = uRam2cdc3d74;
    uVar6 = *(undefined4 *)(iVar1 + 0xc);
    uVar4 = FUN_0ca41974(uVar5);
    func_0x0c595c20(uVar6,uVar4);
    auStack_44[0] = CONCAT13(auStack_44[0]._3_1_,0xaaaaaa);
    iVar1 = func_0x0c597140(uVar5,uVar5);
    if (iVar1 == 0) {
      auStack_44[0] = CONCAT13(auStack_44[0]._3_1_,0xf22424);
    }
    func_0x0c5966a0(*(undefined4 *)(iRam2011411c + 0xc),auStack_44[0],0);
    func_0x0c596ca0(*(undefined4 *)(iRam2011411c + 0xc),3);
    iVar1 = (**(code **)(*(int *)(iRam2011411c + 0xb8) + 0x50))();
    if (0 < iVar1) {
      FUN_0c8019e0();
    }
  }
  else {
    iVar2 = FUN_0c1ff808(iVar1,0x2cc831d4);
    if (((iVar2 == 0) || (iVar3 = FUN_0c200264(), iVar3 == 0)) ||
       (iVar2 = FUN_0c200248(iVar2), iVar2 == 0)) {
      FUN_0c1feff0(iVar1);
      goto LAB_0c802af0;
    }
    FUN_0c1feff0(iVar1);
    if (iRam2011411c == 0) {
      uVar5 = 0x2cdea6d4;
      goto LAB_0c802ba6;
    }
    iVar1 = (**(code **)(*(int *)(iRam2011411c + 0xb8) + 0x4c))
                      (*(int *)(iRam2011411c + 0xb8),0x2ccaa94c,iRam2011411c + 0xbc);
    if (iVar1 == 0) {
      uVar5 = FUN_0c20010c();
      FUN_0c1ffa50(uVar5,0x2cbeab10,1);
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc529c0,0x2cc8327c,uVar5);
      FUN_0c1feff0(uVar5);
      iVar1 = (**(code **)(*(int *)(iRam2011411c + 0xb8) + 0x50))();
      if (iVar1 < 1) {
        (**(code **)(*(int *)(iRam2011411c + 0xb8) + 0x30))(*(int *)(iRam2011411c + 0xb8),0xf);
      }
      func_0x0c5964b8(*(undefined4 *)(iRam2011411c + 0xc),1);
      func_0x0c596cf0(*(undefined4 *)(iRam2011411c + 8),1);
      uVar5 = uRam2cdc3d74;
      iVar1 = iRam2011411c;
      *(undefined4 *)(iRam2011411c + 0x28) = uRam2cdc3d74;
      uVar6 = *(undefined4 *)(iVar1 + 0xc);
      uVar4 = FUN_0ca41974(uVar5);
      func_0x0c595c20(uVar6,uVar4);
      auStack_44[0] = CONCAT13(auStack_44[0]._3_1_,0xaaaaaa);
      iVar1 = func_0x0c597140(uVar5,uVar5);
      if (iVar1 == 0) {
        auStack_44[0] = CONCAT13(auStack_44[0]._3_1_,0xf22424);
      }
      func_0x0c5966a0(*(undefined4 *)(iRam2011411c + 0xc),auStack_44[0],0);
      func_0x0c596ca0(*(undefined4 *)(iRam2011411c + 0xc),3);
      iVar1 = (**(code **)(*(int *)(iRam2011411c + 0xb8) + 0x50))();
      if (0 < iVar1) {
        FUN_0c8019e0();
        (**(code **)(*(int *)(iRam2011411c + 0xb8) + 0x30))(*(int *)(iRam2011411c + 0xb8),4);
      }
    }
    else {
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_38 = 1;
      uStack_34 = 0x2ccaa95c;
      uStack_30 = 0xc871e21;
      uStack_24 = 0xc871e51;
      (*pcRam200eae94)(auStack_44);
      FUN_0c8aba64();
      uVar5 = FUN_0c20010c();
      FUN_0c1ffa50(uVar5,0x2cbeab10,0);
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc529c0,0x2cc8327c,uVar5);
      FUN_0c1feff0(uVar5);
    }
  }
  iVar1 = iRam2011411c;
  if (iRam2011411c == 0) {
    uVar5 = 0x2cdea6c4;
LAB_0c802ba6:
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440,uVar5);
    return;
  }
LAB_0c802b88:
  *(undefined1 *)(iVar1 + 0xbc) = 0;
  *(undefined1 *)(iVar1 + 0xe2) = 0;
  return;
}


