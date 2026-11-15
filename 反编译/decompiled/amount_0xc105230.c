/* amount @ 0xc105230 */

void amount(void)

{
  int iVar1;
  int *unaff_r4;
  int *piVar2;
  int unaff_r5;
  char in_ZR;
  undefined8 uVar3;
  
  if (in_ZR == '\0') {
    do {
      unaff_r4 = (int *)*unaff_r4;
      if (unaff_r4 == (int *)0x0) {
        func_0x0c1241d4(uRam0c105280,0x1764,0);
        break;
      }
    } while ((int *)unaff_r5 != unaff_r4);
  }
  if (*(int *)(unaff_r5 + 0x30) << 0x1f < 0) {
    if ((*(int *)(unaff_r5 + 0x30) << 0xe < 0) && (iVar1 = func_0x0c101d1c(), iVar1 != 0)) {
      return;
    }
    func_0x0c0ff3a4();
    return;
  }
  uVar3 = func_0x0c1241d4(uRam0c105280,0xd92,0);
  for (piVar2 = *(int **)(*(ushort *)((int)uVar3 * 2) + 0x28); piVar2 != (int *)0x0;
      piVar2 = (int *)*piVar2) {
    if (piVar2 == (int *)(int)((ulonglong)uVar3 >> 0x20)) goto code_r0x0c1052a8;
  }
  func_0x0c1241d4(uRam0c1052b0,0x1776,0);
code_r0x0c1052a8:
  func_0x0c101ef0();
  return;
}

