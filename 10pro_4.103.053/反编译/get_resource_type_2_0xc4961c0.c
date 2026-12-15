// get_resource_type_2 @ 0xc4961c0  (thumb)

void get_resource_type_2(float param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 unaff_r4;
  uint uVar3;
  undefined4 unaff_r5;
  int iVar4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  int iVar5;
  
  iVar4 = *(int *)(param_2 + 0x18);
  iVar5 = *(int *)(iVar4 + 0xd8);
  iVar2 = func_0x0c597318();
  iVar2 = (int)((float)(longlong)iVar2 - ((float)(longlong)iVar5 + param_1));
  if (iVar2 != 0) {
    func_0x0c597400(param_2);
    *(int *)(*(int *)(param_2 + 8) + 0x28) = *(int *)(*(int *)(param_2 + 8) + 0x28) + iVar2;
    func_0x0c5976c8(param_2,0,iVar2,1);
    func_0x0c596820(param_2);
  }
  iVar2 = *(int *)(iVar4 + 0xc0) - *(int *)(iVar4 + 0xbc) >> 2;
  if (iVar2 == 0) {
    iVar2 = 0;
    uVar3 = 0;
  }
  else {
    if (-1 < iVar2 << 0x1f) {
      iVar2 = iVar2 + -1;
    }
    if (*(char *)(iVar4 + 0x120) != '\0') {
      iVar5 = func_0x0c597318(*(undefined4 *)(iVar4 + 0xac));
      uVar3 = iVar5 - ((uint)(iVar2 * *(int *)(iVar4 + 0x154) - *(int *)(iVar4 + 0x144)) >> 1);
      cVar1 = *(char *)(iVar4 + 0x120);
      iVar2 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
      goto joined_r0x0c4960be;
    }
    iVar5 = func_0x0c595f78();
    uVar3 = iVar5 - ((uint)(*(int *)(iVar4 + 0x150) * iVar2 - *(int *)(iVar4 + 0x140)) >> 1);
    iVar2 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
  }
  cVar1 = *(char *)(iVar4 + 0x120);
joined_r0x0c4960be:
  if (cVar1 == '\0') {
    iVar5 = *(int *)(iVar4 + 0x150) - (*(int *)(iVar4 + 0x150) >> 0x1f);
  }
  else {
    iVar5 = *(int *)(iVar4 + 0x154) - (*(int *)(iVar4 + 0x154) >> 0x1f);
  }
  if (iVar5 >> 1 < iVar2) {
    FUN_0c495720(iVar4,(int)uVar3 < 1,iVar2,iVar5 >> 1,unaff_r4,unaff_r5,unaff_r7,in_lr);
    if (*(char *)(iVar4 + 0x120) != '\0') {
      iVar2 = *(int *)(iVar4 + 0x154);
      if (0 < (int)uVar3) {
        iVar2 = -iVar2;
      }
      *(int *)(iVar4 + 0xd8) = *(int *)(iVar4 + 0xd8) + iVar2;
      return;
    }
    iVar2 = *(int *)(iVar4 + 0x150);
    if (0 < (int)uVar3) {
      iVar2 = -iVar2;
    }
    *(int *)(iVar4 + 0xd4) = *(int *)(iVar4 + 0xd4) + iVar2;
    return;
  }
  return;
}


