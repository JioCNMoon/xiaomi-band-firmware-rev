/* Read_Remote_Version_Information @ 0xc38df34 */

void Read_Remote_Version_Information(void)

{
  undefined2 uVar1;
  byte bVar2;
  int iVar3;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 uVar4;
  
  if ((char)unaff_r4[1] == '\x01') {
    *(undefined1 *)((int)unaff_r4 + 0x183) = *(undefined1 *)(unaff_r5 + 0x3a);
    uVar1 = *(undefined2 *)(unaff_r5 + 0x3c);
    *(undefined1 *)((int)unaff_r4 + 0x182) = 1;
    *(undefined2 *)(unaff_r4 + 0x60) = uVar1;
  }
  if (*(short *)(unaff_r5 + 0x38) != *(short *)(unaff_r6 + 0x38)) {
    func_0x0c130d74(6,uRam0c38df7c,uRam0c38df78);
    *(undefined1 *)((int)unaff_r4 + 0x182) = 0;
    func_0x0c38dcc4();
  }
  *(char *)((int)unaff_r4 + 0x1e) = (char)*(undefined4 *)(unaff_r5 + 0x10);
  *(char *)((int)unaff_r4 + 0x1f) = (char)*(undefined4 *)(unaff_r5 + 8);
  bVar2 = (byte)((*(byte *)(unaff_r5 + 0x19) & 1) << 7);
  *(byte *)(unaff_r4 + 8) = *(byte *)(unaff_r4 + 8) & 0x7f | bVar2;
  *(byte *)(unaff_r4 + 8) = bVar2 | *(byte *)(unaff_r5 + 0x18) & 0x7f;
  *(undefined1 *)((int)unaff_r4 + 0x21) = *(undefined1 *)(unaff_r5 + 0x1b);
  *(undefined2 *)((int)unaff_r4 + 0x22) = *(undefined2 *)(unaff_r5 + 0x1c);
  unaff_r4[0x5f] = unaff_r4[0x5f] + (uint)*(byte *)(unaff_r5 + 0x1b);
  iVar3 = func_0x0c367470((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 8,(int)unaff_r4 + 0x1e,6);
  if (iVar3 != 6) {
    uVar4 = *(undefined4 *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x658);
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c38df80,uRam0c38df78,uVar4);
  }
  *(char *)(unaff_r4 + 1) = (char)*(undefined4 *)(unaff_r5 + 0x34);
  *(int *)((int)unaff_r4 + 9) = *(int *)((int)unaff_r4 + 9) + 1;
  return;
}

