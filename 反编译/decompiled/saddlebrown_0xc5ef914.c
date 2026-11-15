/* saddlebrown @ 0xc5ef914 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 saddlebrown(undefined4 param_1,undefined1 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r7;
  
  uVar2 = _DAT_0c5ef95c;
  *(undefined1 *)(unaff_r7 + 0x20) = param_2;
  uVar1 = (undefined1)((uint)param_1 >> 8);
  *(undefined1 *)(unaff_r7 + 0x21) = uVar1;
  *(undefined1 *)(unaff_r7 + 0x10) = 6;
  func_0x0c5ed2f0(uVar2,param_2,uVar1);
  uVar2 = uRam0c5ef960;
  *(int *)(unaff_r7 + 4) = unaff_r4;
  iVar3 = func_0x0c229750(uVar2,unaff_r7 + 0x10,unaff_r7 + 4,1);
  if (unaff_r4 <= iVar3) {
    func_0x0c2296a4();
  }
  func_0x0c5ed2f0(uRam0c5ef964);
  return 1;
}

