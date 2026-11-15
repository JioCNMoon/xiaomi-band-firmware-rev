/* canceled @ 0xc0b8d20 */

void canceled(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined2 unaff_r9;
  undefined4 *unaff_r10;
  
  *(undefined4 *)(unaff_r7 + 0xc) = in_r3;
  iVar1 = func_0x0c0a7868();
  if (iVar1 != 0) {
    uVar2 = unaff_r6[1];
    uVar3 = unaff_r6[2];
    uVar4 = unaff_r6[3];
    *(undefined4 *)(unaff_r7 + 0x24) = *unaff_r6;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar4;
    uVar2 = unaff_r10[1];
    uVar3 = unaff_r10[2];
    uVar4 = unaff_r10[3];
    *unaff_r6 = *unaff_r10;
    unaff_r6[1] = uVar2;
    unaff_r6[2] = uVar3;
    unaff_r6[3] = uVar4;
    uVar2 = func_0x0c0bb744();
    *(undefined4 *)(unaff_r7 + 0x50) = uVar2;
    func_0x0c080350();
    uVar2 = *(undefined4 *)(unaff_r7 + 0x28);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x2c);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x30);
    *unaff_r6 = *(undefined4 *)(unaff_r7 + 0x24);
    unaff_r6[1] = uVar2;
    unaff_r6[2] = uVar3;
    unaff_r6[3] = uVar4;
  }
  *(undefined2 *)(unaff_r4 + 0x30) = unaff_r9;
  *(byte *)(unaff_r4 + 0x32) = *(byte *)(unaff_r4 + 0x32) & 0xf7;
  return;
}

