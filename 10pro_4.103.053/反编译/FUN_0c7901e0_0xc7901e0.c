// FUN_0c7901e0 @ 0xc7901e0  (thumb)

uint FUN_0c7901e0(byte *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar3 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 4) << 6;
  if (*(int *)(iVar3 + 0x10) == 0) {
LAB_0c790256:
    uVar1 = func_0x0c596910(iVar5);
    *(undefined4 *)(iVar3 + 0x10) = uVar1;
    if (*(int *)(*(int *)(param_1 + 8) + 0x10) == 0) {
      FUN_0ca4ef40(3,0,0x2cc8c1f0,0x2cc946f0,0x2cde0b58,iVar5);
      puVar2 = *(undefined4 **)(param_1 + 8);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x2010fa48;
      }
      FUN_0ca4ef40(6,0,0x2cc95140,0x2cc946f0,0x2cde0adc,iVar5);
      if (puVar2[4] != 0) {
        FUN_0ca57f88();
        puVar2[4] = 0;
      }
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      uRam2010fa5c = 0;
      return 0xffffffff;
    }
    uVar4 = (uint)*param_1;
    iVar3 = FUN_0c901054();
    if (*(char *)(iVar3 + 0x120) != '\0') goto LAB_0c790272;
LAB_0c790210:
    iVar3 = *(int *)(param_1 + 4);
    if (uVar4 != 0) goto LAB_0c79027a;
  }
  else {
    if (*(int *)(iVar3 + 0xc) < *(int *)(param_1 + 4)) {
      FUN_0ca57f88();
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x10) = 0;
      iVar3 = *(int *)(param_1 + 8);
      goto LAB_0c790256;
    }
    func_0x0c596e18(*(int *)(iVar3 + 0x10),0,iVar5);
    uVar4 = (uint)*param_1;
    iVar3 = FUN_0c901054();
    if (*(char *)(iVar3 + 0x120) == '\0') goto LAB_0c790210;
LAB_0c790272:
    uVar4 = uVar4 - 1;
    iVar3 = *(int *)(param_1 + 4);
    if (0 < (int)uVar4) {
LAB_0c79027a:
      uVar4 = FUN_0c9245f0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x10),iVar3,
                           uVar4 - iVar3 & ~((int)(uVar4 - iVar3) >> 0x1f));
      FUN_0c901054();
      goto LAB_0c790222;
    }
  }
  iVar3 = FUN_0c901054();
  uVar4 = (uint)*(byte *)(iVar3 + 0x120);
  if (uVar4 != 0) {
    puVar2 = (undefined4 *)FUN_0c78bcf4();
    (*(code *)*puVar2)(*(undefined4 *)(*(int *)(param_1 + 8) + 0x10));
    uVar4 = 1;
  }
LAB_0c790222:
  FUN_0ca4ef40(6,0,0x2cc9523c,0x2cc946f0,0x2cde0b38,*param_1);
  *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0;
  return uVar4;
}


