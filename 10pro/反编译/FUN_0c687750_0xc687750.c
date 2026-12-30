// FUN_0c687750 @ 0xc687750  (thumb)

uint FUN_0c687750(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint unaff_r4;
  int iVar3;
  int in_lr;
  uint uVar4;
  
  iVar3 = (in_lr >> 0x17) + -0x7f;
  uVar2 = unaff_r4 & 0x7fffff | 0x800000;
  uVar1 = param_2 & 0x7fffff | 0x800000;
  for (param_3 = param_3 - iVar3; param_3 != 0; param_3 = param_3 + -1) {
    uVar4 = uVar2 - uVar1;
    if ((-1 < (int)uVar4) && (uVar2 = uVar4, uVar4 == 0)) goto LAB_0c6877f0;
    uVar2 = uVar2 << 1;
  }
  uVar1 = uVar2 - uVar1;
  if ((int)uVar1 < 0) {
    uVar1 = uVar2;
  }
  if (uVar1 != 0) {
    for (; (int)uVar1 < 0x800000; uVar1 = uVar1 << 1) {
      iVar3 = iVar3 + -1;
    }
    if (iVar3 + 0x7e < 0 == SCARRY4(iVar3,0x7e)) {
      param_1 = uVar1 - 0x800000 | param_1 | (iVar3 + 0x7f) * 0x800000;
    }
    else {
      param_1 = (int)uVar1 >> (-iVar3 - 0x7eU & 0xff) | param_1;
    }
    return param_1;
  }
LAB_0c6877f0:
  return *(uint *)((param_1 >> 0x1d) + 0x2cd535e8);
}


