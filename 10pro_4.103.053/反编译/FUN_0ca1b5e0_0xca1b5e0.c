// FUN_0ca1b5e0 @ 0xca1b5e0  (thumb)

uint FUN_0ca1b5e0(int param_1,int param_2)

{
  uint uVar1;
  int extraout_r1;
  int *piVar2;
  
  for (piVar2 = *(int **)(param_1 + 0x28); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    if (piVar2 == (int *)param_2) goto LAB_0ca1b604;
  }
  FUN_0ca3dfe4(0x2ccf87fc,0x17c6,0);
  param_2 = extraout_r1;
LAB_0ca1b604:
  uVar1 = *(uint *)(param_2 + 0x2c);
  if ((*(int *)(param_2 + 0x30) << 0xe < 0) && (uVar1 < *(uint *)(param_2 + 0x34))) {
    uVar1 = *(uint *)(param_2 + 0x34);
  }
  return uVar1;
}


