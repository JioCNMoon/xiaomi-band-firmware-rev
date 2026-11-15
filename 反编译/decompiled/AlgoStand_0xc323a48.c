/* AlgoStand @ 0xc323a48 */

void AlgoStand(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined2 *unaff_r6;
  undefined4 *unaff_r8;
  
  *unaff_r6 = (short)unaff_r4;
  func_0x0c4c89d4();
  uVar1 = func_0x0c0de13c();
  unaff_r8[3] = uVar1;
  *unaff_r5 = 1;
  *unaff_r8 = 0x30;
  if (unaff_r4 != 0) {
    iVar3 = *(int *)(iRam0c323a7c + 0x78);
    if (iVar3 != 0) {
      if (*(int *)(iRam0c323a7c + 0x80) != 0) {
        return;
      }
      iVar3 = 1;
    }
    iVar2 = iRam0c323a7c + (iVar3 + 0xf) * 8;
    *(int *)(iRam0c323a7c + (iVar3 + 0xf) * 8) = unaff_r4;
    *(undefined2 **)(iVar2 + 4) = unaff_r6;
  }
  return;
}

