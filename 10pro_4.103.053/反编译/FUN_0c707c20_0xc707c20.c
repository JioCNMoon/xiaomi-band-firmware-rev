// FUN_0c707c20 @ 0xc707c20  (thumb)

void FUN_0c707c20(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  undefined8 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  undefined4 uStack_74;
  undefined4 auStack_70 [4];
  undefined1 auStack_60 [12];
  char cStack_54;
  char cStack_50;
  int iStack_4c;
  
  iRam2010a074 = FUN_0c704b90();
  uRam2010a0a0 = FUN_0ca4fa14(0);
  uRam2010a090 = 0;
  uRam2010a070 = param_2;
  if (param_3 == (ushort *)0x0) {
    uVar6 = 0;
  }
  else {
    iVar4 = (int)(char)param_3[1];
    uVar6 = param_3[2];
    if ((((byte)(*(char *)((int)param_3 + 3) - 1U) < 0x1f) && ((iVar4 - 1U & 0xff) < 0xc)) &&
       (uVar5 = (uint)*param_3, cVar2 = *(char *)((int)param_3 + 3), uVar5 != 0)) goto LAB_0c70cdf0;
  }
  FUN_0ca61a5c(1,auStack_70);
  FUN_0ca52f8c(auStack_70,auStack_60);
  uVar5 = iStack_4c + 0x76cU & 0xffff;
  iVar4 = (int)(char)(cStack_50 + '\x01');
  cVar2 = cStack_54;
LAB_0c70cdf0:
  cRam2010a0b3 = cVar2;
  uRam2010a0b2 = (undefined1)iVar4;
  uRam2010a0b0 = (undefined2)uVar5;
  uRam2010a0b4 = uVar6;
  func_0x0c596e18(auStack_60,0,0x40);
  uVar3 = FUN_0ca41974(uRam2cdc3ed0);
  FUN_0ca46938(auStack_60,0x40,uVar3,uVar5,iVar4);
  uRam2010a094 = FUN_0c5f96d8(param_2,auStack_60,1,0,0);
  FUN_0c909364(uRam2010a094,0x20119f74,0xff,0);
  iRam2010a098 = func_0x0c597170(param_2);
  uVar1 = uRam2010a0a0;
  if (iRam2010a098 != 0) {
    func_0x0c596248(iRam2010a098,0x5e,0x28);
    func_0x0c597238(iRam2010a098,0x20,0);
    uStack_74 = CONCAT13(uStack_74._3_1_,0x220000);
    uStack_74 = CONCAT22(uStack_74._2_2_,0x2222);
    func_0x0c5964d0(iRam2010a098,uStack_74,0);
    func_0x0c596f60(iRam2010a098,0xff,0);
    iVar4 = iRam2010a098;
    uVar3 = FUN_0ca41974(0x2cc79cfc);
    func_0x0c595c20(iVar4,uVar3);
    auStack_70[0] = CONCAT13(auStack_70[0]._3_1_,0x470000);
    auStack_70[0] = CONCAT22(auStack_70[0]._2_2_,0x88ff);
    func_0x0c5966a0(iRam2010a098,auStack_70[0],0);
    FUN_0c909364(iRam2010a098,0x20119f5c,0xff,0);
    func_0x0c595b38(iRam2010a098,2,0);
    func_0x0c597290(iRam2010a098,3,0xfffffff0,8);
    func_0x0c596cf0(iRam2010a098,2);
    FUN_0c90cda8(iRam2010a098);
    func_0x0c596cf0(iRam2010a098,1);
    func_0x0c595e50(iRam2010a098,&UNK_0c70b7a5,7,0);
    uRam2010a078 = (**(code **)(iRam2010a074 + 0x24))(iRam2010a074,&UNK_0c70cb1d,param_2,0);
    uRam2010a07c = (**(code **)(iRam2010a074 + 0x30))(iRam2010a074,&UNK_0c70cb55,param_2,0);
    uRam2010a0b6 = 1;
    FUN_0c70c86c();
    uVar1 = uRam2010a0a0;
  }
  uRam2010a0a0._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam2010a0a0._0_4_ = (undefined4)uVar1;
  return;
}


