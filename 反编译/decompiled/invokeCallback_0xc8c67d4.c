/* invokeCallback @ 0xc8c67d4 */

void invokeCallback(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int iVar5;
  undefined4 *unaff_r5;
  int *unaff_r6;
  longlong lVar6;
  
  puVar1 = (undefined4 *)0x378;
  puVar2 = (undefined4 *)0x380;
  lVar6 = 2;
  while( true ) {
    *puVar1 = *param_2;
    param_2 = param_2 + 1;
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    lVar6 = lVar6 + -1;
    if (lVar6 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  }
  if (param_4 << 0x1f < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r4 + 0xd8),*(uint *)(unaff_r4 + 0xd0) & 0xfffffffe);
  }
  uVar3 = unaff_r5[1];
  uVar4 = unaff_r5[2];
  *(undefined4 *)(unaff_r4 + 0xd0) = *unaff_r5;
  *(undefined4 *)(unaff_r4 + 0xd4) = uVar3;
  *(undefined4 *)(unaff_r4 + 0xd8) = uVar4;
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    iVar5 = *(int *)(unaff_r4 + 0xd8);
  }
  else {
    iVar5 = unaff_r4 + 0xd1;
  }
  *unaff_r6 = iVar5;
  return;
}

