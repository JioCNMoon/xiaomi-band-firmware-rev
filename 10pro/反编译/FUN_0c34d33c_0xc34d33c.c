// FUN_0c34d33c @ 0xc34d33c  (thumb)

undefined4 FUN_0c34d33c(int param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint extraout_r1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  uint *unaff_r5;
  int unaff_r6;
  int iVar4;
  
  if (((param_1 == 0) ||
      (iVar4 = *(int *)(param_1 + 0x24), unaff_r4 = param_1, unaff_r6 = iVar4, iVar4 == 0)) ||
     (unaff_r5 = param_3, param_3 == (uint *)0x0)) {
    uVar2 = 0;
    FUN_0c124180(0x2cb6dfdc,0x553);
    uVar1 = extraout_r1;
  }
  else {
    unaff_r6 = iVar4 + 0x1000;
    if (*(char *)(iVar4 + 0x1a5f) != '\0') {
      return 0;
    }
    FUN_0c130d20(6,0x2cb6e024,*(undefined1 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x2c),
                 *param_3);
    uVar1 = *param_3;
    if (uVar1 == 0) {
      return 0;
    }
    uVar2 = *(uint *)(param_1 + 0x28);
    uVar3 = uVar2 * *(int *)(param_1 + 4);
    if (uVar3 < uVar1) {
      *param_3 = uVar3;
      uVar2 = *(uint *)(param_1 + 0x28);
      uVar1 = uVar3;
      goto LAB_0c34d38e;
    }
  }
  if (uVar1 < uVar2) {
    uVar1 = uVar2;
  }
LAB_0c34d38e:
  uVar2 = uVar2 * (((uVar1 + uVar2) - 1) / uVar2 & 0xffff);
  *unaff_r5 = uVar2;
  if ((uVar2 - *(int *)(unaff_r4 + 0x2c) != 0) && (uVar2 != 0)) {
    FUN_0c130d20(6,0x2cb6e060,*(undefined1 *)(unaff_r4 + 0x34),uVar2,*(int *)(unaff_r4 + 0x2c));
    *(uint *)(unaff_r4 + 0x2c) = *unaff_r5;
    if (*(char *)(unaff_r6 + 0xa5e) != '\0') {
      *(undefined1 *)(unaff_r6 + 0xa60) = 1;
    }
  }
  return 0;
}


