// FUN_0c4c6f8c @ 0xc4c6f8c  (thumb)

void FUN_0c4c6f8c(uint param_1,int param_2,uint param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int iVar5;
  
  if (param_3 == unaff_r4) {
    iVar4 = 4;
LAB_0c4c702e:
    iVar4 = unaff_r8 + iVar4 * 0x34;
    if (unaff_r4 == param_1) {
      param_2 = 0x200d491c;
    }
    else if (*(ushort *)(param_2 + 0x10) == unaff_r4) {
      param_2 = 0x200d492c;
    }
    else {
      if (*(ushort *)(param_2 + 0x20) != unaff_r4) goto LAB_0c4c6fb2;
      param_2 = 0x200d493c;
    }
  }
  else {
    if (*(ushort *)(unaff_r5 + 0x10c) == unaff_r4) {
      iVar4 = 5;
      goto LAB_0c4c702e;
    }
    if (((unaff_r4 == param_1) || (*(ushort *)(param_2 + 0x10) == unaff_r4)) ||
       (*(ushort *)(param_2 + 0x20) == unaff_r4)) goto LAB_0c4c6f4c;
    iVar4 = 0;
LAB_0c4c6fb2:
    if (*(ushort *)(param_2 + 0x30) == unaff_r4) {
      iVar5 = 3;
    }
    else if (*(ushort *)(param_2 + 0x40) == unaff_r4) {
      iVar5 = 4;
    }
    else {
      if (*(ushort *)(param_2 + 0x50) != unaff_r4) goto LAB_0c4c6f4c;
      iVar5 = 5;
    }
    param_2 = param_2 + iVar5 * 0x10;
    if (iVar4 == 0) goto LAB_0c4c6f4c;
  }
  if ((unaff_r4 & 0xfffffffb) == 0x49) {
    if ((unaff_r4 == 0x4d) && (iVar5 = FUN_0c4ba2a4(), iVar5 == 0)) {
      FUN_0c130d20(6,0x2cbb2960,0x2cb7aa24,0x2cd279e4);
      *(undefined4 *)(iVar4 + 0x10) = 0;
    }
  }
  else if (unaff_r4 != 0x78) {
    func_0x0c4c8980(*(undefined4 *)(iVar4 + 0x10),0,*(undefined4 *)(iVar4 + 0x14));
  }
  uVar2 = *(undefined4 *)(param_2 + 4);
  *(undefined2 *)(iVar4 + 0x30) = 0;
  cVar1 = *(char *)(param_2 + 8);
  uVar3 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(iVar4 + 0x18) = uVar2;
  if (cVar1 == '\0') {
    uVar2 = FUN_0c9e5078(uVar2,uVar3,&UNK_0c5854a5,0x20114328);
  }
  else {
    uVar2 = MOVE_REL(uVar2,uVar3,&UNK_0c5854a5,0x20114328);
  }
  *(undefined4 *)(iVar4 + 0x28) = uVar2;
  if (unaff_r4 != 0x78) {
    param_4 = *(int *)(unaff_r6 + 0x1c);
LAB_0c4c6f4c:
    *(int *)(unaff_r6 + 0x1c) = param_4 + 1;
    if (unaff_r4 == 0x4d) {
      FUN_0c130d20(6,0x2cbb421c,0x2cb7aa24,0x2cd27a00);
    }
    return;
  }
  if (*(char *)(*(int *)(iVar4 + 0x10) + 0xe) == '\0') {
    iVar5 = 0;
    if (*(short *)(unaff_r5 + 8) != 0x49) {
      if (*(short *)(unaff_r5 + 0x3c) == 0x49) {
        iVar5 = 1;
      }
      else if (*(short *)(unaff_r5 + 0x70) == 0x49) {
        iVar5 = 2;
      }
      else if (*(short *)(unaff_r5 + 0xa4) == 0x49) {
        iVar5 = 3;
      }
      else if (*(short *)(unaff_r5 + 0xd8) == 0x49) {
        iVar5 = 4;
      }
      else {
        if (*(short *)(unaff_r5 + 0x10c) != 0x49) goto LAB_0c4c70b4;
        iVar5 = 5;
      }
    }
    iVar5 = *(int *)(iVar5 * 0x34 + unaff_r8 + 0x10);
    if (iVar5 != 0) {
      *(char *)(*(int *)(iVar4 + 0x10) + 0xe) = (char)iVar5;
    }
  }
LAB_0c4c70b4:
  *(int *)(unaff_r6 + 0x1c) = *(int *)(unaff_r6 + 0x1c) + 1;
  return;
}


