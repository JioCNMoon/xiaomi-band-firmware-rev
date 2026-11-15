// track_and_field @ 0xc353fa8  (FUN_0c3a2658)

undefined4 track_and_field(int param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  uint *unaff_r5;
  int unaff_r6;
  int iVar4;
  
  uVar2 = param_4;
  if (((param_1 == 0) || (uVar2 = *(uint *)(param_1 + 0x24), unaff_r4 = param_1, uVar2 == 0)) ||
     (unaff_r5 = param_3, param_3 == (uint *)0x0)) {
    func_0x0c124180(0x2cb6f0e8,0x6dd,0,uVar2,param_4);
LAB_0c353ff2:
    uVar3 = *(uint *)(unaff_r4 + 0x28);
    uVar1 = uVar3 * *(int *)(unaff_r4 + 4);
    if (uVar1 < uVar2) {
      *unaff_r5 = uVar1;
      uVar3 = *(uint *)(unaff_r4 + 0x28);
    }
    else {
      uVar1 = uVar2;
      if (uVar2 < uVar3) {
        uVar1 = uVar3;
      }
    }
    uVar3 = uVar3 * (((uVar1 + uVar3) - 1) / uVar3 & 0xffff);
    *unaff_r5 = uVar3;
    if ((*(char *)(unaff_r4 + 0x34) != '\0') || (*(char *)(unaff_r6 + 0x8a) == '\0'))
    goto LAB_0c354022;
  }
  else {
    func_0x0c130d20(6,0x2cb6f130,*(undefined4 *)(param_1 + 0x2c),*param_3);
    iVar4 = *(int *)(param_1 + 0x24);
    unaff_r6 = iVar4 + 0x1000;
    if (*(char *)(iVar4 + 0x1088) != '\0') {
      return 0;
    }
    uVar2 = *param_3;
    if (uVar2 != 0) goto LAB_0c353ff2;
    if (*(char *)(param_1 + 0x34) != '\0') {
      return 0;
    }
    uVar3 = 0;
    if (*(char *)(iVar4 + 0x108a) == '\0') {
      return 0;
    }
  }
  *unaff_r5 = uVar3 >> 1;
  func_0x0c130d20(6,0x2cb6f15c);
  uVar3 = *unaff_r5;
LAB_0c354022:
  if ((*(uint *)(unaff_r4 + 0x2c) != uVar3) && (uVar3 != 0)) {
    func_0x0c130d20(6,0x2cb6f180);
    *(uint *)(unaff_r4 + 0x2c) = *unaff_r5;
    if (*(char *)(unaff_r6 + 0x86) != '\0') {
      *(undefined1 *)(unaff_r6 + 0x89) = 1;
    }
  }
  return 0;
}


