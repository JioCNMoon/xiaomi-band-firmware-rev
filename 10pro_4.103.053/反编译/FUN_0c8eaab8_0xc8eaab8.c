// FUN_0c8eaab8 @ 0xc8eaab8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19d3d2) */
/* WARNING: Removing unreachable block (ram,0x0c19d3e4) */
/* WARNING: Removing unreachable block (ram,0x0c19d3f2) */
/* WARNING: Removing unreachable block (ram,0x0c19d400) */
/* WARNING: Removing unreachable block (ram,0x0c19d42a) */

void FUN_0c8eaab8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  
  uVar3 = 0x2ce0221c;
  FUN_0c8e3e98(param_1,0x2cdfa6f4,0x2ccd0e78,0x2ce0221c,1);
  FUN_0c19d3c4(param_1,0xfffffffe);
  FUN_0c19e420(param_1,0xfff0b9d8,0x2cccf480);
  FUN_0c19e420(param_1,0xffffffff,0x2cbbd840);
  FUN_0c19e1e8(param_1,0xc8ea921,0);
  FUN_0c19ea14(param_1,0xfffffffe,0x2ccd0e84);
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


