/* P4p @ 0xc14119c */

void P4p(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *unaff_r4;
  undefined1 unaff_r5;
  
  if (param_2 == 0) {
    param_4[1] = 0;
  }
  else {
    *(undefined4 *)(param_2 + 4) = 0;
  }
  *param_4 = param_2;
  piVar1 = piRam0c1411ec;
  *(undefined1 *)((int)unaff_r4 + 0x35) = unaff_r5;
  iVar2 = *piVar1;
  puVar3 = (undefined4 *)piVar1[1];
  *(undefined1 *)((int)unaff_r4 + 0x26) = 0x40;
  *unaff_r4 = 0;
  unaff_r4[1] = puVar3;
  *(undefined1 *)(unaff_r4 + 0xd) = 0;
  *(undefined2 *)(unaff_r4 + 0xc) = 0;
  if (iVar2 != 0) {
    *puVar3 = unaff_r4;
    piVar1[1] = (int)unaff_r4;
    func_0x0c1269d0(uRam0c1411e4);
    return;
  }
  *piVar1 = (int)unaff_r4;
  piVar1[1] = (int)unaff_r4;
  func_0x0c1269d0(uRam0c1411e4);
  return;
}

