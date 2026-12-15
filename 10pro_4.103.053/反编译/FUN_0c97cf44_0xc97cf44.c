// FUN_0c97cf44 @ 0xc97cf44  (thumb)

undefined4 FUN_0c97cf44(int param_1,undefined4 param_2,uint *param_3,int param_4)

{
  uint uVar1;
  uint extraout_r1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
  uint *unaff_r5;
  int unaff_r6;
  
  iVar3 = param_4;
  if (((param_1 == 0) || (iVar3 = *(int *)(param_1 + 0x24), unaff_r4 = param_1, iVar3 == 0)) ||
     (unaff_r5 = param_3, param_3 == (uint *)0x0)) {
    FUN_0ca3dfe4(0x2cceefa8,0x6c4,0,iVar3,param_4);
    uVar1 = extraout_r1;
LAB_0c97cff2:
    *unaff_r5 = uVar1;
    uVar2 = *(uint *)(unaff_r4 + 0x7c);
    param_1 = unaff_r4;
    param_3 = unaff_r5;
LAB_0c97cf82:
    uVar2 = uVar2 * (((uVar1 + uVar2) - 1) / uVar2 & 0xffff);
    *param_3 = uVar2;
    if ((*(char *)(param_1 + 0xa0) != '\0') || (*(char *)(unaff_r6 + 0x86) == '\0'))
    goto LAB_0c97cf9e;
  }
  else {
    FUN_0c983d1c(0x2ce0f254,0x2cceefe4,*(undefined4 *)(param_1 + 0x88),*param_3);
    uVar4 = *param_3;
    unaff_r6 = *(int *)(param_1 + 0x24);
    if (uVar4 != 0) {
      uVar2 = *(uint *)(param_1 + 0x7c);
      uVar1 = uVar2 * *(int *)(param_1 + 4);
      if (uVar1 < uVar4) goto LAB_0c97cff2;
      uVar1 = uVar4;
      if (uVar4 < uVar2) {
        uVar1 = uVar2;
      }
      goto LAB_0c97cf82;
    }
    if (*(char *)(param_1 + 0xa0) != '\0') {
      return 0;
    }
    uVar2 = 0;
    if (*(char *)(unaff_r6 + 0x86) == '\0') {
      return 0;
    }
  }
  *param_3 = uVar2 >> 1;
  FUN_0c983d1c(0x2ce0f254,0x2ccef010);
  uVar2 = *param_3;
LAB_0c97cf9e:
  if ((*(uint *)(param_1 + 0x88) != uVar2) && (uVar2 != 0)) {
    FUN_0c983d1c(0x2ce0f254,0x2ccef034);
    *(uint *)(param_1 + 0x88) = *param_3;
    if (*(char *)(unaff_r6 + 0x82) != '\0') {
      *(undefined1 *)(unaff_r6 + 0x85) = 1;
    }
  }
  return 0;
}


