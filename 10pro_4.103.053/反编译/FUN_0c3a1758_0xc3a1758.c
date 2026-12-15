// FUN_0c3a1758 @ 0xc3a1758  (thumb)

void FUN_0c3a1758(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piStack_14;
  
  if ((int)((uint)*(byte *)((int)param_1 + 0x13) << 0x19) < 0) {
    return;
  }
  iVar3 = param_1[7];
  if (iVar3 == 0) {
    FUN_0c3a1730(3,0x2cc0a8e4,0x2cc0b444,0x5e,0x2cc0b4a8,0x2cc0b468,0x2cd054b0,0x2cc0b450);
  }
  piStack_14 = param_1;
  uVar2 = FUN_0c3a3868(iVar3,&piStack_14);
  piVar1 = piStack_14;
  param_1[4] = uVar2 & 0x1fffffff | 0x40000000 | param_1[4] & 0xa0000000U;
  piStack_14 = (int *)0x0;
  if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1] + -1, piVar1[1] = iVar3, iVar3 == 0)) {
    (**(code **)(*piVar1 + 4))();
  }
  return;
}


