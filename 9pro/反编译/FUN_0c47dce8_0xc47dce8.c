// FUN_0c47dce8 @ 0xc47dce8  (thumb)

void FUN_0c47dce8(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int extraout_r1;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int unaff_r9;
  
  iVar5 = param_2;
  uVar4 = param_3;
  if (param_1 != (int *)0x0) goto LAB_0c47dd02;
  uVar2 = 0x201;
  while( true ) {
    uVar4 = 0;
    FUN_0c064b8a(0x2c5e5ac1,uVar2);
    iVar5 = extraout_r1;
LAB_0c47dd02:
    if ((iVar5 != 0) || (uVar4 == 0)) break;
    uVar2 = 0x202;
  }
  uVar4 = param_1[1];
  if (uVar4 != 0) {
    if (uVar4 < param_3) {
      iVar5 = param_3 - uVar4;
      param_2 = param_2 + iVar5;
      param_3 = uVar4;
    }
    else {
      iVar5 = 0;
    }
    uVar1 = FUN_0c06f8b4(param_1);
    uVar3 = param_1[2] + iVar5;
    if (uVar1 < param_3) {
      unaff_r9 = (param_3 + iVar5) - uVar1;
    }
    iVar5 = uVar3 - uVar4 * (uVar3 / uVar4);
    uVar4 = uVar4 - iVar5;
    if (uVar1 >= param_3) {
      unaff_r9 = 0;
    }
    if (param_3 <= uVar4) {
      uVar4 = param_3;
    }
    param_1[2] = uVar3;
    func_0x0c4349f0(iVar5 + *param_1,param_2,uVar4);
    func_0x0c4349f0(*param_1,param_2 + uVar4,param_3 - uVar4);
    param_1[2] = param_1[2] + param_3;
    param_1[3] = param_1[3] + unaff_r9;
  }
  return;
}


