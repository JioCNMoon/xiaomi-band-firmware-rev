/* Fxf @ 0xc10a4a8 */

undefined4 Fxf(int param_1,uint *param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r4;
  
  if (param_4 == 0) {
    uVar4 = *param_2;
    uVar3 = uVar4 + param_2[2];
    if (param_2[2] != 0) {
      uVar3 = uVar3 - 1;
    }
    uVar3 = uVar3 / *(ushort *)(param_1 + 10);
    *(uint *)(unaff_r4 + 4) = uVar3;
    uVar1 = *(ushort *)(param_1 + 10);
    *(undefined4 *)(unaff_r4 + 0xc) = 0xffffffff;
    uVar3 = (1 - uVar4 / uVar1) + uVar3;
    if (7 < uVar3) {
      uVar3 = 8;
    }
    *(uint *)(unaff_r4 + 0x10) = uVar3;
    iVar2 = func_0x0c139090(uVar3 * *(ushort *)(param_1 + 10));
    *(int *)(unaff_r4 + 0x14) = iVar2;
    if (iVar2 == 0) {
      return 0xfffffff4;
    }
  }
  else {
    param_2[3] = 0;
    uVar3 = *(uint *)(param_1 + 0x30);
    param_2[4] = 1;
    param_2[5] = uVar3;
  }
  return 0;
}

