// FUN_0c41cbb4 @ 0xc41cbb4  (thumb)

uint FUN_0c41cbb4(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int unaff_r6;
  uint *unaff_r7;
  uint uVar9;
  char in_ZR;
  undefined4 in_stack_fffffff0;
  undefined1 uVar10;
  undefined4 in_stack_fffffff4;
  undefined1 uVar11;
  undefined4 in_stack_fffffff8;
  undefined1 uVar12;
  
  uVar12 = (undefined1)((uint)in_stack_fffffff8 >> 0x18);
  uVar11 = (undefined1)((uint)in_stack_fffffff4 >> 0x18);
  uVar10 = (undefined1)((uint)in_stack_fffffff0 >> 0x18);
  if (in_ZR != '\0') {
    FUN_0c130d20(4,0x2cb8f17c,0x2cb8e884,0x2cd1d1e0);
    if (iRam2010e770 == 0) {
      uVar8 = FUN_0c130d20(3,0x2cb91420,0x2cb8e884,0x2cd1d1e0);
      return uVar8;
    }
    uRam2010e7b8 = 4;
    FUN_0c981584(0x1e0005,4,1);
    FUN_0c130d20(4,0x2cb911e4,0x2cb8e884,0x2cd1d1e0,uRam2010e7b8);
    uVar8 = (uint)bRam2010e571;
    FUN_0c130d20(4,0x2cb90264,0x2cb8e884,0x2cd1d1e0,uVar8);
    if (bRam2010e571 != 0) {
      bRam2010e571 = 0;
    }
    FUN_0c415aa0();
    if (iRam2010e79c != 0) {
      FUN_0c130d20(4,0x2cb915b8,0x2cb8e884,0x2cd1d1e0,uVar8);
      func_0x0c4c8c08(iRam2010e79c);
      iRam2010e79c = 0;
    }
    if (iRam2010e778 != 0) {
      FUN_0c130d20(4,0x2cb91458,0x2cb8e884,0x2cd1d1e0,uVar8);
      func_0x0c4c8c08(iRam2010e778);
      iRam2010e778 = 0;
    }
    FUN_0c130d20(4,0x2cb911e4,0x2cb8e884,0x2cd1d1e0,uRam2010e7b8);
    func_0x0c4c8a30(iRam2010e770);
    uVar3 = func_0x0c4c81e0(iRam2010e770,0);
    Dropdown();
    func_0x0c4c89c0(uVar3,0);
    func_0x0c4c7c60(uVar3,0);
    func_0x0c4c80a0(uVar3,0);
    func_0x0c4c93c0(uVar3,0);
    func_0x0c4c91b0(uVar3,1);
    func_0x0c4c8628(uVar3,0x150,0x200007d1);
    uVar4 = func_0x0c4c8d58(uVar3,0);
    func_0x0c4c7fa0(uVar4,0x2cb90cc4);
    func_0x0c4c9188(uVar4,2,0,0x2c);
    uVar5 = func_0x0c4c8f30(uVar3);
    func_0x0c4c8628(uVar5,0x140,0x200007d1);
    func_0x0c4c8ef0(uVar5,uVar4,0xe,0,0x18);
    func_0x0c4c83f8(uVar5,0);
    func_0x0c4c8a70(uVar5,0xffffff,0);
    uVar4 = Keyboard(0x2010d054);
    func_0x0c4c8e78(uVar5,uVar4,0);
    func_0x0c4c8830(uVar5,2,0);
    uVar4 = FUN_0c125c38(0x2cb90cf0);
    func_0x0c4c9490(uVar5,uVar4);
    uVar4 = func_0x0c4c8f30(uVar3);
    func_0x0c4c8628(uVar4,0x140,0x200007d1);
    func_0x0c4c83f8(uVar4,0);
    func_0x0c4c8a70(uVar4,CONCAT13(uVar10,0xffffff),0);
    uVar6 = Keyboard(0x2010ce74);
    func_0x0c4c8e78(uVar4,uVar6,0);
    func_0x0c4c8830(uVar4,2,0);
    uVar6 = FUN_0c125c38(0x2cb90d08);
    func_0x0c4c9490(uVar4,uVar6);
    func_0x0c4c8ef0(uVar4,uVar5,0xe,0,8);
    uVar5 = FUN_0c988474(uVar3);
    func_0x0c4c8628(uVar5,0x144,0x58);
    func_0x0c4c8ef0(uVar5,uVar4,0xe,0,0x18);
    func_0x0c4c8500(uVar5,100,0);
    func_0x0c4c8cb8(uVar5,CONCAT22((short)(CONCAT13(uVar11,0x470000) >> 0x10),0x88ff),0);
    func_0x0c4c83f8(uVar5,0xff,0);
    uVar4 = Keyboard(0x2010cf10);
    func_0x0c4c8e78(uVar5,uVar4,0);
    func_0x0c4c8830(uVar5,2,0);
    uVar4 = FUN_0c125c38(0x2cb90d24);
    FUN_0c988688(uVar5,uVar4);
    FUN_0c9885b4(uVar5,CONCAT13(uVar12,0xffffff));
    func_0x0c4c83f0(uVar5,&UNK_0c4dc051,7,0);
    func_0x0c4c93c0(uVar3,0x30,0);
    FUN_0c130d20(4,0x2cb915e0,0x2cb8e884,0x2cd1d1e0);
    iVar7 = Slot();
    if (iVar7 == 1) {
      return 1;
    }
    uVar8 = LOG10E(0x1d);
    return uVar8;
  }
  uRam00000018 = *(undefined4 *)(unaff_r6 + 0xc);
  uRam00000014 = *unaff_r7 >> 0x14;
  uRam00000010 = 0x10;
  param_2 = param_2 >> 0x12;
  pbVar2 = (byte *)0x0;
  uVar9 = unaff_r7[1];
  uVar8 = (uint)bRam00000000;
  if (uVar8 == 0) {
    FUN_0c130d20(3,0x2cb9154c,0x2cb8e884,0x2cd1d1f0,param_4,param_2,uVar9);
    return 0;
  }
  iVar7 = 0;
  bVar1 = false;
  do {
    while (9 < uVar8 - 0x30) {
      if ((uVar8 != 0x2e) || (bVar1)) {
        FUN_0c130d20(3,0x2cb91590,0x2cb8e884,0x2cd1d1f0,param_4,param_2,uVar9);
        return 0;
      }
      if ((iVar7 == 0) || (pbVar2[1] == 0)) {
        FUN_0c130d20(3,0x2cb91564,0x2cb8e884,0x2cd1d1f0,param_4,param_2,uVar9);
        return 0;
      }
      pbVar2 = pbVar2 + 1;
      uVar8 = (uint)*pbVar2;
      bVar1 = true;
      if (uVar8 == 0) goto LAB_0c41cc20;
    }
    pbVar2 = pbVar2 + 1;
    uVar8 = (uint)*pbVar2;
    iVar7 = iVar7 + 1;
  } while (uVar8 != 0);
LAB_0c41cc20:
  return (uint)(0 < iVar7);
}


