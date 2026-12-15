// FUN_0c7345f8 @ 0xc7345f8  (thumb)

/* WARNING: Possible PIC construction at 0x0c7346d6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7346f6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7346da) */
/* WARNING: Removing unreachable block (ram,0x0c7346fa) */
/* WARNING: Removing unreachable block (ram,0x0c734738) */
/* WARNING: Removing unreachable block (ram,0x0c734740) */
/* WARNING: Removing unreachable block (ram,0x0c734742) */
/* WARNING: Removing unreachable block (ram,0x0c73474a) */
/* WARNING: Removing unreachable block (ram,0x0c73474c) */
/* WARNING: Removing unreachable block (ram,0x0c734754) */
/* WARNING: Removing unreachable block (ram,0x0c734756) */
/* WARNING: Removing unreachable block (ram,0x0c73475e) */
/* WARNING: Removing unreachable block (ram,0x0c734760) */
/* WARNING: Removing unreachable block (ram,0x0c734768) */

void FUN_0c7345f8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined1 auStack_118 [260];
  
  uVar1 = FUN_0c8a60d0();
  func_0x0c596508(param_1 + 0xa4,uVar1);
  uVar1 = FUN_0c8a60b8();
  func_0x0c596508(param_1 + 0xc4,uVar1);
  uVar1 = FUN_0c8a68b8();
  func_0x0c596508(param_1 + 0xe4,uVar1);
  func_0x0c596e18(auStack_118,0,0xff);
  FUN_0c9081b0(auStack_118);
  iVar2 = func_0x0c597140(auStack_118,0x2cc1869c);
  func_0x0c596508(param_1 + 0x104,iVar2 == 0);
  uVar1 = FUN_0c7339e0();
  func_0x0c596508(param_1 + 0x124,uVar1);
  iVar2 = FUN_0c8a60d0();
  fVar4 = (float)(longlong)iVar2 / 100.0;
  fVar3 = fVar4 * 18.54;
  *(float *)(param_1 + 0x1d4) = fVar3;
  *(float *)(param_1 + 0x1c4) = fVar4 * 72.6;
  *(float *)(param_1 + 0x1c8) = fVar4 * 72.6;
  *(float *)(param_1 + 0x1cc) = fVar4 * 108.14;
  *(float *)(param_1 + 0x1d0) = fVar4 * 139.91;
  *(float *)(param_1 + 0x1d8) = fVar3;
  *(float *)(param_1 + 0x1dc) = fVar3;
  *(float *)(param_1 + 0x1c0) = fVar4 * 43.06;
  *(float *)(param_1 + 0x1bc) = fVar4 * 180.04;
  (*(code *)0x1c0658c5)(param_1 + 0x168,param_1 + 0x1bc);
  return;
}


