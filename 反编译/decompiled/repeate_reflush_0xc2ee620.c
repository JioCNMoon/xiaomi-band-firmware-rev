/* repeate_reflush @ 0xc2ee620 */

void repeate_reflush(void)

{
  int iVar1;
  undefined1 *in_r3;
  int unaff_r4;
  int *piVar2;
  int unaff_r7;
  int in_r12;
  
  *in_r3 = *(undefined1 *)(in_r12 + 0xc);
  func_0x0c4c8e04(unaff_r7 + 0x55,(undefined1 *)(in_r12 + 0xc));
  func_0x0c2eeaa8(*(undefined4 *)(unaff_r4 + 8),unaff_r7 + 4,0x167);
  piVar2 = *(int **)(unaff_r4 + 0x260);
  if (0xc < *(ushort *)(unaff_r4 + 0x10)) {
    if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
      func_0x0c2f29a8();
      *piVar2 = 0;
      if (*(short *)(unaff_r4 + 0x10) == 0) {
        return;
      }
    }
    func_0x0c4c89d4(unaff_r7 + 4,0,0x2c4);
    func_0x0c4c8e04(unaff_r7 + 0x40,unaff_r4 + 0x10,0x250);
    func_0x0c2eeaa8(*(undefined4 *)(unaff_r4 + 8),unaff_r7 + 4,uRam0c2ee66c);
    *(undefined2 *)(unaff_r4 + 0x10) = 0;
    return;
  }
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (*piVar2 != 0) {
    func_0x0c2f29a8();
    *piVar2 = 0;
  }
  iVar1 = func_0x0c2f28cc(0x96,0,0,0);
  *piVar2 = iVar1;
  return;
}

