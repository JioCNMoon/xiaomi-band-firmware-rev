// FUN_0c52f388 @ 0xc52f388  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c52f4fc) */
/* WARNING: Removing unreachable block (ram,0x0c52f520) */
/* WARNING: Removing unreachable block (ram,0x0c52f534) */
/* WARNING: Removing unreachable block (ram,0x0c52f696) */
/* WARNING: Removing unreachable block (ram,0x0c52f54c) */
/* WARNING: Removing unreachable block (ram,0x0c52f6ac) */
/* WARNING: Removing unreachable block (ram,0x0c52f56e) */
/* WARNING: Removing unreachable block (ram,0x0c52f66a) */
/* WARNING: Removing unreachable block (ram,0x0c52f57e) */
/* WARNING: Removing unreachable block (ram,0x0c52f59c) */
/* WARNING: Removing unreachable block (ram,0x0c52f59e) */
/* WARNING: Removing unreachable block (ram,0x0c52f5a0) */
/* WARNING: Removing unreachable block (ram,0x0c52f67e) */
/* WARNING: Removing unreachable block (ram,0x0c52f604) */

void FUN_0c52f388(byte *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  uint uVar5;
  char *pcVar6;
  undefined1 auStack_498 [648];
  undefined1 auStack_210 [340];
  uint uStack_bc;
  char *pcStack_b8;
  undefined4 uStack_20;
  uint uStack_1c;
  
  uVar5 = (uint)*param_1;
  if (uVar5 != 0) {
    FUN_0c130d20(3,0x2cb866d4,0x2cbcb09c,0x2cd2e8f0);
    return;
  }
  pcVar6 = *(char **)(param_1 + 0x18);
  if (*pcVar6 == '\x04') {
    if (pcVar6[1] == '\x02') {
      uStack_20 = 0xb;
      uStack_1c = uVar5;
      FUN_0c981584(0x20001,&uStack_20,1);
      uStack_1c = *(uint *)(pcVar6 + 0x10);
      uStack_20._0_1_ = 6;
      FUN_0c981584(0x20001,&uStack_20,1);
      iVar1 = FUN_0c9d5f28(1);
      iVar2 = FUN_0c9d5f28(0);
      if ((uint)(iVar1 + iVar2) < 2) {
        FUN_0c130d20(3,0x2cbcafb0,0x2cbcb09c,0x2cd2e8f0);
        bVar4 = false;
      }
      else {
        iVar1 = FUN_0c9d5c68(*(undefined4 *)(pcVar6 + 0x10));
        FUN_0c53e504(*(undefined4 *)(pcVar6 + 0x10),1);
        FUN_0c5336c0(0);
        FUN_0c5332a4();
        FUN_0c9d5b18();
        circlularInOut(0x2cbcaf80,0xd);
        uStack_20._0_1_ = 7;
        uStack_1c = uVar5;
        FUN_0c981584(0x20001,&uStack_20,1);
        FUN_0c9d6184(*(undefined4 *)(pcVar6 + 0x10));
        bVar4 = iVar1 == 0;
      }
      FUN_0c130d20(6,0x2cbcaf94,0x2cbcb09c,0x2cd2e8f0);
      FeatureFreeValue(bVar4);
      FUN_0c130d20(6,0x2cbcafec,0x2cbcb09c,0x2cd2e8f0);
      return;
    }
  }
  else {
    FUN_0c124180(0x2cbca0b8,0x3e9,0);
  }
  piVar3 = (int *)FUN_0c124180(0x2cbca0b8,0x3ea,0);
  *(undefined4 *)(*piVar3 + 0x6c) = 0;
  uStack_bc = uVar5;
  pcStack_b8 = pcVar6;
  func_0x0c4c8980(auStack_498,0,0x88);
  func_0x0c4c8980(auStack_210,0,0x150);
  return;
}


