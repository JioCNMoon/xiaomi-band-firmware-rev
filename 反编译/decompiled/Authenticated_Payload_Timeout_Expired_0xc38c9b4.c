/* Authenticated_Payload_Timeout_Expired @ 0xc38c9b4 */

void Authenticated_Payload_Timeout_Expired(void)

{
  short sVar1;
  int in_r3;
  int *unaff_r4;
  
  func_0x0c5fd2e8(*(int *)((int)unaff_r4 + in_r3 + 0xc0) + 1);
  if (*(int *)((int)unaff_r4 + 0x8f) == 0) {
    func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x2a);
    sVar1 = *(short *)((int)unaff_r4 + 0x99);
  }
  else {
    sVar1 = *(short *)((int)unaff_r4 + 0x99);
  }
  if (sVar1 == 0) {
    func_0x0c5fd2e8(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xc0) + 1,0x2d);
    func_0x0c38f4d8(*(int *)(*unaff_r4 + -0xc) + (int)unaff_r4);
    return;
  }
  func_0x0c38f4d8(*(int *)(*unaff_r4 + -0xc) + (int)unaff_r4);
  return;
}

