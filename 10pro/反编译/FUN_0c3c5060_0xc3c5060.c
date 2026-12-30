// FUN_0c3c5060 @ 0xc3c5060  (thumb)

void FUN_0c3c5060(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  int *piVar7;
  int unaff_r4;
  int unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  int iVar8;
  
  *(int **)(unaff_r4 + 8) = param_4;
  iVar4 = *param_4;
  if (param_3 == iVar4) {
    *param_4 = unaff_r4;
  }
  if (param_3 != iVar4) {
    param_4[1] = unaff_r4;
  }
  *(int *)(unaff_r4 + 4) = param_3;
  *(int *)(param_3 + 8) = unaff_r4;
  iVar8 = *(int *)(unaff_r4 + 8);
  *(undefined1 *)(unaff_r4 + 0xc) = 1;
  piVar7 = *(int **)(iVar8 + 4);
  *(undefined1 *)(iVar8 + 0xc) = 0;
  iVar4 = *piVar7;
  *(int *)(iVar8 + 4) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 8) = iVar8;
  }
  piVar3 = *(int **)(iVar8 + 8);
  piVar7[2] = (int)piVar3;
  iVar4 = *piVar3;
  if (iVar4 == iVar8) {
    *piVar3 = (int)piVar7;
  }
  if (iVar4 != iVar8) {
    piVar3[1] = (int)piVar7;
  }
  *piVar7 = iVar8;
  *(int **)(iVar8 + 8) = piVar7;
  uVar6 = *unaff_r8;
  *(int *)(unaff_r9 + 8) = *(int *)(unaff_r9 + 8) + 1;
  uVar2 = FUN_0c36d918(uVar6,5);
  uVar6 = uRam2010a138;
  uVar1 = (uint)bRam2010a140;
  cVar5 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar5 = '\x01';
  }
  *(undefined1 *)(unaff_r7 + 0x24) = unaff_r6;
  *(char *)(unaff_r7 + 0x34) = cVar5;
  *(float *)(unaff_r7 + 0x28) = (float)uVar1;
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar6;
  *(float *)(unaff_r7 + 0x30) = (float)uVar2;
  FUN_0c67ddfc();
  FUN_0c67ddfc((float)uVar1);
  FUN_0c130d20(6,0x2cb7bec4,0x2cb7bbbc);
  iVar4 = list_update(unaff_r7 + 0x24);
  *(int *)(unaff_r5 + 0x20) = iVar4;
  if (iVar4 != 0) {
    *(undefined4 *)(unaff_r7 + 8) = 0;
    *(undefined2 *)(unaff_r7 + 0xc) = 0;
    FUN_0c6a952c(unaff_r7 + 8);
    FUN_0c130d20(6,0x2cb7bf00,0x2cb7bbbc,*(undefined2 *)(unaff_r7 + 8));
    uVar6 = *(undefined4 *)(unaff_r5 + 0x20);
    iVar4 = FUN_0c39d68c();
    FUN_0c6a9610(uVar6,*(undefined2 *)(iVar4 + 4),1);
    iVar4 = FUN_0c39d68c();
    if (*(short *)(iVar4 + 4) == 3) {
      FUN_0c130d20(3,0x2cb7bf1c,0x2cb7bbbc);
      iVar4 = FUN_0c6aa9ac(*(undefined4 *)(unaff_r5 + 0x20),&UNK_0c4843f9);
      if (iVar4 != 0) {
        FUN_0c130d20(3,0x2cb7bf30,0x2cb7bbbc,iVar4);
      }
    }
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    FUN_0c141fe0(0,unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    FUN_0c141fe0(1,unaff_r7 + 0x10);
    FUN_0c39d68c();
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x30));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x2c));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x28));
    LE_Set_Resolvable_Private_Address_Timeout();
  }
  return;
}


