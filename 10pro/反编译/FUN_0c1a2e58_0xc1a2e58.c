// FUN_0c1a2e58 @ 0xc1a2e58  (thumb)

uint FUN_0c1a2e58(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r5;
  int unaff_r6;
  int in_r12;
  
  if (param_1 == 2) {
    iVar2 = *(int *)(in_r12 + 0xc) + *(int *)(param_2 + 0x14) * 2;
    if (*(char *)(in_r12 + 0xdd) != '\0') {
      iVar2 = iVar2 + 0x10;
    }
    uVar3 = param_3 + iVar2;
    if (-1 < (int)uVar3) {
      if (param_4 <= uVar3) {
        uVar3 = FUN_0c1a28c4();
        return uVar3;
      }
      uVar1 = unaff_r5 - unaff_r6;
      if (param_4 - uVar3 <= (uint)(unaff_r5 - unaff_r6)) {
        uVar1 = param_4 - uVar3;
      }
      uVar3 = uVar1 & (int)uVar1 >> 0x1f;
    }
  }
  else {
    uVar3 = 0xffff9400;
  }
  return uVar3;
}


