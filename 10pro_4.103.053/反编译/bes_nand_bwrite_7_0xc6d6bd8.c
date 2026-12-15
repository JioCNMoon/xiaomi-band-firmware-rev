// bes_nand_bwrite_7 @ 0xc6d6bd8  (thumb)

/* WARNING: Possible PIC construction at 0x0c6d6dec: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6d6df0) */
/* WARNING: Removing unreachable block (ram,0x0c6d6df6) */

void bes_nand_bwrite_7(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc46e38,0x2cc6f35c,0x2cdd2ae0);
    return;
  }
  if ((param_4 == 0) || (iVar2 = *(int *)(param_4 + 0x20), iVar2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc6ec38,0x2cc6f35c,0x2cdd2ae0);
    return;
  }
  if ((int)(uint)*(ushort *)(iVar2 + 8) <= param_3) {
    FUN_0ca4ef40(3,0,0x2cc6ec5c,0x2cc6f35c,0x2cdd2ae0);
    return;
  }
  piVar3 = *(int **)(param_4 + 0xc);
  iVar5 = *(int *)(iVar2 + 0xc) + param_3 * 0x20;
  if (piVar3 == (int *)0x0) {
    iVar7 = 0;
    iVar8 = 0;
  }
  else {
    iVar8 = *piVar3;
    iVar7 = piVar3[1];
  }
  iVar1 = *(int *)(iVar5 + 0x18);
  iVar4 = *(int *)(iVar5 + 0x1c);
  if (iVar4 == 0x125e2ef4 && iVar1 == -0x4f7e0000) {
    iVar1 = 0;
  }
  else if (iVar4 == 0x125e2ef4 && iVar1 == -0x51fe0000) {
    iVar1 = 1;
  }
  else if (iVar4 == 0x1504d489 && iVar1 == 0x18004000) {
    iVar1 = 2;
  }
  else if (iVar4 == 0x12a682a6 && iVar1 == 0x79d43000) {
    iVar1 = 3;
  }
  else if (iVar4 == 0x1511857b && iVar1 == 0x37404000) {
    iVar1 = 4;
  }
  else if (iVar4 == 0x151183b2 && iVar1 == -0x33fc000) {
    iVar1 = 5;
  }
  else if (iVar4 == 0x150c7397 && iVar1 == 0x4f0b0000) {
    iVar1 = 6;
  }
  else if (iVar4 == 0x150c7407 && iVar1 == 0x4b8b1000) {
    iVar1 = 7;
  }
  else if (iVar4 == 0x1504edb7 && iVar1 == 0x660b1000) {
    iVar1 = 8;
  }
  else {
    if (iVar4 != 0x150dde7f || iVar1 != 0x23c04000) {
      uVar6 = 0x2cc6ec0c;
      goto LAB_0c6d6cdc;
    }
    iVar1 = 9;
  }
  uVar6 = *(undefined4 *)(iVar1 * 0x10 + 0x2cdd2b20);
LAB_0c6d6cdc:
  if ((*(char *)(param_4 + 0x11) == '\0') ||
     (*(int *)(iVar5 + 4) == iVar7 && *(int *)(*(int *)(iVar2 + 0xc) + param_3 * 0x20) == iVar8)) {
    uStack_34 = FUN_0c5f77ac(param_2);
    uStack_38 = FUN_0c5f7758(param_2);
    FUN_0c5f7a38(param_2);
    FUN_0ca4ef40(6,0,0x2cc6ec7c,0x2cc6f35c,0x2cdd2ae0,param_3,*(undefined4 *)(iVar5 + 8));
    FUN_0c5f7534(param_2,uVar6,*(undefined4 *)(iVar5 + 8),0,0,0);
    func_0x0c5964a8(param_2,0xc6d6ee5);
    func_0x0c595e50(param_2,0xc6d6ee5,7,param_4);
    uVar6 = 0xff;
  }
  else {
    uStack_34 = FUN_0c5f77ac(param_2);
    uStack_38 = FUN_0c5f7758(param_2);
    FUN_0c5f7a38(param_2);
    FUN_0ca4ef40(6,0,0x2cc6ec7c,0x2cc6f35c,0x2cdd2ae0,param_3,*(undefined4 *)(iVar5 + 8));
    FUN_0c5f7534(param_2,uVar6,*(undefined4 *)(iVar5 + 8),0,0,0);
    func_0x0c5964a8(param_2,0xc6d6ee5);
    func_0x0c595e50(param_2,0xc6d6ee5,7,param_4);
    uVar6 = 0x66;
  }
  *(int *)(param_2 + 0x18) = param_3;
  func_0x0c596868(uStack_34,uVar6,0);
  (*(code *)0x2c59fd)(uStack_38,uVar6,0);
  return;
}


