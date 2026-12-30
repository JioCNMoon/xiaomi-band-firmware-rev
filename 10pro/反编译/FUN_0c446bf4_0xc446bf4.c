// FUN_0c446bf4 @ 0xc446bf4  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c446bf4(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int unaff_r5;
  int *piVar6;
  int unaff_r7;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(*(int *)(unaff_r5 + 0xc) + param_2 * 0x20);
  }
  piVar4 = *(int **)(param_4 + 0x10);
  if (piVar4 == (int *)0x0) {
    iVar7 = 0;
    iVar8 = 0;
  }
  else {
    iVar7 = *piVar4;
    iVar8 = piVar4[1];
  }
  if (*(int *)(param_4 + 0x20) == 0 && *(int *)(param_4 + 0x24) == 0) {
    uVar9 = 0;
  }
  else {
    if (piVar6[1] != iVar8 || *piVar6 != iVar7) {
      uVar1 = FUN_0c408ae0();
      uVar2 = FUN_0c408a94();
      uVar3 = FUN_0c408c60();
      uVar9 = 0;
      FUN_0c408904();
      func_0x0c4c9570();
      func_0x0c4c83f0();
      uVar5 = 0x66;
      goto LAB_0c446cfa;
    }
    uVar9 = 0xff;
  }
  uVar1 = FUN_0c408ae0();
  uVar2 = FUN_0c408a94();
  uVar3 = FUN_0c408c60();
  FUN_0c408904();
  func_0x0c4c9570();
  func_0x0c4c83f0();
  uVar5 = 0xff;
LAB_0c446cfa:
  func_0x0c4c8da0(uVar1,uVar5,0);
  FUN_0c448114(uVar1);
  func_0x0c4c7d88(uVar2,uVar5,0);
  *(undefined2 *)(unaff_r7 + 0xc) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
  func_0x0c4c85c8(uVar3,*(undefined4 *)(unaff_r7 + 0xc),0);
  func_0x0c4c7d08(uVar3,0xff,0);
  func_0x0c4c7d88(uVar3,uVar9,0);
  return;
}


