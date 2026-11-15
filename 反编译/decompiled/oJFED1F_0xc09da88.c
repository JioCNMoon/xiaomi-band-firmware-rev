/* oJFED1F @ 0xc09da88 */

void oJFED1F(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  bool bVar3;
  
  *(undefined4 *)(unaff_r7 + 0x40) = param_3;
  *(undefined4 *)(unaff_r7 + 0x3c) = param_3;
  *(undefined4 *)(unaff_r7 + 0x14) = param_2;
  uVar1 = func_0x0c0a71a4();
  *(undefined4 *)(unaff_r6 + 200) = uVar1;
  iVar2 = (uint)*(byte *)(unaff_r6 + 0xe) << 0x1e;
  bVar3 = iVar2 < 0;
  if (bVar3) {
    iVar2 = 0;
  }
  if (bVar3) {
    *(int *)(unaff_r10 + 0x58) = iVar2;
  }
  return;
}

