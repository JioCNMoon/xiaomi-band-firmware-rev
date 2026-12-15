// FUN_0c613228 @ 0xc613228  (thumb)

undefined4 FUN_0c613228(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uStack_28;
  undefined4 uStack_24;
  
  if (param_3 != 0) {
    iVar4 = *(int *)(param_3 + 0x24);
    if (param_2 < iVar4) {
      if (-1 < param_2) {
        iVar5 = *(int *)(param_3 + 0x28);
        iVar4 = iVar5 + param_2 * 0x1c;
        if (iVar4 == 0) {
          return 0;
        }
        uVar1 = FUN_0c5f6ed4();
        FUN_0c5f7ab4(uVar1,1);
        FUN_0c5f7ac4(uVar1,1);
        FUN_0c5f6f20(uVar1,0,*(undefined4 *)(iVar5 + param_2 * 0x1c),*(undefined4 *)(iVar4 + 4),0,
                     *(undefined1 *)(iVar4 + 8),*(undefined1 *)(iVar4 + 0x10));
        if (*(int *)(param_3 + 0x24) < 3) {
          func_0x0c5964b8(uVar1,0x10);
        }
        FUN_0c612df8(uVar1,param_2,iVar4);
        FUN_0c612eb0(uVar1,param_2,param_3);
        return uVar1;
      }
    }
    else {
      if (0x13 < iVar4) {
        uVar1 = FUN_0c5f6ed4();
        uStack_28 = uStack_28 & 0xff000000;
        func_0x0c5964d0(uVar1,uStack_28,0x80);
        func_0x0c596678(uVar1,0x80);
        uVar2 = func_0x0c597170(uVar1);
        uVar3 = FUN_0ca41974(0x2cc49bc8);
        func_0x0c595c20(uVar2,uVar3);
        uVar3 = FUN_0c909348(0x20119f5c);
        func_0x0c595d58(uVar2,uVar3,0);
        uStack_24 = CONCAT13(uStack_24._3_1_,0x990000);
        uStack_24 = CONCAT22(uStack_24._2_2_,0x9999);
        func_0x0c5966a0(uVar2,uStack_24,0);
        func_0x0c597290(uVar2,1,0,0xd);
        return uVar1;
      }
      if ((2 < iVar4) && (iVar4 == param_2)) {
        uVar1 = FUN_0c5f6ed4();
        func_0x0c596f60(uVar1,0);
        uVar2 = FUN_0c8753e0(uVar1);
        *(undefined4 *)(param_3 + 0x18) = uVar2;
        func_0x0c596248(uVar2,0xa0,0x58);
        FUN_0c875458(*(undefined4 *)(param_3 + 0x18),0x2cc49bdc);
        func_0x0c597290(*(undefined4 *)(param_3 + 0x18),9,0);
        func_0x0c595e50(*(undefined4 *)(param_3 + 0x18),0xc612cd5,7,param_3);
        return uVar1;
      }
    }
  }
  return 0;
}


