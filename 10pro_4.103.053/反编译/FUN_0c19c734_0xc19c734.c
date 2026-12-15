// FUN_0c19c734 @ 0xc19c734  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19d3d2) */
/* WARNING: Removing unreachable block (ram,0x0c19d3e4) */
/* WARNING: Removing unreachable block (ram,0x0c19d3f2) */
/* WARNING: Removing unreachable block (ram,0x0c19d400) */
/* WARNING: Removing unreachable block (ram,0x0c19d42a) */

void FUN_0c19c734(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  uVar1 = FUN_0c19dd60(param_1,0xffffffff,0,param_4,param_4);
  iVar3 = iRam200ce1cc;
  if (iRam200ce1cc != 0) {
    uVar2 = FUN_0ca47eb0(2);
    FUN_0ca47ba0(uVar2,0x2cbbc91c,iVar3);
    FUN_0ca47eb0(2);
    FUN_0ca47870();
  }
  uVar2 = FUN_0ca47eb0(2);
  FUN_0ca47ba0(uVar2,0x2cbd9670,uVar1);
  FUN_0ca47eb0(2);
  FUN_0ca47870();
  iVar3 = (int)*(short *)(*(int *)(param_1 + 0x14) + 0x20);
  iVar4 = iVar3 + 1;
  if (iVar4 < 0 == SCARRY4(iVar3,1)) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x10;
    return;
  }
  FUN_0c1a87b4(param_1,*(int *)(param_1 + 0xc) + -0x10,0,iVar4,param_4,unaff_r4,unaff_r5,unaff_r6,
               unaff_r7,in_lr);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x10;
  return;
}


