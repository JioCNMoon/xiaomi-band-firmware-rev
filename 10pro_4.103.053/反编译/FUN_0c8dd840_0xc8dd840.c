// FUN_0c8dd840 @ 0xc8dd840  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19d3d2) */
/* WARNING: Removing unreachable block (ram,0x0c19d3e4) */
/* WARNING: Removing unreachable block (ram,0x0c19d3f2) */
/* WARNING: Removing unreachable block (ram,0x0c19d400) */
/* WARNING: Removing unreachable block (ram,0x0c19d42a) */

void FUN_0c8dd840(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  FUN_0c19e154(param_1,0x2cccdd5c);
  FUN_0c19e5e0(param_1,0xfff0b9d8);
  iVar1 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar1 < 1) {
    FUN_0c19e154(param_1,0x2cccdd5c);
    param_4 = (undefined4 *)FUN_0c19f3ec(param_1,8,1);
    param_4[1] = 0;
    *param_4 = param_2;
    FUN_0c19ec14(param_1,0xfff0b9d8);
  }
  else {
    puVar2 = (undefined4 *)FUN_0c19df0c(param_1,0xffffffff);
    *puVar2 = param_2;
  }
  iVar1 = (int)*(short *)(*(int *)(param_1 + 0x14) + 0x20);
  iVar3 = iVar1 + 1;
  if (iVar3 < 0 == SCARRY4(iVar1,1)) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x10;
    return;
  }
  FUN_0c1a87b4(param_1,*(int *)(param_1 + 0xc) + -0x10,0,iVar3,param_4,unaff_r4,unaff_r5);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x10;
  return;
}


