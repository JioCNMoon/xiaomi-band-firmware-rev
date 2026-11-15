// Link_Key_Notification @ 0xc388ed4  (FUN_0c3a2658)

void Link_Key_Notification(int *param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  byte *pbVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 in_r12;
  bool bVar5;
  
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x118) + 4) = in_r12;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x118) + 6) = param_2;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x118) + 7) = param_3;
  iVar3 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x65c);
  bVar5 = iVar3 == 0xd0;
  if (bVar5) {
    iVar3 = 5;
  }
  uVar2 = (undefined1)iVar3;
  if (!bVar5) {
    uVar2 = 2;
  }
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x118) + 8) = uVar2;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x84) = 8;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x96) = 0xe;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc);
  *pbVar1 = *pbVar1 & 0xf0;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc);
  *pbVar1 = *pbVar1 & 0xf;
  iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
  func_0x0c5fd294(*(int *)(iVar3 + 0xbc) + 1,0x15,0,iVar3,param_4);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc) + 1,0x17,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc) + 1,0x19,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc) + 1,0x29,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc) + 1,0x25,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc) + 1,0xb,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc) + 1,10,0);
  iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
  uVar4 = *(uint *)(iVar3 + 0x65c);
  if ((0x11 < uVar4) || (-1 < (int)((0x20022U >> (uVar4 & 0xff)) << 0x1f))) {
    func_0x0c5fd294(*(int *)(iVar3 + 0xbc) + 1,0x29,0);
    iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
    uVar4 = *(uint *)(iVar3 + 0x65c);
  }
  if (uVar4 == 4) {
    func_0x0c5fd294(*(int *)(iVar3 + 0xbc) + 1,0x11,0);
    iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
    uVar4 = *(uint *)(iVar3 + 0x65c);
  }
  if ((uVar4 == 2) || (uVar4 == 0xf)) {
    func_0x0c5fd294(*(int *)(iVar3 + 0xbc) + 1,0x16,0);
    func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc) + 1,0x2d,0);
    func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc) + 1,0x31,0);
    iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
    uVar4 = *(uint *)(iVar3 + 0x65c);
  }
  if (uVar4 - 4 < 2) {
    func_0x0c5fd294(*(int *)(iVar3 + 0xbc) + 1,2,0);
    func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc) + 1,0x11,0);
    func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc) + 1,0x1d,0);
    func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc) + 1,0x16,0);
    func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc) + 1,0x2d,0);
    func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc) + 1,0x31,0);
    iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
    uVar4 = *(uint *)(iVar3 + 0x65c);
  }
  if (uVar4 == 0x11) {
    func_0x0c5fd294(*(int *)(iVar3 + 0xbc) + 1,0x16,0);
    func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc) + 1,0x2d,0);
    func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc) + 1,0x31,0);
    iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
  }
  **(byte **)(iVar3 + 0xc0) = **(byte **)(iVar3 + 0xc0) & 0xf0;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0);
  *pbVar1 = *pbVar1 & 0xf;
  iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
  if ((*(int *)(iVar3 + 0x65c) != 1) && (*(int *)(iVar3 + 0x65c) != 0xd0)) {
    func_0x0c5fd294(*(int *)(iVar3 + 0xc0) + 1,0x1f,0);
    func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x20,0);
    iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
    if (*(int *)(iVar3 + 0x65c) == 4) {
      func_0x0c5fd294(*(int *)(iVar3 + 0xc0) + 1,0xe,0);
      iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
    }
  }
  func_0x0c5fd294(*(int *)(iVar3 + 0xc0) + 1,0x2e,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x2f,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x30,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x31,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x32,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x5e,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x5f,0);
  iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
  if (*(int *)(iVar3 + 0x65c) != 1) {
    if (*(int *)(iVar3 + 0x65c) != 0x11) {
      func_0x0c5fd294(*(int *)(iVar3 + 0xc0) + 1,0x5c,0);
      func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x5d,0);
      iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
      if ((*(int *)(iVar3 + 0x65c) != 2) && (*(int *)(iVar3 + 0x65c) != 0x11)) goto LAB_0c3891e0;
    }
    func_0x0c5fd294(*(int *)(iVar3 + 0xbc) + 1,0x4d,0);
    func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc) + 1,0x4e,0);
    func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc) + 1,0x59,0);
    func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc) + 1,0x53,0);
    func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc) + 1,0x54,0);
    func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc) + 1,0x55,0);
    func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc) + 1,0x56,0);
    func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc) + 1,0x58,0);
    func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xbc) + 1,0x57,0);
    iVar3 = *(int *)(*param_1 + -0xc) + (int)param_1;
  }
LAB_0c3891e0:
  func_0x0c5fd294(*(int *)(iVar3 + 0xc0) + 1,4,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x21,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x44,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x45,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x46,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x47,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x48,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x49,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x4a,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x4b,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x4c,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x4f,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x50,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x51,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x52,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x3b,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x5c,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x5d,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x14,0);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x15,0);
  return;
}


