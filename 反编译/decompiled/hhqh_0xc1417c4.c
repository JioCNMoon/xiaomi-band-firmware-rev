/* hhqh @ 0xc1417c4 */

undefined4 hhqh(int param_1,uint param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined2 in_r12;
  bool bVar4;
  
  bVar4 = (param_2 & 4) == 0;
  if (bVar4) {
    param_3 = 0x1000;
  }
  uVar2 = 0x1002;
  if (!bVar4) {
    uVar2 = in_r12;
  }
  *(undefined2 *)(param_1 + 0x14) = param_3;
  if (*(int *)(param_4 + 4) << 0x1f < 0) {
    *(undefined2 *)(param_1 + 0x14) = uVar2;
  }
  *(undefined4 *)(param_4 + 0x14) = unaff_r5;
  uVar3 = *(uint *)(unaff_r4 + 0x38);
  if (uVar3 != 0) {
    uVar3 = 1;
  }
  iVar1 = func_0x0c141020();
  if (-1 < iVar1) {
    uVar3 = uVar3 | 4;
  }
  func_0x0c110b98(unaff_r7 + 4,1,uVar3);
  func_0x0c141ba4();
  return 0;
}

