/* Q3 @ 0xc1e8ab6 */

undefined4 Q3(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r6;
  int unaff_r7;
  undefined8 uVar4;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  
  *(undefined4 *)(unaff_r7 + 8) = param_1;
  *(undefined4 *)(unaff_r7 + 0xc) = param_2;
  uStack00000010 = param_3;
  uStack00000014 = param_4;
  uVar4 = func_0x0c1bf0fc();
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0xc)) &&
     (iVar1 = **(int **)(unaff_r7 + 8) + -1, **(int **)(unaff_r7 + 8) = iVar1, iVar1 < 1)) {
    uVar2 = *(undefined4 *)(unaff_r6 + 0x10);
    *(undefined4 *)(unaff_r7 + 4) = uVar3;
    func_0x0c1b8234(uVar2);
    uVar3 = *(undefined4 *)(unaff_r7 + 4);
  }
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x14)) &&
     (iVar1 = **(int **)(unaff_r7 + 0x10) + -1, **(int **)(unaff_r7 + 0x10) = iVar1, iVar1 < 1)) {
    uVar2 = *(undefined4 *)(unaff_r6 + 0x10);
    *(undefined4 *)(unaff_r7 + 4) = uVar3;
    func_0x0c1b8234(uVar2);
    uVar3 = *(undefined4 *)(unaff_r7 + 4);
  }
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x1c)) &&
     (iVar1 = **(int **)(unaff_r7 + 0x18) + -1, **(int **)(unaff_r7 + 0x18) = iVar1, iVar1 < 1)) {
    uVar2 = *(undefined4 *)(unaff_r6 + 0x10);
    *(undefined4 *)(unaff_r7 + 4) = uVar3;
    func_0x0c1b8234(uVar2);
  }
  return (int)uVar4;
}

