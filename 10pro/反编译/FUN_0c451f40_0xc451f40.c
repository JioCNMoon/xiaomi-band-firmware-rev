// FUN_0c451f40 @ 0xc451f40  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c451f40(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) {
    uRam20110248 = *(undefined4 *)(param_3 + 0x10);
    uVar9 = 0;
    iRam2011024c = param_3;
    uVar1 = FUN_0c125c38();
    FUN_0c9a7260(param_2,uVar1,1,0,0);
    func_0x0c4c80a0(param_2,0x5e,0);
    func_0x0c4c93c0(param_2,0x20,0);
    func_0x0c4c8248(param_2,10,0);
    func_0x0c4c8ff0(param_2,10,0);
    func_0x0c4c89c0(param_2,0x3f,0);
    func_0x0c4c7c60(param_2,0x3f,0);
    func_0x0c4c7b20(param_2,4);
    func_0x0c4c93b0(param_2,2,0,0);
    do {
      while( true ) {
        uVar2 = FUN_0c9dc250();
        uVar10 = 1 << (uVar9 & 0xff);
        if ((uVar10 & uVar2) != 0) break;
        uVar9 = uVar9 + 1;
        if (uVar9 == 0x10) {
          return;
        }
      }
      uVar1 = FUN_0c9dbdec(param_2);
      func_0x0c4c8960(uVar1,2);
      func_0x0c4c83f0(uVar1,&UNK_0c511ee9,4,uVar10);
      uVar3 = FUN_0c9dbe84(uVar10 & 0xffff);
      FUN_0c9dbfec(uVar1,uVar3,0x5b,0);
      iVar4 = func_0x0c4c86e0(uVar1,0xffffffff);
      if ((iVar4 != 0) && (iVar5 = FUN_0c9dca8c(), iVar5 == 4)) {
        uVar6 = FUN_0c9dcab4(2);
        uVar7 = FUN_0c9dcac0(3);
        FUN_0c9dcacc(1);
        uVar11 = FUN_0c67ddd8();
        _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xd4fdf3b6,0x3fd6e978);
        uVar8 = FUN_0c67e40c();
        func_0x0c4c8500(iVar4,uVar8,0);
        uVar11 = FUN_0c67ddd8(uVar7);
        _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xd4fdf3b6,0x3fd6e978);
        uVar7 = FUN_0c67e40c();
        uVar11 = FUN_0c67ddd8(uVar6);
        _fusion_async_cb((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0xd4fdf3b6,0x3fd6e978);
        uVar6 = FUN_0c67e40c();
        func_0x0c4c8628(iVar4,uVar6,uVar7);
        func_0x0c4c8ef0(iVar4,0,9,0,0);
      }
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x1a0000);
      uStack_2c = CONCAT22(uStack_2c._2_2_,0x1a1a);
      func_0x0c4c8cb8(uVar1,uStack_2c,0);
      func_0x0c4c83f8(uVar1,0xff,0);
      func_0x0c4c8500(uVar1,0x7fff,0);
      func_0x0c4c7fe8(uVar1,3,0x20);
      uStack_30 = CONCAT13(uStack_30._3_1_,0x270000);
      uStack_30 = CONCAT22(uStack_30._2_2_,0x7af7);
      func_0x0c4c7d60(uVar1,uStack_30,0x20);
      func_0x0c4c9370(uVar1,0xff,0x20);
      func_0x0c4c7f70(uVar1,2,0x20);
      uVar9 = uVar9 + 1;
      FUN_0c9dc20c(uVar3);
    } while (uVar9 != 0x10);
    return;
  }
  FUN_0c130d20(3,_FUN_0c452144,0x2cb98d18,0x2cd1fc84);
  return;
}


