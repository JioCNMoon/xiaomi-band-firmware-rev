/* Am @ 0xc03dc20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int Am(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  
  iVar1 = func_0x0c03d5aa(_DAT_0c03dc64,param_2,param_3 + unaff_r8);
  if ((iVar1 == 0) &&
     (iVar1 = func_0x0c03d5aa(_DAT_0c03dc64,0xacc,*(undefined4 *)(unaff_r4 + 0x710)),
     uVar3 = _DAT_0c03dc64, iVar1 == 0)) {
    iVar1 = 0xa90;
    do {
      iVar2 = func_0x0c03d5aa(uVar3,iVar1,0);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0xa98);
    *(undefined2 *)(unaff_r4 + 0x7a0) = 0;
    *(undefined4 *)(unaff_r4 + 0x758) = 0;
    *(undefined4 *)(unaff_r4 + 0x754) = 0;
    *(undefined4 *)(unaff_r4 + 0x750) = 0;
    *(undefined4 *)(unaff_r4 + 0x74c) = 0;
    *(undefined4 *)(unaff_r4 + 0x7e0) = 0;
    *(undefined4 *)(unaff_r4 + 0x7b8) = 0;
    *(undefined4 *)(unaff_r4 + 0x7d4) = 0;
    *(undefined4 *)(unaff_r4 + 0x7d8) = 0;
    uVar3 = *(undefined4 *)(unaff_r4 + (*(int *)(unaff_r4 + 0x700) + 2) * 4);
    uVar4 = *(undefined4 *)(unaff_r4 + (*(int *)(unaff_r4 + 0x700) + 0x1be) * 4);
    *(undefined4 *)(unaff_r4 + 0x7ac) = unaff_r6;
    *(undefined4 *)(unaff_r4 + 0x7b0) = unaff_r7;
    func_0x0c000520(*(undefined4 *)(unaff_r4 + 0x50),uVar3,uVar4);
    uVar3 = *(undefined4 *)(unaff_r4 + (*(int *)(unaff_r4 + 0x700) + 0x1be) * 4);
    *(undefined4 *)(unaff_r4 + 0x60) = uVar3;
    *(undefined4 *)(unaff_r4 + 100) = uVar3;
    iVar1 = unaff_r5;
  }
  return iVar1;
}

