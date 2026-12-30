// FUN_0c8e7f04 @ 0xc8e7f04  (thumb)

undefined4 * FUN_0c8e7f04(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  param_1[1] = 0;
  *param_1 = 0x2cdb3c98;
  *(undefined1 *)((int)param_1 + 0x13) = 0;
  *(undefined1 *)(param_1 + 3) = 0xc;
  uVar1 = uRam2cbe86a8;
  *(undefined2 *)((int)param_1 + 0x11) = uRam2cbe86ac;
  *(undefined4 *)((int)param_1 + 0xd) = uVar1;
  uVar1 = func_0x0ca00508(0x3482ff,0xff);
  param_1[6] = uVar1;
  uVar1 = func_0x0ca00508(0xffffff,0xff);
  param_1[7] = uVar1;
  iVar2 = FUN_0c8611b0(param_2);
  iVar3 = FUN_0c689664(0x18);
  if (iVar3 != 0) {
    if ((int)((uint)*(byte *)(iVar2 + 4) << 0x1f) < 0) {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    else {
      iVar2 = iVar2 + 5;
    }
    FUN_0c861400(iVar3,iVar2,0x1c);
  }
  param_1[2] = iVar3;
  func_0x0ca008a0();
  func_0x0ca00218();
  uVar1 = func_0x0ca01300();
  param_1[1] = uVar1;
  func_0x0ca01188(uVar1,0x104);
  iVar2 = func_0x0ca013b8(param_1[1]);
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      iVar5 = iVar3 + 1;
      func_0x0ca00aa8(param_1[1],iVar3);
      iVar3 = iVar5;
    } while (iVar2 != iVar5);
  }
  func_0x0ca002d0(param_1[1],&UNK_0c9a7afd,0x1d,param_1);
  func_0x0ca002d0(param_1[1],&UNK_0c9a7dfd,0x1e,0);
  func_0x0ca000c0(param_1[1],0x84001);
  func_0x0ca00320(param_1[1],0,0x200eb11c,0x2cdb3d20);
  func_0x0ca00320(param_1[1],1,0x200eb080,0x2cdb3d20);
  func_0x0ca00320(param_1[1],2,0x200eaff0,0x2cdb3ca0);
  func_0x0ca00320(param_1[1],3,0x200eaf60,0x2cdb3ca0);
  func_0x0ca00840(param_1[1],0);
  uVar1 = param_1[1];
  puVar4 = (undefined4 *)FUN_0c8611b0(param_1[2]);
  func_0x0ca01368(uVar1,*puVar4,0);
  uStack_28 = CONCAT13(uStack_28._3_1_,0x190000);
  uStack_28 = CONCAT22(uStack_28._2_2_,0x191b);
  func_0x0ca000a0(param_1[1],uStack_28,0);
  uStack_24 = CONCAT13(uStack_24._3_1_,0x330000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x3436);
  func_0x0ca000a0(param_1[1],uStack_24,0x50000);
  uStack_20 = CONCAT13(uStack_20._3_1_,0x260000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0x2729);
  func_0x0ca000a0(param_1[1],uStack_20,0x50020);
  func_0x0ca010d0(param_1[1],0xffffff,0x50000);
  return param_1;
}


