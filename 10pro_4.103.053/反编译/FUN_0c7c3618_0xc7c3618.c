// FUN_0c7c3618 @ 0xc7c3618  (thumb)

void FUN_0c7c3618(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_34;
  undefined4 uStack_28;
  uint uStack_24;
  
  if ((*(int *)(param_1 + 0x48) != 0) && (*(char *)(*(int *)(param_1 + 0x48) + 0x2d) != '\0')) {
    return;
  }
  piVar1 = (int *)func_0x0c596660(0x30);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cca1904,0x2cde5e7c);
    return;
  }
  func_0x0c595e00(piVar1,0,0x30);
  *(int **)(param_1 + 0x48) = piVar1;
  piVar1[2] = param_1;
  func_0x0c596f60(param_2,0xff,0);
  uStack_24 = uStack_24 & 0xff000000;
  func_0x0c5964d0(param_2,uStack_24,0);
  func_0x0c597288(param_2,0,0);
  iVar2 = func_0x0c5965a8(param_2);
  piVar1[5] = iVar2;
  func_0x0c596248(iVar2,0x40);
  func_0x0c597290(piVar1[5],2,0,8);
  iVar2 = func_0x0c597170(param_2);
  piVar1[6] = iVar2;
  FUN_0c909364(iVar2,0x20119f5c,0xcc,0);
  uStack_28 = CONCAT13(uStack_28._3_1_,0xcc0000);
  uStack_28 = CONCAT22(uStack_28._2_2_,0xcccc);
  func_0x0c5966a0(piVar1[6],uStack_28,0);
  func_0x0c595b38(piVar1[6],2,0);
  func_0x0c5964c0(piVar1[6],0x148);
  func_0x0c596ca0(piVar1[6],3);
  func_0x0c597290(piVar1[6],2,0,0x4c);
  iVar2 = func_0x0c5965a8(param_2);
  piVar1[7] = iVar2;
  func_0x0c5963e8(iVar2,0x2cc9d9b4);
  func_0x0c596248(piVar1[7],0x84);
  func_0x0c597290(piVar1[7],2,0,0x91);
  func_0x0c596cf0(piVar1[7],2);
  *(undefined4 *)(piVar1[7] + 0x18) = 0;
  func_0x0c595e50(piVar1[7],0xc7c3591,4,piVar1);
  iVar2 = func_0x0c595bb0(param_2);
  piVar1[8] = iVar2;
  func_0x0c597388();
  func_0x0c5964b8(piVar1[8],0x10);
  func_0x0c596248(piVar1[8],0x200007d1);
  func_0x0c596128(piVar1[8],0);
  func_0x0c595d68(piVar1[8],0,1,0);
  func_0x0c597180(piVar1[8],4,0);
  func_0x0c597290(piVar1[8],2,0,0x123);
  uVar3 = func_0x0c597170(piVar1[8]);
  func_0x0c596288(uVar3,0x148,0);
  func_0x0c596ca0(uVar3,3);
  FUN_0c909364(uVar3,0x2011a0e8,0xff,0);
  func_0x0c5966a0(uVar3,0xffffff,0);
  func_0x0c595c20(uVar3,0x2cc51f54);
  uVar3 = func_0x0c597170(piVar1[8]);
  func_0x0c596288(uVar3,0x32,0);
  func_0x0c596ca0(uVar3,3);
  FUN_0c909364(uVar3,0x2011a0a0,0xff,0);
  func_0x0c5966a0(uVar3,0xffffff,0);
  func_0x0c5962d0(uVar3,0xfffffffc,0);
  func_0x0c595c20(uVar3,0x2ccef414);
  iVar2 = func_0x0c597170(param_2);
  piVar1[9] = iVar2;
  FUN_0c909364(iVar2,0x20119f44,0xff,0);
  uStack_34 = CONCAT13(uStack_34._3_1_,0x990000);
  uStack_34 = CONCAT22(uStack_34._2_2_,0x9999);
  func_0x0c5966a0(piVar1[9],uStack_34,0);
  func_0x0c595b38(piVar1[9],2,0);
  func_0x0c5964c0(piVar1[9],0x148);
  func_0x0c596ca0(piVar1[9],0);
  func_0x0c596ac8(piVar1[9],piVar1[8],0xe,0,0);
  iVar2 = FUN_0c8753e0(param_2);
  piVar1[10] = iVar2;
  func_0x0c596f60(iVar2,0,0);
  func_0x0c596248(piVar1[10],0x30);
  FUN_0c875458(piVar1[10],0x2cc9da14);
  func_0x0c597290(piVar1[10],2,0,0x193);
  func_0x0c5964b8(piVar1[10],0x400);
  *(undefined4 *)(piVar1[10] + 0x18) = 1;
  func_0x0c595e50(piVar1[10],0xc7c3591,4,piVar1);
  iVar2 = *piVar1;
  *(undefined1 *)((int)piVar1 + 0x2d) = 1;
  if (iVar2 == 0) {
    iVar2 = FUN_0c78322c();
    *piVar1 = iVar2;
    if (iVar2 == 0) goto LAB_0c7c3896;
  }
  if (piVar1[1] == 0) {
    iVar2 = (**(code **)(iVar2 + 0x54))(iVar2,0xc7c33b9,param_2,piVar1);
    piVar1[1] = iVar2;
  }
LAB_0c7c3896:
  if ((char)piVar1[4] == '\0') {
    return;
  }
  FUN_0c7c33dc(piVar1);
  *(undefined1 *)(piVar1 + 4) = 0;
  return;
}


