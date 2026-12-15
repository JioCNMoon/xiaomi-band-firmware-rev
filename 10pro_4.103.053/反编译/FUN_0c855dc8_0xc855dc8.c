// FUN_0c855dc8 @ 0xc855dc8  (thumb)

undefined4 FUN_0c855dc8(undefined4 param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uStack_80;
  int iStack_7c;
  undefined1 auStack_78 [32];
  uint uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if (param_2 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccbd470,0x2ccbcb64,0x2cdf5ddc);
    uVar2 = 0;
  }
  else {
    uVar8 = (uint)(((float)param_2[0xb] * 10.0 * 3600.0) / 10.0);
    func_0x0c596e18(auStack_78,0,0x20);
    uStack_80 = 0;
    iStack_7c = 0;
    FUN_0ca4fa14(&uStack_80);
    uStack_58 = uStack_80 + uVar8;
    uStack_54 = iStack_7c + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uStack_80,uVar8);
    iVar1 = FUN_0ca52fa8(&uStack_58);
    iVar7 = *(int *)(iVar1 + 8);
    if ((iRam2011660c == 0) || (*(char *)(iRam2011660c + 0x10) == '\0')) {
      FUN_0ca46938(auStack_78,0x20,0x2cc651a8,iVar7,*(undefined4 *)(iVar1 + 4));
    }
    else {
      iVar6 = iVar7 % 0xc;
      if (iVar6 == 0) {
        iVar6 = 0xc;
      }
      FUN_0ca46938(auStack_78,0x20,0x2ccb20e4,iVar6,*(undefined4 *)(iVar1 + 4));
    }
    uVar2 = func_0x0c595bb0(param_1);
    func_0x0c597338(0);
    func_0x0c597388(uVar2);
    func_0x0c596248(uVar2,0x150,0x9e);
    func_0x0c597238(uVar2,0x20,0);
    func_0x0c5964d0(uVar2,0x1f1f1f,0);
    func_0x0c596f60(uVar2,0xff,0);
    func_0x0c597338(1);
    uVar3 = func_0x0c597170(uVar2);
    func_0x0c597290(uVar3,1,0xc,0x37);
    func_0x0c595c20(uVar3,auStack_78);
    FUN_0c909364(uVar3,0x2011a100,0xff,0);
    if ((iRam2011660c != 0) && (*(char *)(iRam2011660c + 0x10) != '\0')) {
      uVar4 = func_0x0c597170(uVar2);
      func_0x0c596ca0(uVar4,3);
      FUN_0c909364(uVar4,0x20119f44,0xff,0);
      if (iVar7 < 0xc) {
        uVar5 = 0x2ccbd3a0;
      }
      else {
        uVar5 = 0x2ccbd3b0;
      }
      uVar5 = FUN_0ca41974(uVar5);
      func_0x0c595c20(uVar4,uVar5);
      uStack_58 = func_0x0c596100(uVar2,0,0x27);
      func_0x0c596ac8(uVar4,uVar3);
    }
    uStack_58 = *param_2;
    uStack_54 = param_2[1];
    uStack_50 = param_2[2];
    uStack_4c = param_2[3];
    uStack_48 = param_2[4];
    uStack_44 = param_2[5];
    uStack_40 = param_2[6];
    uStack_3c = param_2[7];
    uStack_38 = param_2[8];
    uStack_34 = param_2[9];
    uStack_30 = param_2[10];
    uStack_2c = param_2[0xb];
    uVar3 = func_0x0c597170(uVar2);
    func_0x0c596248(uVar3,0x13a,0x25);
    func_0x0c596ca0(uVar3,3);
    func_0x0c597290(uVar3,1,0xc,0x10);
    uVar4 = FUN_0ca41974((int)&uStack_50 + 2);
    func_0x0c595c20(uVar3,uVar4);
    FUN_0c909364(uVar3,0x2011a0b8,0xff,0);
    uVar8 = param_2[0xb];
    uVar3 = func_0x0c597170(uVar2);
    func_0x0c596248(uVar3,0x13a,0x20);
    func_0x0c596ca0(uVar3,3);
    func_0x0c597290(uVar3,1,0xc,0x6e);
    func_0x0c596e18(&uStack_58,0,0x20);
    FUN_0c853320(uVar8,&uStack_58,0x20);
    func_0x0c595c20(uVar3,&uStack_58);
    FUN_0c909364(uVar3,0x20119f44,0xff,0);
    uStack_80 = CONCAT13(uStack_80._3_1_,0x999999);
    func_0x0c5966a0(uVar3,uStack_80,0);
  }
  return uVar2;
}


