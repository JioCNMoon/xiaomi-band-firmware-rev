// FUN_0c4c7844 @ 0xc4c7844  (thumb)

void FUN_0c4c7844(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int in_r12;
  
  if (*(short *)(unaff_r4 + 0x70) == 0x7d) {
    iVar3 = 2;
LAB_0c4c78e4:
    param_1 = param_1 + iVar3 * 0x34;
    if (in_r12 == 0x7d) {
      param_2 = 0x200d491c;
    }
    else if (*(short *)(param_2 + 0x10) == 0x7d) {
      param_2 = 0x200d492c;
    }
    else {
      if (*(short *)(param_2 + 0x20) != 0x7d) goto LAB_0c4c787c;
      param_2 = 0x200d493c;
    }
  }
  else {
    if (*(short *)(unaff_r4 + 0xa4) == 0x7d) {
      iVar3 = 3;
      goto LAB_0c4c78e4;
    }
    if (*(short *)(unaff_r4 + 0xd8) == 0x7d) {
      iVar3 = 4;
      goto LAB_0c4c78e4;
    }
    if (*(short *)(unaff_r4 + 0x10c) == 0x7d) {
      iVar3 = 5;
      goto LAB_0c4c78e4;
    }
    if (((in_r12 == 0x7d) || (*(short *)(param_2 + 0x10) == 0x7d)) ||
       (*(short *)(param_2 + 0x20) == 0x7d)) goto LAB_0c4c77fe;
    param_1 = 0;
LAB_0c4c787c:
    if (*(short *)(param_2 + 0x30) == 0x7d) {
      iVar3 = 3;
    }
    else if (*(short *)(param_2 + 0x40) == 0x7d) {
      iVar3 = 4;
    }
    else {
      if (*(short *)(param_2 + 0x50) != 0x7d) goto LAB_0c4c77fe;
      iVar3 = 5;
    }
    param_2 = param_2 + iVar3 * 0x10;
    if (param_1 == 0) goto LAB_0c4c77fe;
  }
  func_0x0c4c8980(*(undefined4 *)(param_1 + 0x10),0,*(undefined4 *)(param_1 + 0x14));
  uVar2 = *(undefined4 *)(param_2 + 4);
  cVar1 = *(char *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  *(undefined2 *)(param_1 + 0x30) = 0;
  if (cVar1 == '\0') {
    uVar2 = FUN_0c9e5078(uVar2,*(undefined4 *)(param_2 + 0xc),&UNK_0c5854a5,0x20114328);
    *(undefined4 *)(param_1 + 0x28) = uVar2;
    param_4 = *(int *)(unaff_r5 + 0x1c);
  }
  else {
    uVar2 = MOVE_REL(uVar2,*(undefined4 *)(param_2 + 0xc),&UNK_0c5854a5,0x20114328);
    *(undefined4 *)(param_1 + 0x28) = uVar2;
    param_4 = *(int *)(unaff_r5 + 0x1c);
  }
LAB_0c4c77fe:
  *(int *)(unaff_r5 + 0x1c) = param_4 + 1;
  if (iRam20114304 != 0) {
    return;
  }
  iRam20114304 = func_0x0c4c7ed0(&UNK_0c58638d,1000,0);
  func_0x0c4c7ba8();
  FUN_0c981450(0xf0005,&UNK_0c5850e9,0,0);
  FUN_0c981450(0xf0001,&UNK_0c5850b5,0,0);
  return;
}


