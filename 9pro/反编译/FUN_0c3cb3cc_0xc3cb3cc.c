// FUN_0c3cb3cc @ 0xc3cb3cc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3cb3cc(int param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  
  if (param_1 != 0) {
    func_0x0c4349f0(&uStack_74,0x200b5bd4,0x5c);
    func_0x0c4349f0(0x200b5cb8,&uStack_74,0x5c);
    FUN_0c06b0e8(6,0x2c74f525,0x2c6eee02,0x2c750ed9,
                 *(undefined4 *)((uint)bRam200b5cb8 * 4 + 0x2c6efe84),uRam200b5cc4,uRam200b5cc0,
                 uRam200b5cf0,uRam200b5cec);
  }
  if (bRam200b5cb8 == 0) {
LAB_0c3cb428:
    uVar2 = 0x2c74f569;
LAB_0c3cb42a:
    FUN_0c3cb358(uVar2);
  }
  else {
    if ((cRam200b5efa != '\0') && (iRam200b5d90 << 0x1f < 0)) {
      uVar2 = 0x2c6c1c1d;
      goto LAB_0c3cb42a;
    }
    if (bRam200b5cb8 == 3) {
      uVar2 = 0x2c74f571;
    }
    else {
      if (bRam200b5cb8 != 2) {
        if (bRam200b5cb8 == 1) {
          FUN_0c3c7890(&uStack_74);
          FUN_0c06b0e8(6,0x2c74f578,0x2c6eee02,0x2c750ed9,iStack_60 + 0x76c,iStack_64 + 1,uStack_68,
                       uStack_6c,uStack_70,uStack_74);
          iVar3 = FUN_0c3c6b86(0x200b5cbc,0x200b5ce8,&uStack_74);
          if (iVar3 == 0) {
            FUN_0c3cb358(0x2c74f5b4);
            uVar2 = _FUN_0c3cb584;
          }
          else {
            FUN_0c3cb2d0(0x2c74f5a6);
            uVar2 = 0x200b5ce8;
          }
          uVar2 = FUN_0c3c6b64(&uStack_74,uVar2);
          FUN_0c3c78ac(&uStack_74,uVar2,&uStack_a0);
          uStack_a0 = 0;
          FUN_0c06b0e8(6,0x2c74f5c3,0x2c6eee02,0x2c750ed9,iStack_8c + 0x76c,iStack_90 + 1,uStack_94,
                       uStack_98,uStack_9c,0);
          FUN_0c3c78f8();
          uRam200b5d98 = uStack_a0;
          uRam200b5d9c = uStack_9c;
          uRam200b5da0 = uStack_98;
          uRam200b5da4 = uStack_94;
          iRam200b5da8 = iStack_90;
          iRam200b5dac = iStack_8c;
          uRam200b5db0 = uStack_88;
          uRam200b5db4 = uStack_84;
          uRam200b5db8 = uStack_80;
          uRam200b5dbc = uStack_7c;
          uRam200b5dc0 = uStack_78;
          lRam200b5dd0 = FUN_0c3ba180(0x200b5d98);
          lVar1 = lRam200b5dd0;
          if (lRam200b5dd0 == 3) {
            FUN_0c3cb3cc(0);
            lVar1 = lRam200b5dd0;
          }
          goto LAB_0c3cb432;
        }
        goto LAB_0c3cb428;
      }
      uVar2 = 0x2c6599dd;
      if ((cRam200cdd08 == '\x01') || (cRam200cdd7c == '\x02')) goto LAB_0c3cb42a;
    }
    FUN_0c3cb2d0(uVar2);
  }
  FUN_0c3c78f8();
  lVar1 = CONCAT44(lRam200b5dd0._4_4_,(undefined4)lRam200b5dd0);
LAB_0c3cb432:
  lRam200b5dd0._4_4_ = (undefined4)((ulonglong)lVar1 >> 0x20);
  lRam200b5dd0._0_4_ = (undefined4)lVar1;
  return;
}


