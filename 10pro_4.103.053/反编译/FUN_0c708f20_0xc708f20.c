// FUN_0c708f20 @ 0xc708f20  (thumb)

void FUN_0c708f20(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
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
  undefined4 auStack_8c [26];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8,0x2cdd58c0,0x2cc4dce4);
    return;
  }
  FUN_0ca61a5c(1,&uStack_140);
  uVar5 = param_2 * 0x15180;
  bVar8 = CARRY4(uStack_140,uVar5);
  uStack_140 = uStack_140 + uVar5;
  iStack_13c = iStack_13c + ((int)uVar5 >> 0x1f) + (uint)bVar8;
  FUN_0ca52f8c(&uStack_140,auStack_11c);
  iVar6 = iStack_108 + 0x76c;
  iVar7 = iStack_10c + 1;
  FUN_0c908340(&uStack_12c,iVar6,iVar7,uStack_110);
  iVar1 = FUN_0c9084c0(uStack_12c,uStack_128,uStack_124,uStack_120);
  iVar2 = FUN_0c9085b4(iVar6,iVar7,uStack_110);
  iVar6 = FUN_0c9087ac(iVar6,iVar7,uStack_110);
  iVar7 = FUN_0c8fd8bc();
  if ((iVar7 == 0) || (iVar7 = FUN_0c8fd8bc(), iVar7 == 2)) {
    if (iVar2 != 0) {
      uVar3 = FUN_0c89d658(param_1);
      FUN_0c7050fc(uVar3,0,iVar2,0,uStack_12c,uStack_128,uStack_124,uStack_120,auStack_f0,100);
      FUN_0c909364(uVar3,0x20119f5c,0xff,0);
      auStack_8c[0] = CONCAT13(auStack_8c[0]._3_1_,0x990000);
      auStack_8c[0] = CONCAT22(auStack_8c[0]._2_2_,0x9999);
      func_0x0c5966a0(uVar3,auStack_8c[0],0);
      func_0x0c597290(uVar3,2,0,0x40);
      func_0x0c595b38(uVar3,2,0);
      FUN_0c89d674(uVar3);
      return;
    }
  }
  else {
    iVar7 = FUN_0c8fd8bc();
    if (iVar7 == 1) {
      uVar3 = func_0x0c595bb0(param_1);
      func_0x0c596248(uVar3,0x20000064,0x200007d1);
      func_0x0c595b70(uVar3,1);
      func_0x0c596128(uVar3,1);
      func_0x0c595d68(uVar3,2,2);
      func_0x0c596f60(uVar3,0);
      func_0x0c597288(uVar3,0);
      func_0x0c5975c0(uVar3,0);
      func_0x0c595bc8(uVar3,0);
      func_0x0c596568(uVar3,0);
      func_0x0c595d88(uVar3,0);
      func_0x0c596f00(uVar3,2,0);
      func_0x0c597180(uVar3,2,0);
      iVar7 = FUN_0c89d658(uVar3);
      if (iVar7 != 0) {
        FUN_0c7050fc(iVar7,0,0,0,uStack_12c,uStack_128,uStack_124,uStack_120,auStack_8c,100);
        FUN_0c909364(iVar7,0x20119f8c,0xff,0);
        func_0x0c5966a0(iVar7,0xffffff,0);
        FUN_0c89d674(iVar7);
        iVar7 = func_0x0c595bb0(uVar3);
        if (iVar7 != 0) {
          func_0x0c596248(iVar7,0x20000064,0x200007d1);
          func_0x0c595b70(iVar7,1);
          func_0x0c596128(iVar7,0);
          func_0x0c595d68(iVar7,2,2);
          func_0x0c596f60(iVar7,0);
          func_0x0c597288(iVar7,0);
          func_0x0c5975c0(iVar7,0);
          func_0x0c595bc8(iVar7,0);
          func_0x0c596568(iVar7,0);
          func_0x0c595d88(iVar7,0);
          func_0x0c596f00(iVar7,2,0);
          func_0x0c597180(iVar7,2,0);
          if (iVar6 != 0) {
            iVar4 = FUN_0c89d658(iVar7);
            if (iVar4 == 0) {
              return;
            }
            func_0x0c596288(iVar4,0x74,0);
            func_0x0c596ca0(iVar4,3);
            FUN_0c7050fc(iVar4,0,0,iVar6,uStack_12c,uStack_128,uStack_124,uStack_120,auStack_8c,100)
            ;
            FUN_0c909364(iVar4,0x20119f5c,0xff,0);
            uStack_148 = CONCAT13(uStack_148._3_1_,0x990000);
            uStack_148 = CONCAT22(uStack_148._2_2_,0x9999);
            func_0x0c5966a0(iVar4,uStack_148,0);
            FUN_0c89d674(iVar4);
          }
          if ((iVar1 != 0 || iVar2 != 0) && (iVar6 = FUN_0c89d658(iVar7), iVar6 != 0)) {
            func_0x0c596288(iVar6,0xc4,0);
            func_0x0c596ca0(iVar6,3);
            FUN_0c7050fc(iVar6,iVar1,iVar2,0,uStack_12c,uStack_128,uStack_124,uStack_120,auStack_f0,
                         100);
            FUN_0c909364(iVar6,0x20119f5c,0xff,0);
            uStack_144 = CONCAT13(uStack_144._3_1_,0x990000);
            uStack_144 = CONCAT22(uStack_144._2_2_,0x9999);
            func_0x0c5966a0(iVar6,uStack_144,0);
            FUN_0c89d674(iVar6);
          }
        }
      }
    }
  }
  return;
}


