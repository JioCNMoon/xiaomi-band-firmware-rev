// FUN_0c76aafc @ 0xc76aafc  (thumb)

void FUN_0c76aafc(void)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_r1;
  longlong lVar3;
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
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_38;
  
  uVar1 = FUN_0c799d54(0xd0);
  lVar3 = FUN_0c799f28(0xd0);
  lVar4 = FUN_0ca4fa14(0);
  FUN_0ca4ef40(6,0,0x2cc8c2b0,0x2cca1904,0x2cddc240,0xd0,uVar1);
  if ((2 < uVar1) &&
     ((int)(uint)(0x278d00 < (uint)(lVar4 - lVar3)) <= -(int)((ulonglong)(lVar4 - lVar3) >> 0x20)))
  {
    FUN_0c79d588(1);
    uStack_50 = 0x2cddd97c;
    uStack_4c = 8;
    FUN_0ca4ef40(6,0,0x2cc909e0,0x2cca1904);
    FUN_0c8da45c(0x2cca1904,0x10);
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_40 = 8;
    uStack_3e = 0xf;
    uStack_38 = 0xd0;
    (*pcRam200eae94)(auStack_44);
    return;
  }
  FUN_0c799e54(0xd0,uVar1 + 1);
  FUN_0c79a034(0xd0,extraout_r1,(int)lVar4,(int)((ulonglong)lVar4 >> 0x20));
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


