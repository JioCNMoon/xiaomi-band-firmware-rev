// FUN_0c9ea02c @ 0xc9ea02c  (thumb)

uint FUN_0c9ea02c(int param_1)

{
  uint uVar1;
  int iVar2;
  uint *unaff_r4;
  uint unaff_r5;
  uint uVar3;
  int *unaff_r6;
  bool bVar4;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  if (iVar2 == 0) {
    FUN_0ca3dfe4(0x2ccf6cd0,0x7f);
    goto LAB_0c9ea092;
  }
  unaff_r6 = (int *)0x200b8060;
  unaff_r4 = (uint *)(iVar2 + 0x10);
  while( true ) {
    uVar1 = *unaff_r4;
    if (uVar1 == 0x7fffffff) {
      bVar4 = (bool)hasExclusiveAccess(unaff_r4);
      unaff_r5 = 1;
      if (bVar4) {
        unaff_r5 = 0;
        *unaff_r4 = *(uint *)(*unaff_r6 + 0x34);
      }
    }
    if (uVar1 == 0x7fffffff && unaff_r5 == 0) break;
LAB_0c9ea092:
    uVar1 = FUN_0ca67ca8(unaff_r4);
    uVar3 = uVar1;
    if (-1 < (int)uVar1) goto LAB_0c9ea058;
    unaff_r5 = uVar1;
    if ((uVar1 != 0xfffffffc) && (uVar1 != 0xffffff83)) {
      return uVar1;
    }
  }
  uVar3 = 0;
LAB_0c9ea058:
  if (*(char *)(iVar2 + 0x20) == -1) {
    uVar3 = 0xffffffe8;
  }
  else {
    *(char *)(iVar2 + 0x20) = *(char *)(iVar2 + 0x20) + '\x01';
  }
  ExclusiveAccess(unaff_r4);
  bVar4 = *unaff_r4 == (*unaff_r4 & 0x7fffffff);
  if (bVar4) {
    *unaff_r4 = 0x7fffffff;
    uVar1 = 0;
  }
  if (bVar4 && uVar1 == 0) {
    return uVar3;
  }
  FUN_0ca67ffc(unaff_r4);
  return uVar3;
}


