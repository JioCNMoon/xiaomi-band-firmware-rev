/* VI @ 0xc1c9d70 */

undefined8 VI(void)

{
  int *piVar1;
  undefined4 extraout_r1;
  int iVar2;
  int in_r3;
  int unaff_r4;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  func_0x0c12aa98();
  uVar5 = func_0x0c1e16d0();
  if ((int)((ulonglong)uVar5 >> 0x20) == 6) {
    uVar5 = 0x200000000;
  }
  else {
    func_0x0c4c8604();
    uVar4 = func_0x0c1d4ba4();
    piVar1 = (int *)uVar4;
    func_0x0c1c86fc();
    if ((0xfffffff4ffffffff < uVar4) && (iVar3 = *piVar1, *piVar1 = iVar3 + -1, iVar3 + -1 < 1)) {
      func_0x0c1b8234(*(undefined4 *)(unaff_r4 + 0x10),extraout_r1,piVar1,(int)(uVar4 >> 0x20));
    }
  }
  if (in_r3 == 0) {
    func_0x0c1c9674();
  }
  iVar3 = *(int *)(unaff_r4 + 0x10);
  if ((0xfffffff4 < *(uint *)(iVar3 + 0x84)) &&
     (iVar2 = **(int **)(iVar3 + 0x80) + -1, **(int **)(iVar3 + 0x80) = iVar2, iVar2 < 1)) {
    func_0x0c1b8234(*(undefined4 *)(unaff_r4 + 0x10));
  }
  *(undefined8 *)(iVar3 + 0x80) = uVar5;
  return 0x600000000;
}

