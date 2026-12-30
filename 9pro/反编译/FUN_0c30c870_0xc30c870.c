// FUN_0c30c870 @ 0xc30c870  (thumb)

int FUN_0c30c870(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  byte *unaff_r6;
  byte *pbVar4;
  int unaff_r8;
  
  if (unaff_r5 != 0) {
    if (*(int *)(param_1 + 0x114) == 0) {
      unaff_r5 = -1;
    }
    else {
      iVar2 = 1;
      unaff_r5 = 0;
      while ((unaff_r5 < unaff_r8 && (iVar2 != 0))) {
        bVar1 = *unaff_r6;
        *(byte *)(*(int *)(unaff_r4 + 0x110) + *(int *)(unaff_r4 + 0x10c)) = bVar1;
        unaff_r5 = unaff_r5 + 1;
        *(uint *)(unaff_r4 + 0x130) = *(int *)(unaff_r4 + 0x130) + (uint)bVar1;
        pbVar4 = unaff_r6 + 1;
        *(uint *)(unaff_r4 + 0x134) = *(uint *)(unaff_r4 + 0x134) ^ (uint)*unaff_r6;
        iVar3 = *(int *)(unaff_r4 + 0x10c) + 1;
        *(int *)(unaff_r4 + 0x10c) = iVar3;
        *(int *)(unaff_r4 + 0x108) = *(int *)(unaff_r4 + 0x108) + 1;
        unaff_r6 = pbVar4;
        if ((iVar3 < 0) || (*(int *)(unaff_r4 + 0xc0) <= iVar3)) {
          iVar2 = FUN_0c30c750();
        }
      }
    }
  }
  return unaff_r5;
}


