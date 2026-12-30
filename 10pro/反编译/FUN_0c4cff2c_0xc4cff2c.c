// FUN_0c4cff2c @ 0xc4cff2c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4cff2c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b0;
  undefined4 auStack_a8 [33];
  
  func_0x0c4c8a30();
  func_0x0c4c84c8(param_1,0);
  uVar1 = func_0x0c4c86e0(param_1,0);
  uVar1 = FUN_0c4caffc(param_1,uVar1);
  uVar2 = FUN_0c125c38(0x2cbb70c8);
  iVar3 = func_0x0c4c86e0(uVar1,0xffffffff);
  if (iVar3 == 0) {
    uVar2 = FUN_0c9a7260(uVar1,uVar2,1,0,0);
    FUN_0c40a9a4(uVar2,0xffffff);
  }
  else {
    FUN_0c40a950(iVar3,uVar2);
  }
  uVar2 = func_0x0c4c8f30(uVar1);
  FUN_0c3ff898(uVar2,0x2010cef8,0xff,0);
  uStack_b8 = CONCAT13(uStack_b8._3_1_,0x990000);
  uStack_b8 = CONCAT22(uStack_b8._2_2_,0x9999);
  func_0x0c4c8a70(uVar2,uStack_b8,0);
  uVar4 = FUN_0c125c38(0x2cbb70e4);
  func_0x0c4c9490(uVar2,uVar4);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8628(uVar2,0x130,0x200007d1);
  func_0x0c4c9188(uVar2,2,0,0x40);
  uVar1 = func_0x0c4c81e0(uVar1,0);
  func_0x0c4c8960(uVar1,2);
  func_0x0c4c8628(uVar1,0x148,0x200007d1);
  func_0x0c4c83f8(uVar1,0xff,0);
  uStack_bc = uStack_bc & 0xff000000;
  func_0x0c4c8cb8(uVar1,uStack_bc,0);
  func_0x0c4c8900(uVar1,0xff,0);
  func_0x0c4c8770(uVar1,0,0);
  func_0x0c4c89c0(uVar1,0,0);
  func_0x0c4c7c60(uVar1,0,0);
  func_0x0c4c80a0(uVar1,0,0);
  func_0x0c4c93c0(uVar1,0,0);
  func_0x0c4c8500(uVar1,0,0);
  puVar9 = (undefined4 *)0x2cd28f2c;
  func_0x0c4c8ef0(uVar1,uVar2,0xe,0,8);
  iVar3 = 0;
  piVar8 = (int *)0x2011497c;
  do {
    while( true ) {
      iVar5 = func_0x0c4c81e0(uVar1,0);
      func_0x0c4c89c0(iVar5,0);
      func_0x0c4c7c60(iVar5,0);
      func_0x0c4c80a0(iVar5,0);
      func_0x0c4c93c0(iVar5,0);
      func_0x0c4c8960(iVar5,2);
      func_0x0c4c8628(iVar5,0x148,0x70);
      func_0x0c4c84c8(iVar5,0);
      func_0x0c4c83f8(iVar5,0xff,0);
      uStack_b0 = CONCAT13(uStack_b0._3_1_,0x220000);
      uStack_b0 = CONCAT22(uStack_b0._2_2_,0x2222);
      func_0x0c4c8cb8(iVar5,uStack_b0,0);
      func_0x0c4c8900(iVar5,0xff,0);
      func_0x0c4c8770(iVar5,0);
      func_0x0c4c89c0(iVar5,0);
      func_0x0c4c7c60(iVar5,0);
      func_0x0c4c80a0(iVar5,0);
      func_0x0c4c93c0(iVar5,0);
      func_0x0c4c8500(iVar5,0x18,0);
      func_0x0c4c9188(iVar5,2,0,iVar3 * 0x78);
      func_0x0c4c83f0(iVar5,&UNK_0c58fe79,7,0);
      *(int *)(iVar5 + 0x18) = iVar3;
      iVar7 = iVar3 + 1;
      func_0x0c4c8980(auStack_a8,0,0x80);
      uVar2 = FUN_0c125c54(0x2cbb7114,0x2cbb70fc,iVar7);
      puVar9 = puVar9 + 1;
      FUN_0c12a8bc(auStack_a8,0x7f,uVar2,iVar7,*puVar9);
      uVar2 = func_0x0c4c8f30(iVar5);
      FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
      func_0x0c4c8bf8(uVar2,3);
      func_0x0c4c9490(uVar2,auStack_a8);
      func_0x0c4c8628(uVar2,0xfc,0x30);
      iVar6 = FUN_0c3fb834();
      if (iVar6 == 0) {
        func_0x0c4c9188(uVar2,7,0xc,0);
      }
      else {
        func_0x0c4c9188(uVar2,8,0xfffffff4,0);
      }
      iVar5 = FUN_0c99f4fc(iVar5);
      *piVar8 = iVar5;
      func_0x0c4c8cb8(iVar5,0x404040,0);
      FUN_0c99f518(*piVar8,0x2cb8b8b0);
      func_0x0c4c83f0(*piVar8,&UNK_0c58fe79,7,0);
      *(int *)(*piVar8 + 0x18) = iVar3;
      func_0x0c4c8628(*piVar8,0x30);
      func_0x0c4c8ef0(*piVar8,uVar2,0x14,8,0);
      iVar5 = FUN_0c3fb834();
      iVar3 = iVar7;
      if (iVar5 == 0) break;
      func_0x0c4c8830(uVar2,3,0);
      func_0x0c4c8ef0(*piVar8,uVar2,0x11,0xfffffffa,0);
      piVar8 = piVar8 + 1;
      if (iVar7 == 8) goto LAB_0c4d022a;
    }
    func_0x0c4c8ef0(*piVar8,uVar2,0x14,6,0);
    piVar8 = piVar8 + 1;
  } while (iVar7 != 8);
LAB_0c4d022a:
  iRam201149a0 = FUN_0c31afe0(0x2cbb708c,0);
  func_0x0c4c9288(*(undefined4 *)(iRam201149a0 * 4 + 0x2011497c),3);
  func_0x0c4c93c0(uVar1,0x70,0);
  uVar1 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c9188(uVar1,5,0);
  func_0x0c4c7fa0(uVar1,_FUN_0c4d0324);
  uVar1 = FUN_0c988474(param_1);
  func_0x0c4c8960(uVar1,0x40000);
  func_0x0c4c7ef8(uVar1,0,0x20);
  func_0x0c4c8628(uVar1,0xa0,0x58);
  func_0x0c4c8500(uVar1,100,0);
  auStack_a8[0] = CONCAT13(auStack_a8[0]._3_1_,0x222222);
  FUN_0c988510(uVar1,auStack_a8[0]);
  FUN_0c9884ec(uVar1,0x2cbb6e30);
  func_0x0c4c9188(uVar1,5,0,0xfffffffc);
  func_0x0c4c83f0(uVar1,&UNK_0c58fde5,4,0);
  return;
}


