// FUN_0c6628a0 @ 0xc6628a0  (thumb)

void FUN_0c6628a0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 auStack_28 [5];
  
  if (param_2 != 0x12) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x44);
  if ((iVar6 != 0) && (*(int *)(iVar6 + 0x34) != 0)) {
    func_0x0c5972e8();
    iVar6 = *(int *)(iVar6 + 0x34);
    if (iVar6 != 0) {
      if (iRam20106e70 != 0) {
        *(int *)(iRam20106e70 + 0x34) = iVar6;
        auStack_28[0] = FUN_0ca41974(0x2cc59370,0);
        auStack_28[1] = FUN_0ca41974(0x2cc59380);
        auStack_28[2] = FUN_0ca41974(0x2cc59394);
        auStack_28[3] = FUN_0ca41974(0x2cc593a8);
        uVar1 = FUN_0c5f96d8(iVar6,auStack_28[*(int *)(iRam20106e70 + 0xc)],1,0xc662135,1);
        uVar2 = FUN_0c909348(0x20119f74);
        func_0x0c595d58(uVar1,uVar2,0);
        func_0x0c596f60(uVar1,0);
        FUN_0c5f9860(uVar1,0xffffff);
        uVar1 = func_0x0c5965a8(iVar6);
        func_0x0c5963e8(uVar1,0x2cc593c0);
        func_0x0c597290(uVar1,1,0x14,0x8c);
        func_0x0c596cf0(uVar1,2);
        func_0x0c595e50(uVar1,0xc662135,7,1);
        FUN_0c90cda8(uVar1);
        uVar2 = func_0x0c5965a8(iVar6);
        func_0x0c5963e8(uVar2,0x2cc593e4);
        func_0x0c597290(uVar2,3,0xffffffec,0x8c);
        func_0x0c596cf0(uVar2,2);
        func_0x0c595e50(uVar2,0xc662135,7,2);
        FUN_0c90cda8(uVar2);
        uVar3 = func_0x0c597170(iVar6);
        uVar4 = FUN_0c909348(0x20119f68);
        func_0x0c595d58(uVar3,uVar4,0);
        func_0x0c595b38(uVar3,2,0);
        uVar4 = FUN_0ca41974(uRam2cdc3e34);
        func_0x0c595c20(uVar3,uVar4);
        iVar5 = func_0x0c597778(uVar3);
        if (0xaf < iVar5) {
          func_0x0c596ca0(uVar3,3);
          func_0x0c5964c0(uVar3,0xb0);
        }
        func_0x0c596ac8(uVar3,uVar1,0xe,0,10);
        uVar1 = func_0x0c597170(iVar6);
        uVar3 = FUN_0c909348(0x20119f68);
        func_0x0c595d58(uVar1,uVar3,0);
        func_0x0c595b38(uVar1,2,0);
        uVar3 = FUN_0ca41974(uRam2cdcb9fc);
        func_0x0c595c20(uVar1,uVar3);
        iVar6 = func_0x0c597778(uVar1);
        if (0xaf < iVar6) {
          func_0x0c596ca0(uVar1,3);
          func_0x0c5964c0(uVar1,0xb0);
        }
        func_0x0c596ac8(uVar1,uVar2,0xe,0,10);
      }
      return;
    }
    return;
  }
  return;
}


