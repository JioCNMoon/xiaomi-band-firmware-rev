// FUN_0c607790 @ 0xc607790  (thumb)

/* WARNING: Possible PIC construction at 0x0c6079f4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c607a0c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c607a24: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c607a10) */
/* WARNING: Removing unreachable block (ram,0x0c6079f8) */
/* WARNING: Removing unreachable block (ram,0x0c607a28) */

void FUN_0c607790(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uStack_50;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0ca4ef40(6,0,0x2cc479b4,0x2cc454b0,0x2cdc59bc);
  if (param_2 == 0) {
    return;
  }
  uStack_50 = uStack_50 & 0xff000000;
  func_0x0c5964d0(param_2,uStack_50,0);
  func_0x0c596f60(param_2,0xff,0);
  func_0x0c5972e8(param_2);
  puVar8 = *(undefined4 **)(param_1 + 0x48);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)func_0x0c596910(0x18);
    if (puVar8 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc479d0,0x2cc454b0,0x2cdc59ec);
      return;
    }
    *(undefined4 **)(param_1 + 0x48) = puVar8;
  }
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  FUN_0c607308(puVar8,&uStack_34);
  uVar1 = func_0x0c5965a8(param_2);
  FUN_0c5ff3c8(uVar1,0xd4,uStack_34,uStack_30,uStack_2c,1,0x2cc4797c,0x2cc47948,0x2cc47910);
  func_0x0c597290(uVar1,2,0,4);
  iVar2 = func_0x0c597170(param_2);
  iVar3 = func_0x0c597170(param_2);
  iVar4 = func_0x0c597170(param_2);
  func_0x0c595b38(iVar2,1,0);
  func_0x0c595b38(iVar3,1,0);
  func_0x0c595b38(iVar4,1,0);
  FUN_0c909364(iVar2,0x2011a124,0xff,0);
  FUN_0c909364(iVar3,0x2011a124,0xff,0);
  FUN_0c909364(iVar4,0x2011a124,0xff,0);
  func_0x0c597290(iVar2,1,0x4e,0xe8);
  func_0x0c597290(iVar3,1,0x4e,0x138);
  func_0x0c597290(iVar4,1,0x4e,0x188);
  iVar5 = FUN_0c609484(0,*puVar8);
  if (iVar5 == 0) {
    func_0x0c5966a0(iVar2,0xffffff,0);
    func_0x0c595c20(iVar2,0x2cbd9654);
  }
  else {
    func_0x0c5966a0(iVar2,0xffffff,0);
    uVar1 = FUN_0c609484(0,*puVar8);
    func_0x0c5973b8(iVar2,0x2cc355d4,uVar1);
  }
  iVar5 = FUN_0c609484(1,puVar8[2]);
  if (iVar5 == 0) {
    func_0x0c5966a0(iVar3,0xffffff,0);
    func_0x0c595c20(iVar3,0x2cbd9654);
  }
  else {
    func_0x0c5966a0(iVar3,0xffffff,0);
    uVar1 = FUN_0c609484(1,puVar8[2]);
    func_0x0c5973b8(iVar3,0x2cc355d4,uVar1);
  }
  iVar5 = FUN_0c609484(3,puVar8[4]);
  if (iVar5 == 0) {
    func_0x0c5966a0(iVar4,0xffffff,0);
    func_0x0c595c20(iVar4,0x2cbd9654);
  }
  else {
    func_0x0c5966a0(iVar4,0xffffff,0);
    uVar1 = FUN_0c609484(3,puVar8[4]);
    func_0x0c5973b8(iVar4,0x2cc355d4,uVar1);
  }
  iVar5 = func_0x0c5965a8(param_2);
  iVar6 = func_0x0c5965a8(param_2);
  iVar7 = func_0x0c5965a8(param_2);
  func_0x0c5963e8(iVar5,0x2cc479f8);
  func_0x0c5963e8(iVar6,0x2cc47a30);
  func_0x0c5963e8(iVar7,0x2cc47a64);
  func_0x0c596ac8(iVar5,iVar2,0x13,4,8);
  func_0x0c596ac8(iVar6,iVar3,0x13,4,8);
  func_0x0c596ac8(iVar7,iVar4,0x13,4,8);
  func_0x0c596cf0(iVar5,2);
  func_0x0c596cf0(iVar6,2);
  func_0x0c596cf0(iVar7,2);
  func_0x0c596cf0(iVar2,2);
  func_0x0c596cf0(iVar3,2);
  func_0x0c596cf0(iVar4,2);
  *(undefined4 *)(iVar5 + 0x18) = 1;
  *(undefined4 *)(iVar6 + 0x18) = 2;
  *(undefined4 *)(iVar7 + 0x18) = 3;
  *(undefined4 *)(iVar2 + 0x18) = 1;
  *(undefined4 *)(iVar3 + 0x18) = 2;
  *(undefined4 *)(iVar4 + 0x18) = 3;
  (*(code *)0x2c6c0d)(iVar5,0xc607279,7,0);
  return;
}


