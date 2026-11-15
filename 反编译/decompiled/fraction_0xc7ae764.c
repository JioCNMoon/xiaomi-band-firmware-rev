/* fraction @ 0xc7ae764 */

void fraction(void)

{
  int unaff_r4;
  undefined4 *puVar1;
  int unaff_r6;
  int *piVar2;
  
  func_0x0c6888b8(*(undefined4 *)(unaff_r6 + 0x18),*(uint *)(unaff_r6 + 0x10) & 0xfffffffe);
  func_0x0c6888b8();
  puVar1 = *(undefined4 **)(unaff_r4 + 4);
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = (int *)*puVar1;
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        func_0x0c7ae26c();
      }
      if (piVar2[1] != 0) {
        func_0x0c7ae26c();
      }
      if ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0) {
        func_0x0c6888b8(piVar2[6],piVar2[4] & 0xfffffffe);
      }
      func_0x0c6888b8(piVar2,0x24);
    }
    piVar2 = (int *)puVar1[1];
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        func_0x0c7ae26c();
      }
      if (piVar2[1] != 0) {
        func_0x0c7ae26c();
      }
      if ((int)((uint)*(byte *)(piVar2 + 4) << 0x1f) < 0) {
        func_0x0c6888b8(piVar2[6],piVar2[4] & 0xfffffffe);
      }
      func_0x0c6888b8(piVar2,0x24);
    }
    if ((int)((uint)*(byte *)(puVar1 + 4) << 0x1f) < 0) {
      func_0x0c6888b8(puVar1[6],puVar1[4] & 0xfffffffe);
    }
    func_0x0c6888b8(puVar1,0x24);
  }
  if ((int)((uint)*(byte *)(unaff_r4 + 0x10) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r4 + 0x18),*(uint *)(unaff_r4 + 0x10) & 0xfffffffe);
  }
  func_0x0c6888b8();
  return;
}

