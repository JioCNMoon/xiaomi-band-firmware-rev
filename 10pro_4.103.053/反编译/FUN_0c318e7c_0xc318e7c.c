// FUN_0c318e7c @ 0xc318e7c  (thumb)

void FUN_0c318e7c(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 0x88);
    uVar2 = *(uint *)(param_2 + 0xf4);
    uVar4 = param_3 & uVar2;
    if ((iVar1 != 0) && ((uVar4 & 0x4000) != 0)) {
      if (param_4 == -1) {
        if (0 < *(int *)(param_2 + 0x80)) {
          iVar3 = 0;
          do {
            FUN_0c31c09c(param_1,*(undefined4 *)(iVar1 + iVar3 * 0x1c + 4));
            iVar3 = iVar3 + 1;
            iVar1 = *(int *)(param_2 + 0x88);
          } while (iVar3 < *(int *)(param_2 + 0x80));
        }
        FUN_0c31c09c(param_1);
        uVar2 = *(uint *)(param_2 + 0xf4);
        *(undefined4 *)(param_2 + 0x80) = 0;
        *(undefined4 *)(param_2 + 0x84) = 0;
        uVar4 = param_3 & uVar2;
        *(undefined4 *)(param_2 + 0x88) = 0;
      }
      else {
        FUN_0c31c09c(param_1,*(undefined4 *)(iVar1 + param_4 * 0x1c + 4));
        uVar2 = *(uint *)(param_2 + 0xf4);
        *(undefined4 *)(*(int *)(param_2 + 0x88) + param_4 * 0x1c + 4) = 0;
        uVar4 = param_3 & uVar2;
      }
    }
    if ((uVar4 & 0x2000) != 0) {
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffffef;
      FUN_0c31c09c(param_1,*(undefined4 *)(param_2 + 0x9c));
      uVar2 = *(uint *)(param_2 + 0xf4);
      *(undefined4 *)(param_2 + 0x9c) = 0;
      uVar4 = param_3 & uVar2;
      *(undefined2 *)(param_2 + 0x16) = 0;
    }
    if ((uVar4 & 0x100) != 0) {
      FUN_0c31c09c(param_1,*(undefined4 *)(param_2 + 0x10c));
      FUN_0c31c09c(param_1,*(undefined4 *)(param_2 + 0x110));
      uVar2 = *(uint *)(param_2 + 0xf4);
      uVar4 = param_3 & uVar2;
      *(undefined4 *)(param_2 + 0x10c) = 0;
      *(undefined4 *)(param_2 + 0x110) = 0;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffbfff;
    }
    if ((uVar4 & 0x80) != 0) {
      iVar3 = 0;
      FUN_0c31c09c(param_1,*(undefined4 *)(param_2 + 0xdc));
      FUN_0c31c09c(param_1,*(undefined4 *)(param_2 + 0xe8));
      iVar1 = *(int *)(param_2 + 0xec);
      *(undefined4 *)(param_2 + 0xdc) = 0;
      *(undefined4 *)(param_2 + 0xe8) = 0;
      if (iVar1 != 0) {
        if (*(char *)(param_2 + 0xf1) != '\0') {
          do {
            FUN_0c31c09c(param_1,*(undefined4 *)(iVar1 + iVar3 * 4));
            iVar3 = iVar3 + 1;
            iVar1 = *(int *)(param_2 + 0xec);
          } while (iVar3 < (int)(uint)*(byte *)(param_2 + 0xf1));
        }
        FUN_0c31c09c(param_1);
        *(undefined4 *)(param_2 + 0xec) = 0;
      }
      uVar2 = *(uint *)(param_2 + 0xf4);
      uVar4 = param_3 & uVar2;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffbff;
    }
    if ((uVar4 & 0x10) != 0) {
      FUN_0c31c09c(param_1,*(undefined4 *)(param_2 + 0x74));
      FUN_0c31c09c(param_1,*(undefined4 *)(param_2 + 0x78));
      uVar2 = *(uint *)(param_2 + 0xf4);
      *(undefined4 *)(param_2 + 0x74) = 0;
      *(undefined4 *)(param_2 + 0x78) = 0;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffefff;
      uVar4 = param_3 & uVar2;
    }
    iVar1 = *(int *)(param_2 + 0x100);
    if ((iVar1 != 0) && ((uVar4 & 0x20) != 0)) {
      if (param_4 == -1) {
        if (0 < *(int *)(param_2 + 0x104)) {
          iVar3 = 0;
          do {
            FUN_0c31c09c(param_1,*(undefined4 *)(iVar1 + iVar3 * 0x10));
            FUN_0c31c09c(param_1,*(undefined4 *)(*(int *)(param_2 + 0x100) + iVar3 * 0x10 + 8));
            iVar3 = iVar3 + 1;
            iVar1 = *(int *)(param_2 + 0x100);
          } while (iVar3 < *(int *)(param_2 + 0x104));
        }
        FUN_0c31c09c(param_1);
        uVar2 = *(uint *)(param_2 + 0xf4);
        *(undefined4 *)(param_2 + 0x100) = 0;
        *(undefined4 *)(param_2 + 0x104) = 0;
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffdfff;
        uVar4 = param_3 & uVar2;
      }
      else {
        iVar3 = param_4 * 0x10;
        FUN_0c31c09c(param_1,*(undefined4 *)(iVar1 + iVar3));
        FUN_0c31c09c(param_1,*(undefined4 *)(*(int *)(param_2 + 0x100) + iVar3 + 8));
        iVar1 = *(int *)(param_2 + 0x100);
        *(undefined4 *)(iVar1 + iVar3) = 0;
        uVar2 = *(uint *)(param_2 + 0xf4);
        *(undefined4 *)(iVar1 + iVar3 + 8) = 0;
        uVar4 = param_3 & uVar2;
      }
    }
    iVar1 = *(int *)(param_2 + 0xf8);
    if ((iVar1 != 0) && ((uVar4 & 0x200) != 0)) {
      if (param_4 == -1) {
        if (0 < *(int *)(param_2 + 0xfc)) {
          iVar3 = 0;
          do {
            FUN_0c31c09c(param_1,*(undefined4 *)(iVar1 + iVar3 * 0x14 + 8));
            iVar3 = iVar3 + 1;
            iVar1 = *(int *)(param_2 + 0xf8);
          } while (iVar3 < *(int *)(param_2 + 0xfc));
        }
        FUN_0c31c09c(param_1);
        uVar2 = *(uint *)(param_2 + 0xf4);
        *(undefined4 *)(param_2 + 0xf8) = 0;
        *(undefined4 *)(param_2 + 0xfc) = 0;
        uVar4 = param_3 & uVar2;
      }
      else {
        FUN_0c31c09c(param_1,*(undefined4 *)(iVar1 + param_4 * 0x14 + 8));
        uVar2 = *(uint *)(param_2 + 0xf4);
        *(undefined4 *)(*(int *)(param_2 + 0xf8) + param_4 * 0x14 + 8) = 0;
        uVar4 = param_3 & uVar2;
      }
    }
    if ((uVar4 & 0x8000) != 0) {
      if (*(int *)(param_2 + 0xd4) != 0) {
        FUN_0c31c09c(param_1);
        *(undefined4 *)(param_2 + 0xd4) = 0;
      }
      if (*(int *)(param_2 + 0xd0) != 0) {
        FUN_0c31c09c(param_1);
        *(undefined4 *)(param_2 + 0xd0) = 0;
      }
      uVar2 = *(uint *)(param_2 + 0xf4);
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffeffff;
      uVar4 = param_3 & uVar2;
    }
    if ((uVar4 & 8) != 0) {
      FUN_0c31c09c(param_1,*(undefined4 *)(param_2 + 0xd8));
      uVar2 = *(uint *)(param_2 + 0xf4);
      uVar4 = param_3 & uVar2;
      *(undefined4 *)(param_2 + 0xd8) = 0;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffffbf;
    }
    if ((uVar4 & 0x1000) != 0) {
      FUN_0c31c09c(param_1,*(undefined4 *)(param_2 + 0x10));
      uVar2 = *(uint *)(param_2 + 0xf4);
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffff7;
      *(undefined2 *)(param_2 + 0x14) = 0;
      uVar4 = param_3 & uVar2;
    }
    if ((uVar4 & 0x40) != 0) {
      iVar1 = *(int *)(param_2 + 0x114);
      if (iVar1 != 0) {
        if (*(int *)(param_2 + 4) != 0) {
          uVar2 = 0;
          do {
            FUN_0c31c09c(param_1,*(undefined4 *)(iVar1 + uVar2 * 4));
            uVar2 = uVar2 + 1;
            iVar1 = *(int *)(param_2 + 0x114);
          } while (uVar2 < *(uint *)(param_2 + 4));
        }
        FUN_0c31c09c(param_1);
        uVar2 = *(uint *)(param_2 + 0xf4);
        *(undefined4 *)(param_2 + 0x114) = 0;
      }
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffff7fff;
    }
    if (param_4 != -1) {
      param_3 = param_3 & 0xffffbddf;
    }
    *(uint *)(param_2 + 0xf4) = uVar2 & ~param_3;
    return;
  }
  return;
}


