// FUN_0c311338 @ 0xc311338  (thumb)

uint FUN_0c311338(uint param_1,uint param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  undefined1 in_r12;
  
  piVar3 = (int *)(unaff_r9 + param_2 * 0xc);
  do {
    param_2 = param_2 + 1;
    *piVar3 = unaff_r4 + param_3;
    piVar3[1] = param_4;
    *(undefined1 *)(piVar3 + 2) = in_r12;
    piVar3 = piVar3 + 3;
  } while (param_2 < param_1);
  bVar1 = *(byte *)(unaff_r7 + 0x6c);
  if (unaff_r10 != 0) {
    FUN_0c688864();
  }
  if (unaff_r6 != 0) {
    unaff_r6 = bVar1 ^ 1;
  }
  if (unaff_r9 != 0) {
    FUN_0c688864();
  }
  piVar3 = *(int **)(unaff_r7 + 0x38);
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    if (*(code **)(*piVar3 + 8) == (code *)&UNK_0c3c9229) {
      if ((int *)piVar3[3] != (int *)0x0) {
        (**(code **)(*(int *)piVar3[3] + 4))();
      }
    }
    else {
      (**(code **)(*piVar3 + 8))(piVar3);
    }
    FUN_0c15ca60(piVar3);
  }
  FUN_0c150fa0(unaff_r7 + 0x18);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f)) {
    return unaff_r6;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x14),*(uint *)(unaff_r7 + 0xc) & 0xfffffffe);
  return unaff_r6;
}


