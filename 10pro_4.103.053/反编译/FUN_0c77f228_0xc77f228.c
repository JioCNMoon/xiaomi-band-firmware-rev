// FUN_0c77f228 @ 0xc77f228  (thumb)

void FUN_0c77f228(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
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
  
  if (iRam2010e858 == 0) {
    FUN_0ca4ef40(3,0,0x2cc914b4,0x2cc91070,0x2cdddd40);
  }
  else {
    if (param_1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc914d0,0x2cc91070,0x2cdddd40);
      return;
    }
    func_0x0c596e18(&uStack_208,0,0x28);
    uVar1 = *(undefined1 *)(param_1 + 1);
    iVar2 = FUN_0c76e8dc(1);
    if (iVar2 == 0) {
      lVar4 = FUN_0c76ba24(2);
      iVar2 = FUN_0c76b72c();
      if ((iVar2 == 0) ||
         (uVar3 = (uint)((ulonglong)(lVar4 + -1) >> 0x20),
         uVar3 == 0 && (9 < (uint)(lVar4 + -1)) <= uVar3)) {
        uStack_208 = CONCAT31(uStack_208._1_3_,uVar1);
        FUN_0c76b268(1,uStack_1ec,uStack_208,uStack_204,uStack_200,uStack_1fc,uStack_1f8,uStack_1f4,
                     uStack_1f0,uStack_1ec,uStack_1e8,uStack_1e4,0);
        return;
      }
      iVar2 = func_0x0c596e18(auStack_1e0,0,0x1c0);
      uStack_208 = CONCAT31(uStack_208._1_3_,uVar1);
      *(undefined4 *)(iVar2 + 0x130) = 1;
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
      FUN_0c796820(0x2e,0,0,1,iVar2);
    }
  }
  return;
}


