// FUN_0c353fa0 @ 0xc353fa0  (thumb)

undefined4 FUN_0c353fa0(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r4;
  uint *unaff_r5;
  int unaff_r6;
  int iVar6;
  
  iVar1 = -param_1 >> 8;
  puVar3 = (uint *)(param_2 * 2);
  uVar4 = param_4;
  if (((iVar1 == 0) || (uVar4 = *(uint *)(iVar1 + 0x24), unaff_r4 = iVar1, uVar4 == 0)) ||
     (unaff_r5 = puVar3, puVar3 == (uint *)0x0)) {
    FUN_0c124180(0x2cb6f0e8,0x6dd,0,uVar4,param_4);
LAB_0c353ff2:
    uVar5 = *(uint *)(unaff_r4 + 0x28);
    uVar2 = uVar5 * *(int *)(unaff_r4 + 4);
    if (uVar2 < uVar4) {
      *unaff_r5 = uVar2;
      uVar5 = *(uint *)(unaff_r4 + 0x28);
    }
    else {
      uVar2 = uVar4;
      if (uVar4 < uVar5) {
        uVar2 = uVar5;
      }
    }
    uVar5 = uVar5 * (((uVar2 + uVar5) - 1) / uVar5 & 0xffff);
    *unaff_r5 = uVar5;
    if ((*(char *)(unaff_r4 + 0x34) != '\0') || (*(char *)(unaff_r6 + 0x8a) == '\0'))
    goto LAB_0c354022;
  }
  else {
    FUN_0c130d20(6,0x2cb6f130,*(undefined4 *)(iVar1 + 0x2c),*puVar3);
    iVar6 = *(int *)(iVar1 + 0x24);
    unaff_r6 = iVar6 + 0x1000;
    if (*(char *)(iVar6 + 0x1088) != '\0') {
      return 0;
    }
    uVar4 = *puVar3;
    if (uVar4 != 0) goto LAB_0c353ff2;
    if (*(char *)(iVar1 + 0x34) != '\0') {
      return 0;
    }
    uVar5 = 0;
    if (*(char *)(iVar6 + 0x108a) == '\0') {
      return 0;
    }
  }
  *unaff_r5 = uVar5 >> 1;
  FUN_0c130d20(6,0x2cb6f15c);
  uVar5 = *unaff_r5;
LAB_0c354022:
  if ((*(uint *)(unaff_r4 + 0x2c) != uVar5) && (uVar5 != 0)) {
    FUN_0c130d20(6,0x2cb6f180);
    *(uint *)(unaff_r4 + 0x2c) = *unaff_r5;
    if (*(char *)(unaff_r6 + 0x86) != '\0') {
      *(undefined1 *)(unaff_r6 + 0x89) = 1;
    }
  }
  return 0;
}


