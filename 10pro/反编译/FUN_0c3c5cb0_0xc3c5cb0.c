// FUN_0c3c5cb0 @ 0xc3c5cb0  (thumb)

void FUN_0c3c5cb0(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int unaff_r4;
  int unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  char cVar7;
  undefined4 *unaff_r9;
  int unaff_r10;
  int iVar8;
  
  if (param_2 != 0) {
    *(int *)(param_2 + 8) = param_3;
    param_4 = *(int **)(param_3 + 8);
  }
  *(int **)(unaff_r5 + 8) = param_4;
  iVar4 = *param_4;
  if (param_3 == iVar4) {
    *param_4 = unaff_r5;
  }
  if (param_3 != iVar4) {
    param_4[1] = unaff_r5;
  }
  *(int *)(unaff_r5 + 4) = param_3;
  *(int *)(param_3 + 8) = unaff_r5;
  iVar8 = *(int *)(unaff_r5 + 8);
  *(undefined1 *)(unaff_r5 + 0xc) = 1;
  *(undefined1 *)(iVar8 + 0xc) = 0;
  piVar6 = *(int **)(iVar8 + 4);
  iVar4 = *piVar6;
  *(int *)(iVar8 + 4) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 8) = iVar8;
  }
  piVar3 = *(int **)(iVar8 + 8);
  piVar6[2] = (int)piVar3;
  iVar4 = *piVar3;
  if (iVar4 == iVar8) {
    *piVar3 = (int)piVar6;
  }
  if (iVar4 != iVar8) {
    piVar3[1] = (int)piVar6;
  }
  *piVar6 = iVar8;
  *(int **)(iVar8 + 8) = piVar6;
  uVar5 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  uVar2 = FUN_0c36d918(uVar5,5);
  uVar1 = (uint)bRam2010a140;
  cVar7 = cRam2010a141;
  if (cRam2010a141 != '\0') {
    cVar7 = '\x01';
  }
  *(float *)(unaff_r7 + 0x18) = (float)uVar2;
  *(float *)(unaff_r7 + 0x10) = (float)uVar1;
  uVar5 = uRam2010a138;
  *(char *)(unaff_r7 + 0x1c) = cVar7;
  *(undefined1 *)(unaff_r7 + 0xc) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x14) = uVar5;
  FUN_0c6a75d4(*(undefined4 *)(unaff_r4 + 0x2c),*(undefined4 *)(unaff_r7 + 0xc),
               *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
  FUN_0c6a767c(*(undefined4 *)(unaff_r4 + 0x2c),(undefined1)uRam2010a142);
  func_0x0c4c8980(unaff_r4 + 0x80,0,0x30);
  FUN_0c3c518c();
  FUN_0c67ddfc(uVar5);
  FUN_0c67ddfc((float)uVar1);
  FUN_0c130d20(6,0x2cb7bff0,0x2cb7bbbc,unaff_r6);
  return;
}


