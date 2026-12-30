// FUN_0c0ffc24 @ 0xc0ffc24  (thumb)

int FUN_0c0ffc24(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if ((1000000 - param_2 < (param_4 - param_3 >> 4) + 5) ||
     (iVar1 = FUN_0c0fda1c(param_1,param_2,0), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    uVar2 = *(int *)(unaff_r4 + 0xc) + unaff_r5 * 0x10;
    if (*(uint *)(unaff_r6 + 4) < uVar2) {
      *(uint *)(unaff_r6 + 4) = uVar2;
    }
  }
  return iVar1;
}


