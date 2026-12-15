// FUN_0c1bcb40 @ 0xc1bcb40  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19eb06) */
/* WARNING: Removing unreachable block (ram,0x0c19ea7a) */
/* WARNING: Removing unreachable block (ram,0x0c19ea80) */
/* WARNING: Removing unreachable block (ram,0x0c19eaee) */
/* WARNING: Removing unreachable block (ram,0x0c19eaf8) */
/* WARNING: Removing unreachable block (ram,0x0c19ea26) */
/* WARNING: Removing unreachable block (ram,0x0c19ea88) */

void FUN_0c1bcb40(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  uVar4 = param_2[5];
  FUN_0c19e0f0(param_1,param_2,uVar4 + param_3,((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,param_3));
  FUN_0c19ea14(param_1,0xfffffffe,0x2cbbe518);
  uVar4 = param_2[4];
  FUN_0c19e0f0(param_1,extraout_r1,uVar4 + 1,((int)uVar4 >> 0x1f) + (uint)(0xfffffffe < uVar4));
  FUN_0c19ea14(param_1,0xfffffffe,0x2cbbe520);
  FUN_0c19e0f0(param_1,extraout_r1_00,param_2[3],param_2[3] >> 0x1f);
  FUN_0c19ea14(param_1,0xfffffffe,0x2cc4db68);
  FUN_0c19e0f0(param_1,extraout_r1_01,param_2[2],param_2[2] >> 0x1f);
  FUN_0c19ea14(param_1,0xfffffffe,0x2cbbe528);
  FUN_0c19e0f0(param_1,extraout_r1_02,param_2[1],param_2[1] >> 0x1f);
  FUN_0c19ea14(param_1,0xfffffffe,0x2cc5ca4c);
  FUN_0c19e0f0(param_1,extraout_r1_03,*param_2,*param_2 >> 0x1f);
  FUN_0c19ea14(param_1,0xfffffffe,0x2cd43730);
  uVar4 = param_2[7];
  FUN_0c19e0f0(param_1,extraout_r1_04,uVar4 + 1,((int)uVar4 >> 0x1f) + (uint)(0xfffffffe < uVar4));
  FUN_0c19ea14(param_1,0xfffffffe,0x2cbbe530);
  uVar4 = param_2[6];
  FUN_0c19e0f0(param_1,extraout_r1_05,uVar4 + 1,((int)uVar4 >> 0x1f) + (uint)(0xfffffffe < uVar4));
  FUN_0c19ea14(param_1,0xfffffffe,0x2cbbe538);
  if (param_2[8] < 0) {
    return;
  }
  FUN_0c19e274(param_1);
  iVar5 = *(int *)(param_1 + 0xc);
  piVar6 = (int *)(iVar5 + -0x20);
  iVar1 = FUN_0c1b19a8(param_1,0x2cbbe540);
  if (*(char *)(iVar5 + -0x18) == 'E') {
    puVar7 = (undefined4 *)FUN_0c1b1f3c(*piVar6,iVar1);
    if ((*(byte *)(puVar7 + 2) & 0xf) != 0) {
      iVar1 = *(int *)(param_1 + 0xc);
      uVar2 = *(undefined4 *)(iVar1 + -0xc);
      *puVar7 = *(undefined4 *)(iVar1 + -0x10);
      puVar7[1] = uVar2;
      *(undefined1 *)(puVar7 + 2) = *(undefined1 *)(iVar1 + -8);
      iVar1 = *(int *)(param_1 + 0xc);
      if ((((int)((uint)*(byte *)(iVar1 + -8) << 0x19) < 0) &&
          ((int)((uint)*(byte *)(*piVar6 + 5) << 0x1a) < 0)) &&
         ((*(byte *)(*(int *)(iVar1 + -0x10) + 5) & 0x18) != 0)) {
        FUN_0c1aa4ac(param_1);
        iVar1 = *(int *)(param_1 + 0xc);
      }
      *(int *)(param_1 + 0xc) = iVar1 + -0x10;
      return;
    }
  }
  else {
    puVar7 = (undefined4 *)0x0;
  }
  piVar3 = *(int **)(param_1 + 0xc);
  *piVar3 = iVar1;
  *(byte *)(piVar3 + 2) = *(byte *)(iVar1 + 4) | 0x40;
  iVar1 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = iVar1 + 0x10;
  FUN_0c1b4508(param_1,piVar6,iVar1,iVar1 + -0x10,puVar7);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x20;
  return;
}


