// FUN_0c2a5988 @ 0xc2a5988  (thumb)

undefined4 FUN_0c2a5988(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *unaff_r6;
  
  uVar2 = *(uint *)(param_1 + 0xd00);
  iVar1 = *(int *)(param_1 + 0xd04);
  if (iVar1 < (int)(uint)(uVar2 < 0x80000000)) {
    if ((int)((iVar1 + 1) - (uint)(uVar2 < 0x80000000)) < 0 ==
        (SBORROW4(iVar1,-1) != SBORROW4(iVar1 + 1,(uint)(uVar2 < 0x80000000)))) {
      *unaff_r6 = uVar2;
    }
    else {
      *unaff_r6 = 0x80000000;
    }
  }
  else {
    *unaff_r6 = 0x7fffffff;
  }
  return 0;
}


