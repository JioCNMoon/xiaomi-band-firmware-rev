/* image_bg_click @ 0xc51d544 */

/* WARNING: Removing unreachable block (ram,0x0c51d444) */

int image_bg_click(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  char in_OV;
  
  uVar1 = (undefined2)unaff_r4;
  *(undefined2 *)(unaff_r7 + 0x20) = uVar1;
  *(undefined2 *)(param_3 + 0x22) = 0x11;
  *(undefined2 *)(param_2 + 0x22) = 0x11;
  *(undefined2 *)(unaff_r6 + 0x20) = uVar1;
  *(undefined2 *)(unaff_r6 + 0x20) = 0x11;
  *(undefined2 *)(unaff_r7 + 0x20) = 0x11;
  *(undefined2 *)(unaff_r6 + 0x3e) = 0x11;
  *(undefined2 *)(unaff_r7 + 0x3e) = 0xd;
  iVar4 = 0xd;
  if (in_OV == '\0') {
    uRam00000033 = 0x11;
    uRam0000002f = uVar1;
    *(short *)(unaff_r7 + 0x20) = (short)*(undefined4 *)(unaff_r5 * 2);
    *(undefined2 *)(unaff_r6 + 0x20) = uVar1;
    *(undefined2 *)(unaff_r6 + 0x20) = 0x11;
    *(undefined2 *)(unaff_r7 + 0x20) = uVar1;
    *(undefined2 *)(param_3 + 0x22) = uVar1;
    iVar4 = func_0x0c4c8264();
    func_0x0c4c7a34(0x11);
    iVar3 = func_0x0c4c81a4();
    puVar2 = puRam0c51d4cc;
    if (iVar4 != 7) {
      return iVar3;
    }
    if (-1 < iVar3 << 0x1f) {
      *puRam0c51d4c8 = 1;
      return iVar3;
    }
    *puRam0c51d4c8 = 0;
    *puVar2 = 0;
    return iVar3;
  }
  if (SBORROW4(unaff_r4,0xd2)) {
    func_0x0c9d98b4();
    return 1;
  }
  if (*pcRam0c51d58c == '\0') {
    iVar4 = func_0x0c9d98b4(uRam0c51d594);
    return iVar4;
  }
  if (*piRam0c51d590 != 0) {
    iVar4 = func_0x0c51d4d0();
  }
  return iVar4;
}

