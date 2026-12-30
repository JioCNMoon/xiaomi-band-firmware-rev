// FUN_0c70ddd0 @ 0xc70ddd0  (thumb)

int FUN_0c70ddd0(undefined4 *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bStack_19;
  
  uVar6 = 0;
  uVar7 = 0;
  uVar5 = 0;
  iVar2 = param_1[2];
  while( true ) {
    if (iVar2 == 0) {
      iVar2 = param_1[3];
      if (iVar2 == 0) {
        iVar2 = 0x2cc205d4;
      }
      goto LAB_0c70de36;
    }
    iVar1 = (*(code *)*param_1)(param_1,&bStack_19,1);
    uVar3 = uVar5 - 0x20;
    uVar8 = 0x20 - uVar5;
    if (iVar1 == 0) break;
    uVar4 = bStack_19 & 0x7f;
    iVar2 = param_1[2] + -1;
    param_1[2] = iVar2;
    uVar6 = uVar6 | uVar4 << (uVar5 & 0xff);
    uVar5 = uVar5 + 7;
    uVar7 = uVar4 << (uVar3 & 0xff) | uVar4 >> (uVar8 & 0xff) | uVar7;
    if ((bStack_19 & 0x80) == 0) {
      *param_2 = uVar6;
      param_2[1] = uVar7;
      return iVar1;
    }
    if (uVar5 == 0x46) {
      iVar2 = param_1[3];
      if (iVar2 == 0) {
        iVar2 = 0x2cc205f0;
      }
LAB_0c70de36:
      param_1[3] = iVar2;
      return 0;
    }
  }
  iVar2 = param_1[3];
  if (iVar2 == 0) {
    iVar2 = 0x2cc205e4;
  }
  goto LAB_0c70de36;
}


