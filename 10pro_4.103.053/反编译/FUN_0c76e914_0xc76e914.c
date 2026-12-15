// FUN_0c76e914 @ 0xc76e914  (thumb)

void FUN_0c76e914(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  longlong lVar4;
  longlong lVar5;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined1 auStack_1e0 [312];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iStack_70 = FUN_0c922e04(0xa00000);
  if (iStack_70 == 0) {
    FUN_0c796820(0x21,0,0);
    return;
  }
  FUN_0c77daf4();
  iVar2 = FUN_0c798d7c();
  iStack_70 = 0x2cddc258;
  iStack_6c = iVar2;
  FUN_0ca4ef40(6,0,0x2cc8cc2c,0x2cca1904);
  if (iVar2 == 3) {
    iVar2 = FUN_0c76aa8c(param_1);
    if (iVar2 != 0) {
      return;
    }
    if (param_1 == 0xd0) {
FUN_0c76aafc:
      uVar1 = FUN_0c799d54(0xd0);
      lVar4 = FUN_0c799f28(0xd0);
      lVar5 = FUN_0ca4fa14(0);
      FUN_0ca4ef40(6,0,0x2cc8c2b0,0x2cca1904,0x2cddc240,0xd0,uVar1);
      if ((uVar1 < 3) ||
         (-(int)((ulonglong)(lVar5 - lVar4) >> 0x20) < (int)(uint)(0x278d00 < (uint)(lVar5 - lVar4))
         )) {
        FUN_0c799e54(0xd0,uVar1 + 1);
        FUN_0c79a034(0xd0,extraout_r1,(int)lVar5,(int)((ulonglong)lVar5 >> 0x20));
        func_0x0c596e18(&uStack_208,0,0x28);
        iVar2 = func_0x0c596e18(auStack_1e0,0,0x1c0);
        *(undefined4 *)(iVar2 + 0x130) = 0xd0;
        uStack_a8 = uStack_208;
        uStack_a4 = uStack_204;
        uStack_a0 = uStack_200;
        uStack_9c = uStack_1fc;
        uStack_98 = uStack_1f8;
        uStack_94 = uStack_1f4;
        uStack_90 = uStack_1f0;
        uStack_8c = uStack_1ec;
        uStack_88 = uStack_1e8;
        uStack_84 = uStack_1e4;
        FUN_0c796820(0x3d,0,0,0,iVar2);
        return;
      }
      FUN_0c79d588(1);
      iStack_38 = 0xd0;
      uVar3 = 8;
      goto FUN_0c77d788;
    }
    if (param_1 == 9) {
LAB_0c76ea8a:
      FUN_0c79d51c(1);
      iStack_38 = 9;
      uVar3 = 8;
      goto FUN_0c77d788;
    }
    FUN_0c79d51c();
LAB_0c76ea3e:
    func_0x0c596e18(&uStack_48,0,0x28);
    iStack_70 = uStack_40;
    iStack_6c = uStack_3c;
    uStack_68 = iStack_38;
    uStack_64 = uStack_34;
    uStack_60 = uStack_30;
    uStack_5c = uStack_2c;
    uStack_58 = uStack_28;
    uStack_54 = uStack_24;
    iVar2 = FUN_0c76e724(param_1,uStack_2c,uStack_48,uStack_44);
    if (iVar2 != 0) {
      return;
    }
    func_0x0c596e18(&uStack_48,0,0x28);
LAB_0c76e9e4:
    uStack_50 = 0;
    iStack_70 = uStack_40;
    iStack_6c = uStack_3c;
    uStack_68 = iStack_38;
    uStack_64 = uStack_34;
    uStack_60 = uStack_30;
    uStack_5c = uStack_2c;
    uStack_58 = uStack_28;
    uStack_54 = uStack_24;
    FUN_0c76b268(param_1,uStack_2c,uStack_48,uStack_44);
  }
  else {
    if (iVar2 == 0) {
      if (param_1 == 0x11) {
        uVar3 = 2;
      }
      else {
        uVar3 = 1;
      }
      FUN_0c798e60(uVar3);
    }
    else if (iVar2 == 2) {
      if (param_1 == 0x11) goto LAB_0c76ea3e;
LAB_0c76ea1c:
      FUN_0c798e60(3);
    }
    else if (iVar2 == 1) {
      if (param_1 == 0x11) goto LAB_0c76ea1c;
      iVar2 = FUN_0c76aa8c(param_1);
      if (iVar2 != 0) {
        return;
      }
      if (param_1 == 0xd0) goto FUN_0c76aafc;
      if (param_1 == 9) goto LAB_0c76ea8a;
      FUN_0c79d51c();
      func_0x0c596e18(&uStack_48,0,0x28);
      iStack_70 = uStack_40;
      iStack_6c = uStack_3c;
      uStack_68 = iStack_38;
      uStack_64 = uStack_34;
      uStack_60 = uStack_30;
      uStack_5c = uStack_2c;
      uStack_58 = uStack_28;
      uStack_54 = uStack_24;
      iVar2 = FUN_0c76e724(param_1,uStack_2c,uStack_48,uStack_44);
      if (iVar2 != 0) {
        return;
      }
      func_0x0c596e18(&uStack_48,0,0x28);
      goto LAB_0c76e9e4;
    }
    iStack_38 = FUN_0ca57fd4(0xc);
    if (iStack_38 != 0) {
      uVar3 = 0x2b;
      *(bool *)iStack_38 = iVar2 - 1U < 2;
      *(int *)(iStack_38 + 4) = param_1;
      *(undefined1 *)(iStack_38 + 8) = 1;
FUN_0c77d788:
      uStack_50 = 0x2cddd97c;
      uStack_4c = uVar3;
      FUN_0ca4ef40(6,0,0x2cc909e0,0x2cca1904);
      FUN_0c8da45c(0x2cca1904,0x10);
      func_0x0c596e18(&uStack_44,0,0x2c);
      uStack_40 = CONCAT22(0xf,(short)uVar3);
      (*pcRam200eae94)(&uStack_44);
      return;
    }
  }
  return;
}


