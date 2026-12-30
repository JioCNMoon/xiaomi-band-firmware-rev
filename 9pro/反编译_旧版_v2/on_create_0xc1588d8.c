// on_create @ 0xc1588d8  (thumb)

uint on_create(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint auStack_24 [2];
  
  iVar2 = param_1[0x10];
  if (iVar2 == 0) {
    return 0;
  }
  uVar4 = *(uint *)(iVar2 + 200);
  if (*(int *)(iVar2 + 0xc4) <= (int)uVar4) {
    iVar3 = (*(int *)(iVar2 + 0xc4) * 3) / 2;
    if (iVar3 < (int)(uVar4 + 1)) {
      iVar3 = uVar4 + 1;
    }
    if (*(int *)(iVar2 + 0xcc) == iVar2 + 0xd0) {
      iVar1 = FUN_0c14e3dc(*param_1,0,iVar3 << 3,auStack_24);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      func_0x0c4349f0(iVar1,*(undefined4 *)(iVar2 + 0xcc),*(int *)(iVar2 + 200) << 3);
    }
    else {
      iVar1 = FUN_0c14e3dc(*param_1,*(int *)(iVar2 + 0xcc),iVar3 << 3,auStack_24);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
    }
    *(int *)(iVar2 + 0xcc) = iVar1;
    *(uint *)(iVar2 + 0xc4) = iVar3 + (auStack_24[0] >> 3);
  }
  *(int *)(iVar2 + 200) = *(int *)(iVar2 + 200) + 1;
  *(undefined4 *)(*(int *)(iVar2 + 0xcc) + uVar4 * 8) = *(undefined4 *)(iVar2 + 0xbc);
  *(undefined4 *)(*(int *)(iVar2 + 0xcc) + uVar4 * 8 + 4) = *(undefined4 *)(iVar2 + 0xc0);
  FUN_0c1584be(param_1,0xb2);
  update_row_from_list(param_1,uVar4 & 0xffff);
  *(uint *)(iVar2 + 0xbc) = uVar4;
  return uVar4;
}


