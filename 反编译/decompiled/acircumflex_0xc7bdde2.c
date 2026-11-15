/* acircumflex @ 0xc7bdde2 */

void acircumflex(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x4c) = param_4;
  *(undefined4 *)(unaff_r7 + 0x3c) = param_2;
  *(undefined4 *)(unaff_r7 + 0x84) = param_4;
  *(undefined1 *)(unaff_r7 + 0x48) = param_3;
  *(undefined1 *)(unaff_r7 + 0x80) = param_3;
  func_0x0c13904c(*(undefined4 *)(unaff_r7 + 0x70));
  *(undefined4 *)(unaff_r7 + 0x70) = 0;
  *(undefined4 *)(unaff_r7 + 0x74) = 0;
  *(undefined4 *)(unaff_r7 + 0x78) = 0;
  func_0x0c13904c(*(undefined4 *)(unaff_r7 + 0x38));
  if (*(int *)(unaff_r7 + 0x34) != 0) {
    func_0x0c6888b8(*(int *)(unaff_r7 + 0x34),1);
  }
  func_0x0c7bbf38();
  if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
    iVar1 = *(int *)(unaff_r7 + 0x20);
  }
  else {
    iVar1 = unaff_r7 + 0x19;
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
    iVar2 = *(int *)(unaff_r7 + 0x14);
  }
  else {
    iVar2 = unaff_r7 + 0xd;
  }
  func_0x0c48858c(iVar1,iVar2);
  piVar3 = *(int **)(unaff_r7 + 100);
  if (piVar3 != (int *)0x0) {
    iVar1 = *piVar3;
    while (iVar1 != 0) {
      if (iVar1 == piVar3[2]) {
        *(undefined4 *)(iVar1 + 4) = 0;
        break;
      }
      iVar1 = *(int *)(iVar1 + 8);
      func_0x0c13904c();
      *piVar3 = iVar1;
    }
    if (piVar3[4] != 0) {
      func_0x0c6888b8(piVar3[4],1);
    }
    func_0x0c6888b8(piVar3,0x14);
  }
  func_0x0c13904c(*(undefined4 *)(unaff_r7 + 0x70));
  if (*(int *)(unaff_r7 + 0x6c) != 0) {
    func_0x0c6888b8(*(int *)(unaff_r7 + 0x6c),1);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0xac) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0xb4),*(uint *)(unaff_r7 + 0xac) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0xa0) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0xa8),*(uint *)(unaff_r7 + 0xa0) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x94) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x9c),*(uint *)(unaff_r7 + 0x94) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x88) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x90),*(uint *)(unaff_r7 + 0x88) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x14),*(uint *)(unaff_r7 + 0xc) & 0xfffffffe);
    return;
  }
  return;
}

