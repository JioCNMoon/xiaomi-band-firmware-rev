/* KHF @ 0xc14b550 */

void KHF(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int in_r12;
  int in_lr;
  
  while( true ) {
    iVar1 = 0;
    iVar2 = in_r12 + in_lr;
    do {
      iVar3 = unaff_r4[1] + (uint)*(byte *)(unaff_r4[2] + unaff_r6) * 4;
      *(undefined1 *)(iVar2 + -3) =
           *(undefined1 *)(unaff_r4[1] + (uint)*(byte *)(unaff_r4[2] + unaff_r6) * 4);
      iVar1 = iVar1 + 1;
      *(undefined1 *)(iVar2 + -2) = *(undefined1 *)(iVar3 + 1);
      unaff_r6 = unaff_r6 + 1;
      *(undefined1 *)(iVar2 + -1) = *(undefined1 *)(iVar3 + 2);
      uVar4 = (uint)(*unaff_r4 << 0xb) >> 0x15;
      iVar2 = iVar2 + 3;
    } while (iVar1 < (int)uVar4);
    unaff_r8 = unaff_r8 + 1;
    in_r12 = in_r12 + (uint)*(ushort *)(unaff_r7 + 0x14);
    if ((int)(uint)(*(ushort *)((int)unaff_r4 + 2) >> 5) <= unaff_r8) break;
    if (uVar4 == 0) {
      func_0x0c166240();
      return;
    }
  }
  func_0x0c166240();
  return;
}

