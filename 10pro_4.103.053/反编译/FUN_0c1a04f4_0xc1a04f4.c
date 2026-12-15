// FUN_0c1a04f4 @ 0xc1a04f4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19d3d2) */
/* WARNING: Removing unreachable block (ram,0x0c19d3e4) */
/* WARNING: Removing unreachable block (ram,0x0c19d3f2) */
/* WARNING: Removing unreachable block (ram,0x0c19d400) */
/* WARNING: Removing unreachable block (ram,0x0c19d42a) */

void FUN_0c1a04f4(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  
  iVar4 = param_1[3];
  param_1[2] = param_2 + param_1[2];
  FUN_0c19e110(iVar4,*param_1);
  puVar3 = (undefined4 *)*param_1;
  if (puVar3 == param_1 + 4) {
    return;
  }
  FUN_0c19d524(iVar4,0xffffffff,0xfffffffd);
  iVar1 = (int)*(short *)(*(int *)(iVar4 + 0x14) + 0x20);
  iVar2 = iVar1 + 1;
  if (iVar2 < 0 == SCARRY4(iVar1,1)) {
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + -0x20;
    return;
  }
  FUN_0c1a87b4(iVar4,*(int *)(iVar4 + 0xc) + -0x20,0,iVar2,puVar3,unaff_r4,unaff_r5);
  *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + -0x20;
  return;
}


