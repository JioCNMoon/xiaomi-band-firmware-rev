// FUN_0c9ecb8c @ 0xc9ecb8c  (thumb)

int FUN_0c9ecb8c(int param_1)

{
  uint *puVar1;
  int *unaff_r4;
  int iVar2;
  bool bVar3;
  
  puVar1 = *(uint **)(param_1 + 0x20);
  if (puVar1 == (uint *)0x0) {
    FUN_0ca3dfe4(0x2ccf6f5c,0x74);
    goto LAB_0c9ecbee;
  }
  unaff_r4 = (int *)0x200b8060;
  while( true ) {
    bVar3 = *puVar1 == 0x7fffffff;
    if ((bVar3) && (bVar3 = (bool)hasExclusiveAccess(puVar1), bVar3)) {
      *puVar1 = *(uint *)(*unaff_r4 + 0x34);
    }
    if (bVar3) break;
LAB_0c9ecbee:
    iVar2 = FUN_0ca67ca8(puVar1);
    if (-1 < iVar2) {
      if (iVar2 != 0) {
        return iVar2;
      }
      break;
    }
    if ((iVar2 != -4) && (iVar2 != -0x7d)) {
      return iVar2;
    }
  }
  if (*(char *)((int)puVar1 + 0x22) == -1) {
    iVar2 = -0x18;
  }
  else {
    iVar2 = 0;
    *(char *)((int)puVar1 + 0x22) = *(char *)((int)puVar1 + 0x22) + '\x01';
  }
  ExclusiveAccess(puVar1);
  bVar3 = *puVar1 == (*puVar1 & 0x7fffffff);
  if (bVar3) {
    *puVar1 = 0x7fffffff;
    unaff_r4 = (int *)0x0;
  }
  if (bVar3 && unaff_r4 == (int *)0x0) {
    return iVar2;
  }
  FUN_0ca67ffc(puVar1);
  return iVar2;
}


