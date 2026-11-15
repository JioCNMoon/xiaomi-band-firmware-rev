/* r0 @ 0xc07fa80 */

void r0(uint param_1)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int in_r12;
  int iStack00000000;
  
  uVar2 = (uint)*(ushort *)(unaff_r4 + 4);
  do {
    if (uVar2 == 0) break;
    iVar3 = 0;
    pbVar1 = (byte *)(unaff_r8 + -1);
    do {
      pbVar1 = pbVar1 + 1;
      *(undefined4 *)(unaff_r5 + iVar3 * 4) = *(undefined4 *)((param_1 >> 0x10) + (uint)*pbVar1 * 4)
      ;
      uVar2 = (uint)*(ushort *)(unaff_r4 + 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)uVar2);
    in_r12 = in_r12 + 1;
    unaff_r5 = unaff_r5 + (uint)*(ushort *)(unaff_r6 + 8);
    unaff_r8 = unaff_r8 + (uint)*(ushort *)(unaff_r4 + 8);
  } while (in_r12 < (int)(uint)*(ushort *)(unaff_r4 + 6));
  iVar3 = *(int *)(unaff_r6 + 0x18);
  if (*(int *)(iVar3 + 0x10) != 0) {
    iStack00000000 = *(ushort *)(unaff_r6 + 6) - 1;
    func_0x0c0a77c4();
    (**(code **)(iVar3 + 0x10))();
  }
  return;
}

