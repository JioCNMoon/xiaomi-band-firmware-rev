// FUN_0c1dfd0c @ 0xc1dfd0c  (thumb)

undefined4 FUN_0c1dfd0c(int param_1,uint param_2,int *param_3,uint param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_60 [64];
  
  iVar1 = *(int *)(*(int *)(param_1 + 200) + 0x10);
  uVar2 = *(uint *)(iVar1 + ~((param_2 & *(uint *)(iVar1 + 0x18)) << 2 ^ 3));
  while( true ) {
    if (uVar2 == 0) {
      uVar3 = FUN_0c1df45c(param_1,param_2,*(undefined4 *)(param_1 + 0xc0),
                           *(undefined4 *)(param_1 + 0xc4),param_2);
      return uVar3;
    }
    iVar7 = uVar2 + 0x1fffffff;
    iVar5 = iVar1 + 0x30 + iVar7 * 8;
    uVar2 = *(uint *)(iVar5 + 4);
    if (param_2 == uVar2) break;
    uVar2 = *(uint *)(iVar1 + 0x30 + iVar7 * 8) & 0x3ffffff;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 200) + 0x14);
  iVar1 = iVar7 * 8 + iVar4;
  piVar6 = *(int **)(iVar4 + iVar7 * 8);
  uVar8 = *(uint *)(iVar1 + 4);
  if (param_5 == 1) {
LAB_0c1dfd72:
    *(int **)(iVar4 + iVar7 * 8) = param_3;
    *(uint *)(iVar1 + 4) = param_4;
    if ((0xfffffff4 < uVar8) && (iVar1 = *piVar6, *piVar6 = iVar1 + -1, iVar1 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar4,piVar6,uVar8);
    }
    uVar3 = 0;
  }
  else {
    if (uVar8 == 4) {
      if (0xfffffff4 < param_4) {
        iVar1 = *param_3 + -1;
        *param_3 = iVar1;
        if (iVar1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar1,param_3,param_4);
        }
        uVar2 = *(uint *)(iVar5 + 4);
      }
      if (uVar2 == 0) {
        uVar3 = 0x2cb3a930;
      }
      else {
        uVar3 = FUN_0c1b4970(*(undefined4 *)(param_1 + 0x10),auStack_60,uVar2);
      }
      FUN_0c1ce8e8(param_1,0x2cb3aae8,uVar3);
    }
    else {
      if ((int)((uint)*(byte *)(iVar5 + 3) << 0x1c) < 0) goto LAB_0c1dfd72;
      if (0xfffffff4 < param_4) {
        iVar1 = *param_3 + -1;
        *param_3 = iVar1;
        if (iVar1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar1,param_3,param_4);
        }
      }
      FUN_0c1ca230(param_1,uVar2,0x2cb3aa38,0x2cb31d9c);
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


