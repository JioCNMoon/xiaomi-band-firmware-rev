/* lk @ 0xc2f51ac */

void lk(undefined2 *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 unaff_r8;
  undefined2 unaff_r10;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  *param_1 = (short)param_1;
  uVar8 = *(undefined4 *)(unaff_r5 + 4);
  uVar7 = *(undefined4 *)(unaff_r5 + 8);
  uVar6 = *(undefined4 *)(unaff_r5 + 0xc);
  uVar5 = *unaff_r4;
  uVar4 = unaff_r4[1];
  uVar2 = unaff_r4[2];
  uVar3 = unaff_r4[3];
  *param_2 = 0x15;
  *(undefined2 **)(param_2 + 4) = param_1;
  *(undefined2 *)(param_2 + 8) = unaff_r10;
  uVar1 = uRam0c2f51fc;
  *(undefined4 *)(param_2 + 10) = unaff_r8;
  *(undefined4 *)(param_2 + 0xe) = uVar8;
  *(undefined4 *)(param_2 + 0x12) = uVar7;
  *(undefined4 *)(param_2 + 0x16) = uVar6;
  *(undefined4 *)(param_2 + 0x1a) = uVar5;
  *(undefined4 *)(param_2 + 0x1e) = uVar4;
  *(undefined4 *)(param_2 + 0x22) = uVar2;
  *(undefined4 *)(param_2 + 0x26) = uVar3;
  func_0x0c2f2a54(uVar1);
  return;
}

