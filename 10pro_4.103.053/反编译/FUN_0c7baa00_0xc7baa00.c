// FUN_0c7baa00 @ 0xc7baa00  (thumb)

void FUN_0c7baa00(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [132];
  undefined4 uVar7;
  
  iVar2 = FUN_0c7ac61c();
  iVar3 = FUN_0c7ac638(param_1);
  iVar4 = FUN_0c7ac654(param_1);
  iVar5 = FUN_0c7ac670(param_1);
  if ((((iVar2 != 0) && (iVar3 != 0)) && (iVar4 != 0)) && (iVar5 != 0)) {
    if (*(char *)(param_3 + 8) == '\0') {
      func_0x0c595c20(iVar2,0x2cbd9654);
      func_0x0c595c20(iVar3,0x2cc9ba34);
      func_0x0c596ac8(iVar4,iVar2,0x13,4,0xe);
      iVar2 = func_0x0c596490(iVar5,1);
      if (iVar2 == 0) {
        func_0x0c596ac8(iVar5,iVar4,0x13,6,0);
      }
    }
    else {
      uStack_b4 = 0;
      uStack_b0 = 0;
      uStack_ac = 0;
      uStack_a8 = 0;
      uStack_a4 = 0;
      FUN_0ca46938(&uStack_b4,0x14,0x2cca9584);
      bVar1 = *(byte *)(param_3 + 9);
      func_0x0c595c20(iVar2,&uStack_b4);
      func_0x0c596ac8(iVar4,iVar2,0x13,4,0xe);
      iVar2 = func_0x0c596490(iVar5,1);
      if (iVar2 == 0) {
        func_0x0c596ac8(iVar5,iVar4,0x13,6,0);
      }
      if (bVar1 != 0) {
        func_0x0c596e18(auStack_a0,0,0x80);
        uVar6 = FUN_0ca41974(0x2cc9c2e4);
        if (4 < bVar1) {
          bVar1 = 5;
        }
        uVar7 = FUN_0c7782f4(bVar1);
        FUN_0ca46938(auStack_a0,0x80,uVar6,uVar7);
        func_0x0c595c20(iVar3,auStack_a0);
        return;
      }
      func_0x0c595c20(iVar3,0x2cc9ba34);
    }
  }
  return;
}


