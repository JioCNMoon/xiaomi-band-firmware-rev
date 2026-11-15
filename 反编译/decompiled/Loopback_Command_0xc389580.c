/* Loopback_Command @ 0xc389580 */

void Loopback_Command(void)

{
  byte *pbVar1;
  int iVar2;
  int in_r3;
  int *unaff_r4;
  
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + in_r3 + 0xbc) + 1,0x31);
  pbVar1 = *(byte **)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0);
  *pbVar1 = *pbVar1 & 0xf0;
  pbVar1 = *(byte **)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0);
  *pbVar1 = *pbVar1 & 0xf;
  iVar2 = *(int *)(*unaff_r4 + -0xc) + (int)unaff_r4;
  if ((*(int *)(iVar2 + 0x65c) != 1) && (*(int *)(iVar2 + 0x65c) != 0xd0)) {
    func_0x0c5fd2e8(*(int *)(iVar2 + 0xc0) + 1,0x1f,0);
    func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x20,0);
    iVar2 = *(int *)(*unaff_r4 + -0xc) + (int)unaff_r4;
    if (*(int *)(iVar2 + 0x65c) == 4) {
      func_0x0c5fd2e8(*(int *)(iVar2 + 0xc0) + 1,0xe,0);
      iVar2 = *(int *)(*unaff_r4 + -0xc) + (int)unaff_r4;
    }
  }
  func_0x0c5fd2e8(*(int *)(iVar2 + 0xc0) + 1,0x2e,0);
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x2f,0);
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x30,0);
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x31,0);
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x32,0);
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x5e,0);
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x5f,0);
  iVar2 = *(int *)(*unaff_r4 + -0xc) + (int)unaff_r4;
  if (*(int *)(iVar2 + 0x65c) != 1) {
    if (*(int *)(iVar2 + 0x65c) != 0x11) {
      func_0x0c5fd2e8(*(int *)(iVar2 + 0xc0) + 1,0x5c,0);
      func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x5d,0);
      iVar2 = *(int *)(*unaff_r4 + -0xc) + (int)unaff_r4;
      if ((*(int *)(iVar2 + 0x65c) != 2) && (*(int *)(iVar2 + 0x65c) != 0x11))
      goto code_r0x0c389234;
    }
    func_0x0c5fd2e8(*(int *)(iVar2 + 0xbc) + 1,0x4d,0);
    func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xbc) + 1,0x4e,0);
    func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xbc) + 1,0x59,0);
    func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xbc) + 1,0x53,0);
    func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xbc) + 1,0x54,0);
    func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xbc) + 1,0x55,0);
    func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xbc) + 1,0x56,0);
    func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xbc) + 1,0x58,0);
    func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xbc) + 1,0x57,0);
    iVar2 = *(int *)(*unaff_r4 + -0xc) + (int)unaff_r4;
  }
code_r0x0c389234:
  func_0x0c5fd2e8(*(int *)(iVar2 + 0xc0) + 1,4,0);
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x21,0);
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x44,0);
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x45,0);
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x46,0);
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x47,0);
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x48,0);
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x49,0);
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x4a,0);
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x4b,0);
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x4c,0);
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x4f,0);
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x50,0);
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x51,0);
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x52,0);
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x3b,0);
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x5c,0);
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x5d,0);
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x14,0);
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x15,0);
  return;
}

