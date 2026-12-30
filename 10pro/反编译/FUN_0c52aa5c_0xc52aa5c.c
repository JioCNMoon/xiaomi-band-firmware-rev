// FUN_0c52aa5c @ 0xc52aa5c  (thumb)

void FUN_0c52aa5c(int param_1)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined1 uStack_168;
  
  func_0x0c4c8980(auStack_178,0,0x150);
  func_0x0c4c9520(auStack_178,0,0x150);
  auStack_178[0] = 0x43a02;
  uStack_170 = 0x2b;
  uStack_168 = 0;
  uVar6 = uRam201191b4;
  FUN_0c130d20(6,0x2cbc989c,0x2cb891ac,0x2cd2e774,uRam201191b4);
  if (0x32 < uRam201191b4 + 1) {
    FUN_0c130d20(3,0x2cbc98bc,0x2cb891ac,0x2cd2e774,uVar6);
    FUN_0c130d20(3,0x2cbc98dc,0x2cb891ac,0x2cd2e788);
    uStack_168 = 1;
    goto LAB_0c52aba6;
  }
  piVar2 = (int *)func_0x0c4c7a40(0x194);
  if (piVar2 == (int *)0x0) {
    FUN_0c130d20(3,0x2cbc970c,0x2cb891ac,0x2cd2e774,uVar6);
  }
  else {
    func_0x0c4c9520(piVar2,0,0x194);
    func_0x0c4c8db0(piVar2,0x201191b4,0x194);
    FUN_0c130d20(6,0x2cbc98f4,0x2cb891ac,0x2cd2e774,*(undefined1 *)(param_1 + 0x10));
    uVar5 = *(undefined4 *)(param_1 + 0x14);
    iVar3 = func_0x0c4c85b0(uVar5);
    uVar6 = (uint)*(byte *)(param_1 + 0x10);
    func_0x0c4c8980(0x20119191,0,0x20);
    FUN_0c12a8bc(0x20119191,0x20,0x2cb24eb8,0x2cbc9608,uVar6);
    iVar4 = getoverlayinfo(0x20119191,uVar5,iVar3);
    if (iVar3 == iVar4) {
      uVar1 = *(ushort *)(param_1 + 0x18);
      uVar6 = (uint)*(byte *)(param_1 + 0x10);
      uVar5 = *(undefined4 *)(param_1 + 0x1c);
      func_0x0c4c8980(0x20119191,0,0x20);
      iVar4 = (uint)uVar1 * 6;
      FUN_0c12a8bc(0x20119191,0x20,0x2cb24eb8,0x2cbc95a0,uVar6);
      iVar3 = getoverlayinfo(0x20119191,uVar5,iVar4);
      if (iVar4 == iVar3) {
        iVar3 = *piVar2;
        *(undefined1 *)(piVar2 + iVar3 * 2 + 1) = *(undefined1 *)(param_1 + 0x10);
        if (*(char *)(param_1 + 0x20) != '\0') {
          iVar3 = FUN_0c52a190(*(undefined1 *)(param_1 + 0x21));
          if (iVar3 < 0) {
            FUN_0c130d20(3,0x2cbc9964,0x2cb891ac,0x2cd2e774);
            func_0x0c4c7aa8(piVar2);
            goto LAB_0c52ac4c;
          }
          iVar3 = *piVar2;
          piVar2[iVar3 * 2 + 2] = (uint)*(byte *)(param_1 + 0x21);
        }
        *piVar2 = iVar3 + 1;
        iVar3 = getoverlayinfo(0x2cbc94f8,piVar2,0x194);
        if (iVar3 == 0x194) {
          func_0x0c4c8db0(0x201191b4,piVar2,0x194);
          iVar3 = FUN_0c5235b8(0x2cbc93f4,0x20119348,0x44);
          if (iVar3 == 0x44) {
            func_0x0c4c7aa8(piVar2);
            goto LAB_0c52aba6;
          }
          FUN_0c130d20(3,0x2cbc940c,0x2cb891ac,0x2cd2e5fc);
          FUN_0c130d20(3,0x2cbc9664,0x2cb891ac,0x2cd2e774);
          func_0x0c4c7aa8(piVar2);
        }
        else {
          FUN_0c130d20(3,0x2cbc9558,0x2cb891ac,0x2cd2e720);
          FUN_0c130d20(3,0x2cbc9988,0x2cb891ac,0x2cd2e774);
          func_0x0c4c7aa8(piVar2);
        }
      }
      else {
        FUN_0c130d20(3,0x2cbc9910,0x2cb891ac,0x2cd2e734);
        FUN_0c130d20(3,0x2cbc9940,0x2cb891ac,0x2cd2e774);
        func_0x0c4c7aa8(piVar2);
      }
    }
    else {
      FUN_0c130d20(3,0x2cbc96a4,0x2cb891ac,0x2cd2e754);
      FUN_0c130d20(3,0x2cbc96d0,0x2cb891ac,0x2cd2e774);
      func_0x0c4c7aa8(piVar2);
    }
  }
LAB_0c52ac4c:
  FUN_0c130d20(3,0x2cbc98dc,0x2cb891ac,0x2cd2e788,uVar6);
  uStack_168 = 2;
LAB_0c52aba6:
  FUN_0c529fe0(*(undefined1 *)(param_1 + 0x21),*(undefined1 *)(param_1 + 0x10));
  if (*(short *)(param_1 + 0x18) != 0) {
    iVar3 = 0;
    iVar4 = 0;
    do {
      iVar7 = *(int *)(param_1 + 0x1c) + iVar3;
      FUN_0c130d20(3,0x2cbc99a4,0x2cb891ac,0x2cd2e788,iVar4,
                   *(undefined1 *)(*(int *)(param_1 + 0x1c) + iVar3),*(undefined2 *)(iVar7 + 2),
                   *(undefined1 *)(iVar7 + 4),*(undefined1 *)(iVar7 + 5));
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 6;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x18));
  }
  FUN_0c9e5204(auStack_178,0);
  return;
}


