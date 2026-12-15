// FUN_0c7af6a0 @ 0xc7af6a0  (thumb)

void FUN_0c7af6a0(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  short *psVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46668,0x2cc93848,0x2cde47fc);
  }
  else {
    (*(code *)*puRam200eade4)(param_1,0);
    if (param_3 != 0) {
      *(int *)(param_1 + 0x44) = param_3;
    }
    if (iRam20112088 == 0) {
      iVar10 = func_0x0c596910(0x10);
      iRam20112088 = iVar10;
      if (iVar10 == 0) {
        FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc93848,0x2cde47fc);
        return;
      }
      uVar4 = FUN_0c787578();
      *(undefined4 *)(iVar10 + 0xc) = uVar4;
      iVar10 = *(int *)(param_1 + 0x44);
      psVar3 = (short *)func_0x0c596910(0x24);
    }
    else {
      iVar10 = *(int *)(param_1 + 0x44);
      psVar3 = (short *)func_0x0c596910(0x24);
    }
    if (psVar3 != (short *)0x0) {
      *(short **)(iRam20112088 + 8) = psVar3;
      func_0x0c595e00(psVar3,0,0x24);
      FUN_0ca4ef40(6,0,0x2cc9aca0,0x2cc93848,0x2cde47f0,iVar10);
      uVar9 = (iVar10 + 5U) / 10;
      uVar8 = uVar9 * 10;
      iVar10 = (int)((ulonglong)uVar8 * 0x10624dd3 >> 0x20);
      *(uint *)(psVar3 + 4) = uVar8;
      *(byte *)(psVar3 + 6) = *(byte *)(psVar3 + 6) & 0xfc | 1;
      uVar11 = (uint)(iVar10 << 10) >> 0x10;
      uVar12 = (uint)((int)((ulonglong)(uVar8 + ((uint)(iVar10 << 10) >> 0x10) * -1000) * 0xcccccccd
                           >> 0x20) << 0xd) >> 0x10;
      if (uVar8 < 1000) {
        psVar3[0] = 1;
        psVar3[1] = 0;
        psVar3[2] = 99;
        psVar3[3] = 1;
      }
      else {
        if (uVar8 < 5000) {
          uVar8 = (uint)((ulonglong)((uVar9 * 0x3c) / 10 + 0x32) * 0x51eb851f >> 0x20);
          uVar9 = (uint)((ulonglong)((uVar9 * 0x8c) / 10 + 0x32) * 0x51eb851f >> 0x20);
        }
        else {
          uVar8 = (uint)((ulonglong)((uVar9 * 0x46) / 10 + 0x32) * 0x51eb851f >> 0x20);
          uVar9 = (uint)((ulonglong)((uVar9 * 0x82) / 10 + 0x32) * 0x51eb851f >> 0x20);
        }
        psVar3[1] = (short)((uint)((int)((ulonglong)((uVar8 >> 5) * 100) * 0x10624dd3 >> 0x20) << 10
                                  ) >> 0x10);
        uVar8 = (uVar9 >> 5) * 0x6666666c;
        *psVar3 = (short)(((uVar9 >> 5) * 100) / 1000);
      }
      FUN_0c7af370(uVar11,psVar3,uVar8);
      uVar1 = psVar3[1];
      if (uVar12 < (ushort)psVar3[3]) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar12 - (ushort)psVar3[3] & 0xffff;
      }
      uVar4 = FUN_0c8a1478(param_2);
      func_0x0c596f00(uVar4,4,0);
      func_0x0c5964c0(uVar4,0xa4);
      uVar5 = FUN_0c909348(0x2011a19c);
      func_0x0c595d58(uVar4,uVar5,0);
      func_0x0c5966a0(uVar4,0x4788ff,0);
      FUN_0c8a18c4(uVar4,1);
      if (psVar3[1] == *psVar3) {
        uVar5 = 1;
      }
      else {
        uVar5 = 3;
      }
      FUN_0c8a1654(uVar4,uVar5);
      FUN_0c8a1688(uVar4,psVar3[1],*psVar3,1);
      if (psVar3[1] == *psVar3) {
        uVar5 = 0xc5;
      }
      else {
        uVar5 = 0x76;
      }
      func_0x0c597290(uVar4,1,0,uVar5);
      FUN_0c8a18d4(uVar4,uVar11 - uVar1 & 0xffff);
      *(undefined4 *)(psVar3 + 8) = uVar4;
      if (psVar3[1] == *psVar3) {
        func_0x0c596cf0(uVar4,1);
        uVar5 = func_0x0c597170(param_2);
        *(undefined4 *)(psVar3 + 0x10) = uVar5;
        func_0x0c5964c0(uVar5,0xa4);
        func_0x0c5973b8(*(undefined4 *)(psVar3 + 0x10),0x2cce1420,psVar3[1]);
        func_0x0c595b38(*(undefined4 *)(psVar3 + 0x10),2,0);
        uVar6 = *(undefined4 *)(psVar3 + 0x10);
        uVar5 = FUN_0c909348(0x2011a19c);
        func_0x0c595d58(uVar6,uVar5,0);
        func_0x0c5966a0(*(undefined4 *)(psVar3 + 0x10),0xffffff,0);
        func_0x0c597290(*(undefined4 *)(psVar3 + 0x10),1,0,0xc6);
      }
      uVar5 = FUN_0c8a1478(param_2);
      func_0x0c596f00(uVar5,4,0);
      func_0x0c5964c0(uVar5,0xa4);
      uVar6 = FUN_0c909348(0x2011a19c);
      func_0x0c595d58(uVar5,uVar6,0);
      FUN_0c8a18c4(uVar5,1);
      FUN_0c8a1654(uVar5,3);
      FUN_0c8a1688(uVar5,psVar3[3],psVar3[2],1);
      func_0x0c597290(uVar5,3,0,0x76);
      FUN_0c8a18d4(uVar5,uVar8);
      *(undefined4 *)(psVar3 + 10) = uVar5;
      uVar6 = func_0x0c597170(param_2);
      func_0x0c595c20(uVar6,0x2cc774f8);
      uVar7 = FUN_0c909348(0x2011a19c);
      func_0x0c595d58(uVar6,uVar7,0);
      func_0x0c596868(uVar6,0xff,0);
      func_0x0c5964c0(uVar6,0x18);
      func_0x0c596ac8(uVar6,*(undefined4 *)(psVar3 + 8),0x14,0,0);
      FUN_0c8a1664(uVar5);
      uVar2 = FUN_0ca4803c();
      *(undefined2 *)(iRam20112088 + 2) = uVar2;
      if (psVar3[1] != *psVar3) {
        func_0x0c595e50(uVar4,0xc7af619,0xd,psVar3);
        func_0x0c595e50(uVar4,0xc7aeec5,9,psVar3);
        func_0x0c595e50(uVar4,0xc7af129,0,psVar3);
      }
      func_0x0c595e50(uVar5,0xc7aeec5,9,psVar3);
      func_0x0c595e50(uVar5,0xc7af2d5,0xd,psVar3);
      func_0x0c595e50(uVar5,0xc7af129,0,psVar3);
      uVar4 = func_0x0c597170(param_2);
      uVar5 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(uVar4,uVar5,0);
      func_0x0c5966a0(uVar4,0xffffff,0);
      uVar5 = FUN_0ca41974(0x2cc8f300);
      func_0x0c595c20(uVar4,uVar5);
      func_0x0c597290(uVar4,1,0x10,7);
      uVar4 = FUN_0c89bdac(param_2,0);
      FUN_0c89bdd0(uVar4,0x2cc45054);
      FUN_0c89bdec(uVar4,0x2ccef414,0x2ccef414,0x2cbf3b7c);
      uVar5 = FUN_0c909348(0x20119f74);
      FUN_0c89c2a4(uVar4,uVar5);
      func_0x0c5966a0(uVar4,0xffffff,0);
      func_0x0c597700(uVar4,0);
      func_0x0c5964c0(uVar4,0x200007d1);
      func_0x0c597290(uVar4,3,0xfffffff0,7);
      uVar4 = func_0x0c5965a8(param_2);
      func_0x0c5963e8(uVar4,0x2cc4a1f8);
      func_0x0c597290(uVar4,2,0,0x76);
      func_0x0c5964b8(uVar4,2);
      uVar4 = func_0x0c5965a8(param_2);
      func_0x0c5963e8(uVar4,0x2cc4a220);
      func_0x0c597290(uVar4,2,0,0x17a);
      func_0x0c5964b8(uVar4,2);
      uVar4 = func_0x0c597170(param_2);
      uVar5 = FUN_0ca41990(0x2cc8ff8c,0x2cc8ff74,1);
      func_0x0c595c20(uVar4,uVar5);
      uVar5 = FUN_0c909348(0x20119f5c);
      func_0x0c595d58(uVar4,uVar5,0);
      func_0x0c596868(uVar4,0xff,0);
      func_0x0c5966a0(uVar4,0xffffff,0);
      func_0x0c597290(uVar4,2,0,0x44);
      func_0x0c595b38(uVar4,9,0);
      uVar4 = FUN_0c8753e0(param_2);
      func_0x0c596248(uVar4,0xa0,0x58);
      FUN_0c875458(uVar4,0x2cc9ac3c);
      uStack_40 = CONCAT13(uStack_40._3_1_,0x220000);
      uStack_40 = CONCAT22(uStack_40._2_2_,0x2222);
      func_0x0c5964d0(uVar4,uStack_40,0);
      uStack_44 = CONCAT13(uStack_44._3_1_,0x140000);
      uStack_44 = CONCAT22(uStack_44._2_2_,0x1414);
      func_0x0c5964d0(uVar4,uStack_44,0x80);
      func_0x0c597290(uVar4,1,6,0x184);
      func_0x0c595e50(uVar4,0xc7af4b9,4,psVar3);
      *(undefined4 *)(psVar3 + 0xe) = uVar4;
      uVar4 = FUN_0c8753e0(param_2);
      func_0x0c596248(uVar4,0xa0,0x58);
      FUN_0c875458(uVar4,0x2cc9acb8);
      uStack_48 = CONCAT13(uStack_48._3_1_,0x470000);
      uStack_48 = CONCAT22(uStack_48._2_2_,0x88ff);
      func_0x0c5964d0(uVar4,uStack_48,0);
      func_0x0c597290(uVar4,3,0xfffffffa,0x184);
      func_0x0c595e50(uVar4,0xc7af1cd,4,psVar3);
      *(undefined4 *)(psVar3 + 0xc) = uVar4;
      FUN_0c7af244(psVar3);
                    /* WARNING: Could not recover jumptable at 0x0c7afb6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)puRam200eade4[0x1c])(0x200e5488,*(undefined4 *)(psVar3 + 8));
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc9ac6c,0x2cc93848,0x2cde47f0);
  }
  return;
}


