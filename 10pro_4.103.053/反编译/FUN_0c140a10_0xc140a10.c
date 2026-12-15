// FUN_0c140a10 @ 0xc140a10  (thumb)

/* WARNING: Possible PIC construction at 0x0c14355e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c143594: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c142166: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c142190: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c1421c8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c142244: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c1421cc) */
/* WARNING: Removing unreachable block (ram,0x0c1421d0) */
/* WARNING: Removing unreachable block (ram,0x0c142194) */
/* WARNING: Removing unreachable block (ram,0x0c14219a) */
/* WARNING: Removing unreachable block (ram,0x0c14216a) */
/* WARNING: Removing unreachable block (ram,0x0c142260) */
/* WARNING: Removing unreachable block (ram,0x0c143598) */
/* WARNING: Removing unreachable block (ram,0x0c1435f6) */
/* WARNING: Removing unreachable block (ram,0x0c1435fa) */
/* WARNING: Removing unreachable block (ram,0x0c143600) */
/* WARNING: Removing unreachable block (ram,0x0c1435a0) */
/* WARNING: Removing unreachable block (ram,0x0c1435d4) */
/* WARNING: Removing unreachable block (ram,0x0c1435d8) */
/* WARNING: Removing unreachable block (ram,0x0c1435e6) */
/* WARNING: Removing unreachable block (ram,0x0c1435e8) */
/* WARNING: Removing unreachable block (ram,0x0c1420ec) */
/* WARNING: Removing unreachable block (ram,0x0c142176) */
/* WARNING: Removing unreachable block (ram,0x0c1421e8) */
/* WARNING: Removing unreachable block (ram,0x0c142268) */
/* WARNING: Removing unreachable block (ram,0x0c142214) */
/* WARNING: Removing unreachable block (ram,0x0c142220) */
/* WARNING: Removing unreachable block (ram,0x0c1420fe) */
/* WARNING: Removing unreachable block (ram,0x0c142102) */
/* WARNING: Removing unreachable block (ram,0x0c14217a) */
/* WARNING: Removing unreachable block (ram,0x0c142106) */
/* WARNING: Removing unreachable block (ram,0x0c143562) */
/* WARNING: Removing unreachable block (ram,0x0c143614) */
/* WARNING: Removing unreachable block (ram,0x0c14356a) */
/* WARNING: Removing unreachable block (ram,0x0c14356e) */
/* WARNING: Removing unreachable block (ram,0x0c143572) */
/* WARNING: Removing unreachable block (ram,0x0c1435ae) */
/* WARNING: Removing unreachable block (ram,0x0c143584) */
/* WARNING: Removing unreachable block (ram,0x0c14361e) */
/* WARNING: Removing unreachable block (ram,0x0c14358a) */
/* WARNING: Removing unreachable block (ram,0x0c14358e) */
/* WARNING: Removing unreachable block (ram,0x0c142248) */
/* WARNING: Removing unreachable block (ram,0x0c14216e) */
/* WARNING: Removing unreachable block (ram,0x0c14224c) */
/* WARNING: Removing unreachable block (ram,0x0c14211c) */
/* WARNING: Removing unreachable block (ram,0x0c14226e) */
/* WARNING: Removing unreachable block (ram,0x0c142138) */
/* WARNING: Removing unreachable block (ram,0x0c142144) */
/* WARNING: Removing unreachable block (ram,0x0c196174) */
/* WARNING: Removing unreachable block (ram,0x0c142258) */

void FUN_0c140a10(int param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  iVar3 = FUN_0c143fc0();
  if (iVar3 == 0) {
    uVar4 = (uint)*(byte *)(param_1 + 0x32);
    if ((int)(uVar4 << 0x1f) < 0) {
      *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) & 0xfe;
      FUN_0c13fc84(param_1);
      FUN_0c140790(param_1);
      uVar4 = (uint)*(byte *)(param_1 + 0x32);
    }
  }
  else {
    iVar5 = 0;
    do {
      iVar1 = iVar5 * 4;
      iVar5 = iVar5 + 1;
      FUN_0c140a10(*(undefined4 *)(**(int **)(param_1 + 8) + iVar1));
    } while (iVar3 != iVar5);
    uVar4 = (uint)*(byte *)(param_1 + 0x32);
    if ((int)(uVar4 << 0x1f) < 0) {
      *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) & 0xfe;
      FUN_0c13fc84(param_1);
      FUN_0c140790(param_1);
      FUN_0c16c29c(param_1);
      uVar4 = (uint)*(byte *)(param_1 + 0x32);
    }
  }
  if (-1 < (int)(uVar4 << 0x1e)) {
    return;
  }
  *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) & 0xfd;
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
    FUN_0c141718();
    iVar3 = *(int *)(param_1 + 8);
joined_r0x0c1435d0:
    if (iVar3 == 0) goto SUB_0c195d2c;
  }
  else {
    bVar2 = *(byte *)(iVar3 + 0x36);
    if ((bVar2 & 0x30) == 0) {
      uVar6 = *(uint *)(iVar3 + 0x28);
      uVar4 = FUN_0c141718();
      if ((int)(uVar4 & uVar6) < 0) {
        if ((int)uVar4 < (int)uVar6) {
          uVar4 = uVar6;
        }
        FUN_0c1420ec(param_1,((uint)bVar2 << 0x1a) >> 0x1e,-uVar4,0);
        iVar3 = *(int *)(param_1 + 8);
      }
      else {
        iVar3 = *(int *)(param_1 + 8);
      }
      goto joined_r0x0c1435d0;
    }
  }
  if ((*(byte *)(iVar3 + 0x36) & 0xc) != 0) {
    return;
  }
SUB_0c195d2c:
  (*(code *)0x2c3a31)(param_1,0,0x27);
  return;
}


