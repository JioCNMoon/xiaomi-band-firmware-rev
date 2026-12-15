// FUN_0c7b3a24 @ 0xc7b3a24  (thumb)

void FUN_0c7b3a24(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uStack_14c;
  undefined4 uStack_144;
  undefined1 auStack_140 [32];
  undefined1 auStack_120 [254];
  undefined1 uStack_22;
  
  piVar1 = (int *)FUN_0c7b0cb0();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848,0x2cde4d58);
  }
  else if (*piVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde4d58);
  }
  else if (*(char *)(*piVar1 + 0x41) == '\0') {
    iVar6 = iRam20112094;
    if (iRam20112094 == 0) {
      iVar7 = func_0x0c596910(0xc);
      iRam20112094 = iVar7;
      if (iVar7 == 0) {
        FUN_0ca4ef40(3,0,0x2cc9b8c0,0x2cc93848,0x2cde4d58);
        return;
      }
      uVar2 = func_0x0c596660(8);
      iVar6 = iRam20112094;
      *(undefined4 *)(iVar7 + 4) = uVar2;
    }
    if (*(int *)(iVar6 + 4) != 0) {
      func_0x0c595e00(*(int *)(iVar6 + 4),0,8);
      FUN_0c7b391c(param_2);
      uVar2 = func_0x0c597210(param_1,0);
      uVar2 = FUN_0c77e064(param_1,uVar2);
      uVar3 = func_0x0c597170();
      uVar4 = FUN_0c909348(0x20119f8c);
      func_0x0c595d58(uVar3,uVar4,0);
      func_0x0c5966a0(uVar3,0xffffff,0);
      uVar4 = FUN_0ca41974(0x2cc96308);
      func_0x0c595c20(uVar3,uVar4);
      func_0x0c597290(uVar3,2,0,0xc);
      uVar3 = func_0x0c597170(uVar2);
      uVar4 = FUN_0c909348(0x20119cec);
      func_0x0c595d58(uVar3,uVar4,0);
      func_0x0c5966a0(uVar3,0xffffff,0);
      func_0x0c5973b8(uVar3,0x2cc8e008,**(undefined1 **)(iRam20112094 + 4));
      func_0x0c597290(uVar3,2,0,0x4c);
      FUN_0c7ae58c(uVar3);
      uVar4 = func_0x0c597170(uVar2);
      uVar5 = FUN_0c909348(0x20119f5c);
      func_0x0c595d58(uVar4,uVar5,0);
      uStack_14c = CONCAT13(uStack_14c._3_1_,0x990000);
      uStack_14c = CONCAT22(uStack_14c._2_2_,0x9999);
      func_0x0c5966a0(uVar4,uStack_14c,0);
      uVar5 = FUN_0ca41974(0x2cc9b8d8);
      func_0x0c595c20(uVar4,uVar5);
      func_0x0c596ac8(uVar4,uVar3,0xe,0,0);
      func_0x0c596e18(auStack_140,0,0x20);
      FUN_0c7a1f74(*(byte *)(*(int *)(iRam20112094 + 4) + 1) & 0xf,auStack_140,0x20);
      uVar3 = func_0x0c597170(uVar2);
      func_0x0c596e18(auStack_120,0,0xff);
      FUN_0c9081b0(auStack_120);
      uStack_22 = 0;
      iVar6 = func_0x0c597140(auStack_120,0x2cc28dfc);
      if (iVar6 == 0) {
        uVar4 = FUN_0c909348(0x2011a100);
        func_0x0c595d58(uVar3,uVar4,0);
      }
      else {
        uVar4 = FUN_0c909348(0x2011a148);
        func_0x0c595d58(uVar3,uVar4,0);
      }
      func_0x0c5966a0(uVar3,0xffffff,0);
      func_0x0c5973b8(uVar3,0x2cbe8de4,auStack_140);
      func_0x0c597290(uVar3,2,0,0xda);
      uVar4 = func_0x0c597170(uVar2);
      uVar5 = FUN_0c909348(0x20119f5c);
      func_0x0c595d58(uVar4,uVar5,0);
      uStack_144 = CONCAT13(uStack_144._3_1_,0x990000);
      uStack_144 = CONCAT22(uStack_144._2_2_,0x9999);
      func_0x0c5966a0(uVar4,uStack_144,0);
      uVar5 = FUN_0ca41974(0x2cc9633c);
      func_0x0c595c20(uVar4,uVar5);
      func_0x0c596ac8(uVar4,uVar3,0xe,0,0);
      iVar6 = FUN_0c8753e0(uVar2);
      func_0x0c596f60(iVar6,0,0);
      func_0x0c596248(iVar6,0x70);
      func_0x0c597290(iVar6,2,0,0x158);
      uVar8 = (uint)*(byte *)(*(int *)(iRam20112094 + 4) + 2);
      if (uVar8 == 0) {
        FUN_0c875458(iVar6,0x2cc9b91c);
      }
      else {
        FUN_0c875458(iVar6,0x2cc9b8e8);
      }
      *(uint *)(iVar6 + 0x18) = uVar8;
      uVar2 = func_0x0c596ed8(0xc7b3a0d,0x96,0);
      func_0x0c595e50(iVar6,&UNK_0c7b3db5,4,uVar2);
      func_0x0c595e50(iVar6,0xc7b39f9,0x27,uVar2);
      *(int *)(iRam20112094 + 8) = iVar6;
    }
  }
  return;
}


