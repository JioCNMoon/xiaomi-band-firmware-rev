//  @ 0xc3a6990  (thumb)

void FUN_0c3a6990(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  undefined4 *puVar4;
  int *unaff_r6;
  int unaff_r7;
  
  puVar4 = (undefined4 *)(unaff_r7 + 0xc);
  func_0x0c477ef4(puVar4);
  func_0x0c07752a(puVar4,unaff_r7 + 0x24);
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd8) << 0x1f) < 0) {
    func_0x0c4908d4(*(undefined4 *)(unaff_r4 + 0xe0),*(uint *)(unaff_r4 + 0xd8) & 0xfffffffe);
  }
  uVar1 = *(undefined4 *)(unaff_r7 + 0x10);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r4 + 0xd8) = *puVar4;
  *(undefined4 *)(unaff_r4 + 0xdc) = uVar1;
  *(undefined4 *)(unaff_r4 + 0xe0) = uVar2;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd8) << 0x1f) < 0) {
    iVar3 = *(int *)(unaff_r4 + 0xe0);
  }
  else {
    iVar3 = unaff_r4 + 0xd9;
  }
  func_0x0c07b534(unaff_r7 + 0x18);
  *unaff_r6 = iVar3;
  return;
}


