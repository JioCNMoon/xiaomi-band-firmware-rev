// FUN_0c8eac8c @ 0xc8eac8c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19d3d2) */
/* WARNING: Removing unreachable block (ram,0x0c19d3e4) */
/* WARNING: Removing unreachable block (ram,0x0c19d3f2) */
/* WARNING: Removing unreachable block (ram,0x0c19d400) */
/* WARNING: Removing unreachable block (ram,0x0c19d42a) */

void FUN_0c8eac8c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  
  FUN_0c8eaab8();
  FUN_0c8e9ec4(param_1);
  FUN_0c8ea3e4(param_1);
  FUN_0c8ea8a0(param_1);
  FUN_0c8ea03c(param_1);
  FUN_0c8eac0c(param_1);
  uVar3 = 0x2ce0212c;
  FUN_0c8e3e98(param_1,0x2cdfa4e0,0x2ccd0d60,0x2ce0212c,1);
  FUN_0c19d3c4(param_1,0xfffffffe);
  FUN_0c19e420(param_1,0xfff0b9d8,0x2cccf480);
  FUN_0c19e420(param_1,0xffffffff,0x2cbbd840);
  FUN_0c19e1e8(param_1,0xc8ea465,0);
  FUN_0c19ea14(param_1,0xfffffffe,0x2ccd0d74);
  iVar1 = (int)*(short *)(*(int *)(param_1 + 0x14) + 0x20);
  iVar2 = iVar1 + 1;
  if (iVar2 < 0 == SCARRY4(iVar1,1)) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x20;
    return;
  }
  FUN_0c1a87b4(param_1,*(int *)(param_1 + 0xc) + -0x20,0,iVar2,uVar3,unaff_r4);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x20;
  return;
}


