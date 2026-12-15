// FUN_0c1a0034 @ 0xc1a0034  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19ee22) */
/* WARNING: Removing unreachable block (ram,0x0c19edba) */
/* WARNING: Removing unreachable block (ram,0x0c19edc0) */
/* WARNING: Removing unreachable block (ram,0x0c19edee) */
/* WARNING: Removing unreachable block (ram,0x0c19edf8) */
/* WARNING: Removing unreachable block (ram,0x0c19ed68) */
/* WARNING: Removing unreachable block (ram,0x0c19edc8) */

undefined4 FUN_0c1a0034(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  
  FUN_0c19e420(param_1,0xfff0b9d8,param_2,param_4,param_4);
  iVar1 = *(int *)(param_1 + 0xc);
  piVar4 = (int *)(iVar1 + -0x20);
  uVar2 = *(byte *)(iVar1 + -8) & 0xf;
  uVar3 = *(byte *)(iVar1 + -0x18) & 0xf;
  if ((*(byte *)(iVar1 + -8) & 0xf) == 0) {
    if (uVar3 == 5) {
      *(uint *)(*piVar4 + 0x18) = uVar2;
      goto LAB_0c19eda6;
    }
    if (uVar3 == 7) {
      *(uint *)(*piVar4 + 0xc) = uVar2;
      goto LAB_0c19eda6;
    }
LAB_0c19ed8e:
    *(uint *)(*(int *)(param_1 + 0x10) + uVar3 * 4 + 0x10c) = uVar2;
  }
  else {
    uVar2 = *(uint *)(iVar1 + -0x10);
    if (uVar3 == 5) {
      *(uint *)(*piVar4 + 0x18) = uVar2;
    }
    else {
      if (uVar3 != 7) goto LAB_0c19ed8e;
      *(uint *)(*piVar4 + 0xc) = uVar2;
    }
    if (uVar2 != 0) {
      iVar1 = *piVar4;
      if (((int)((uint)*(byte *)(iVar1 + 5) << 0x1a) < 0) && ((*(byte *)(uVar2 + 5) & 0x18) != 0)) {
        FUN_0c1aa380(param_1);
        iVar1 = *piVar4;
      }
      FUN_0c1aa574(param_1,iVar1,uVar2);
    }
  }
LAB_0c19eda6:
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x10;
  return 1;
}


