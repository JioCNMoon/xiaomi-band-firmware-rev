/* reminder_on_procedural_tasks @ 0xc075648 */

void reminder_on_procedural_tasks(void)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  undefined4 uVar6;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar7;
  
  uVar5 = func_0x0c0c7f6c();
  *unaff_r7 = uVar5;
  unaff_r7[0x36] = uVar5;
  uVar5 = func_0x0c0c7f6c();
  *unaff_r7 = uVar5;
  *(short *)((int)unaff_r7 + 0xc9) = (short)uVar5;
  *(char *)((int)unaff_r7 + 0xcb) = (char)((uint)uVar5 >> 0x10);
  uVar2 = func_0x0c0c78a4();
  if (uVar2 < 0xfd) {
    iVar3 = (int)(short)(ushort)*(byte *)(unaff_r7 + 0x11) * (int)(short)uVar2;
    uVar2 = (uint)(iVar3 * 0x10000) >> 0x18;
    uVar1 = (undefined1)((uint)iVar3 >> 8);
    *(undefined1 *)(unaff_r7 + 0x11) = uVar1;
    *(undefined1 *)(unaff_r7 + 0x2e) = uVar1;
    *(undefined1 *)(unaff_r7 + 0x37) = uVar1;
  }
  else {
    uVar2 = (uint)(byte)(*(byte *)(unaff_r7 + 0x11) | *(byte *)(unaff_r7 + 0x2e) |
                        *(byte *)(unaff_r7 + 0x37));
  }
  if (uVar2 != 0) {
    uVar5 = func_0x0c0c7f6c();
    *unaff_r7 = uVar5;
    unaff_r7[0x10] = uVar5;
    iVar3 = func_0x0c0a7804(unaff_r7 + 1);
    if (iVar3 != 0) {
      unaff_r7[0xb] = 0;
      func_0x0c081894();
    }
    iVar3 = func_0x0c0a7804(unaff_r7 + 5);
    if (iVar3 != 0) {
      unaff_r7[0xb] = 1;
      func_0x0c081894();
    }
  }
  iVar3 = func_0x0c0c7f6c();
  unaff_r7[9] = iVar3;
  if (iVar3 != 0) {
    iVar3 = func_0x0c0c7f6c();
    unaff_r7[9] = iVar3;
    if (iVar3 != 0) {
      func_0x0c0817b8(unaff_r7 + 9);
      *(undefined1 *)(unaff_r7 + 0x11) = 0;
      *(undefined1 *)((int)unaff_r7 + 0xa7) = 0;
      *(undefined1 *)(unaff_r7 + 0x32) = 0;
      *(undefined1 *)(unaff_r7 + 0x37) = 0;
      unaff_r7[0xd] = unaff_r6;
      func_0x0c0768b0();
      uVar5 = func_0x0c0c7f6c();
      unaff_r7[5] = uVar5;
      uVar4 = func_0x0c0c7f6c();
      unaff_r7[5] = uVar4;
      uVar4 = *(undefined4 *)(unaff_r4 + 0x28);
      uVar7 = *(undefined4 *)(unaff_r4 + 0x20);
      uVar6 = *(undefined4 *)(unaff_r4 + 0x24);
      unaff_r7[5] = *(undefined4 *)(unaff_r4 + 0x1c);
      unaff_r7[6] = uVar7;
      unaff_r7[7] = uVar6;
      unaff_r7[8] = uVar4;
      func_0x0c0a7820(unaff_r7 + 5,uVar5);
      func_0x0c081894();
    }
  }
  return;
}

