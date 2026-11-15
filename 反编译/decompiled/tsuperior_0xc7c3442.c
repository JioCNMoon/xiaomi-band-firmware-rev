/* tsuperior @ 0xc7c3442 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tsuperior(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  isuperior(param_1,_DAT_0c7c345c);
  func_0x0c2249f8(unaff_r7 + 4);
  iVar1 = func_0x0c4c8604(unaff_r7 + 4);
  uVar2 = func_0x0c7a1cac(iVar1 + 1,0x36);
  func_0x0c4c7f64(uVar2,unaff_r7 + 4);
  iVar1 = func_0x0c4c8604(unaff_r7 + 0xe);
  uVar3 = func_0x0c7a1cac(iVar1 + 1,0x36);
  func_0x0c4c7f64(uVar3,unaff_r7 + 0xe);
  *unaff_r5 = uVar2;
  unaff_r5[1] = uVar3;
  return;
}

