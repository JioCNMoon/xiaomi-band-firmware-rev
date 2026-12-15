// get_resource_type @ 0xc4961c1  (thumb)

void get_resource_type(float param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  uint uVar4;
  undefined4 unaff_r5;
  int iVar5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  int iVar8;
  
  iVar5 = *(int *)(param_2 + 0x18);
  fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(iVar5 + 0xd8),(byte)(in_fpscr >> 0x16) & 3);
  uVar3 = func_0x0c597318();
  fVar6 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  iVar8 = (int)(fVar6 - (fVar7 + param_1));
  if (iVar8 != 0) {
    func_0x0c597400(param_2);
    *(int *)(*(int *)(param_2 + 8) + 0x28) = *(int *)(*(int *)(param_2 + 8) + 0x28) + iVar8;
    func_0x0c5976c8(param_2,0,iVar8,1);
    func_0x0c596820(param_2);
  }
  iVar8 = *(int *)(iVar5 + 0xc0) - *(int *)(iVar5 + 0xbc) >> 2;
  if (iVar8 == 0) {
    iVar8 = 0;
    uVar4 = 0;
  }
  else {
    if (-1 < iVar8 << 0x1f) {
      iVar8 = iVar8 + -1;
    }
    if (*(char *)(iVar5 + 0x120) != '\0') {
      iVar2 = func_0x0c597318(*(undefined4 *)(iVar5 + 0xac));
      uVar4 = iVar2 - ((uint)(iVar8 * *(int *)(iVar5 + 0x154) - *(int *)(iVar5 + 0x144)) >> 1);
      cVar1 = *(char *)(iVar5 + 0x120);
      iVar8 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
      goto joined_r0x0c4960be;
    }
    iVar2 = func_0x0c595f78();
    uVar4 = iVar2 - ((uint)(*(int *)(iVar5 + 0x150) * iVar8 - *(int *)(iVar5 + 0x140)) >> 1);
    iVar8 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
  }
  cVar1 = *(char *)(iVar5 + 0x120);
joined_r0x0c4960be:
  if (cVar1 == '\0') {
    iVar2 = *(int *)(iVar5 + 0x150) - (*(int *)(iVar5 + 0x150) >> 0x1f);
  }
  else {
    iVar2 = *(int *)(iVar5 + 0x154) - (*(int *)(iVar5 + 0x154) >> 0x1f);
  }
  if (iVar8 <= iVar2 >> 1) {
    return;
  }
  func_0x0c495720(iVar5,(int)uVar4 < 1,iVar8,iVar2 >> 1,unaff_r4,unaff_r5,unaff_r7,unaff_lr);
  if (*(char *)(iVar5 + 0x120) == '\0') {
    iVar8 = *(int *)(iVar5 + 0x150);
    if (0 < (int)uVar4) {
      iVar8 = -iVar8;
    }
    *(int *)(iVar5 + 0xd4) = *(int *)(iVar5 + 0xd4) + iVar8;
    return;
  }
  iVar8 = *(int *)(iVar5 + 0x154);
  if (0 < (int)uVar4) {
    iVar8 = -iVar8;
  }
  *(int *)(iVar5 + 0xd8) = *(int *)(iVar5 + 0xd8) + iVar8;
  return;
}


