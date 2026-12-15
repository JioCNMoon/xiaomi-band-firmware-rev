// FUN_0c708900 @ 0xc708900  (thumb)

void FUN_0c708900(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  bool bVar9;
  undefined4 uStack_148;
  undefined4 uStack_144;
  uint uStack_140;
  int iStack_13c;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [12];
  undefined4 uStack_110;
  int iStack_10c;
  int iStack_108;
  undefined1 auStack_f0 [100];
  undefined1 auStack_8c [104];
  
  if (param_1 == 0) {
    uVar7 = 0x2cbdead4;
  }
  else {
    if (param_2 != 0) {
      FUN_0ca61a5c(1,&uStack_140);
      uVar5 = param_3 * 0x15180;
      bVar9 = CARRY4(uStack_140,uVar5);
      uStack_140 = uStack_140 + uVar5;
      iStack_13c = iStack_13c + ((int)uVar5 >> 0x1f) + (uint)bVar9;
      FUN_0ca52f8c(&uStack_140,auStack_11c);
      iVar6 = iStack_108 + 0x76c;
      iVar8 = iStack_10c + 1;
      FUN_0c908340(&uStack_12c,iVar6,iVar8,uStack_110);
      iVar1 = FUN_0c9084c0(uStack_12c,uStack_128,uStack_124,uStack_120);
      iVar2 = FUN_0c9085b4(iVar6,iVar8,uStack_110);
      iVar6 = FUN_0c9087ac(iVar6,iVar8,uStack_110);
      auStack_8c[0] = 0;
      iVar8 = func_0x0c595bb0(param_1);
      if (iVar8 != 0) {
        func_0x0c596248(iVar8,0x20000064,0x200007d1);
        func_0x0c595b70(iVar8,1);
        func_0x0c596128(iVar8,0);
        func_0x0c595d68(iVar8,2,2);
        func_0x0c596f60(iVar8,0,0);
        func_0x0c597288(iVar8,0,0);
        func_0x0c596f00(iVar8,2,0);
        func_0x0c597180(iVar8,2,0);
        func_0x0c596ac8(iVar8,param_2,0xe,0,0xc);
        FUN_0c909364(param_2,0x20119f8c,0xff,0);
        func_0x0c5966a0(param_2,0xffffff,0);
        iVar3 = func_0x0c597170(iVar8);
        if (iVar3 != 0) {
          func_0x0c596288(iVar3,0xc4,0);
          func_0x0c596ca0(iVar3,3);
          FUN_0c909364(iVar3,0x20119f5c,0xff,0);
          uStack_148 = CONCAT13(uStack_148._3_1_,0x990000);
          uStack_148 = CONCAT22(uStack_148._2_2_,0x9999);
          func_0x0c5966a0(iVar3,uStack_148,0);
          func_0x0c595c20(iVar3,0x2ccef414);
          iVar4 = FUN_0c8fd8bc();
          if ((iVar4 == 0) || (iVar4 = FUN_0c8fd8bc(), iVar4 == 2)) {
            func_0x0c595c20(param_2,0x2ccef414);
            if (iVar2 != 0) {
              FUN_0c7050fc(iVar3,0,iVar2,0,uStack_12c,uStack_128,uStack_124,uStack_120,auStack_f0,
                           100);
              func_0x0c596ac8(iVar3,param_2,2,0,0x32);
              func_0x0c595b38(iVar3,2,0);
            }
          }
          else {
            iVar4 = FUN_0c8fd8bc();
            if (iVar4 == 1) {
              FUN_0c7050fc(param_2,0,0,0,uStack_12c,uStack_128,uStack_124,uStack_120,auStack_8c,100)
              ;
              if (iVar1 != 0 || iVar2 != 0) {
                FUN_0c7050fc(iVar3,iVar1,iVar2,0,uStack_12c,uStack_128,uStack_124,uStack_120,
                             auStack_f0,100);
              }
              if ((iVar6 != 0) && (iVar1 = func_0x0c597170(iVar8), iVar1 != 0)) {
                func_0x0c596288(iVar1,0x74,0);
                func_0x0c596ca0(iVar1,3);
                FUN_0c909364(iVar1,0x20119f5c,0xff,0);
                uStack_144 = CONCAT13(uStack_144._3_1_,0x990000);
                uStack_144 = CONCAT22(uStack_144._2_2_,0x9999);
                func_0x0c5966a0(iVar1,uStack_144,0);
                FUN_0c7050fc(iVar1,0,0,iVar6,uStack_12c,uStack_128,uStack_124,uStack_120,auStack_f0,
                             100);
              }
            }
          }
        }
      }
      return;
    }
    uVar7 = 0x2cc4dcc0;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8,0x2cdd5890,uVar7);
  return;
}


