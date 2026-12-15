// FUN_0c737000 @ 0xc737000  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c54becc) */
/* WARNING: Removing unreachable block (ram,0x0c54be3a) */
/* WARNING: Removing unreachable block (ram,0x0c54be44) */

int FUN_0c737000(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined1 uStack_d0;
  undefined1 uStack_cf;
  undefined1 uStack_ce;
  undefined1 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 **ppuStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int aiStack_98 [32];
  
  if (param_2 == 0) {
    param_2 = 0x2ccef414;
  }
  iVar3 = FUN_0ca3ffd0();
  if (iVar3 != 0) {
    iVar3 = FUN_0ca40044(0x2cc851ec,param_2,1);
    if (iVar3 < 0) {
      piVar5 = (int *)FUN_0ca40254();
      return -*piVar5;
    }
    return iVar3;
  }
  uVar4 = func_0x0c5975d8(param_2);
  iVar3 = func_0x0c5975d8();
  uVar6 = iVar3 + 1;
  if ((0x7f < uVar6) || (0xfd < uVar4)) {
    return -7;
  }
  while( true ) {
    func_0x0c595e30(aiStack_98,0x2cdbc134,0x6e);
    iVar3 = FUN_0ca21698(1,0x80001,0);
    if (iVar3 < 0) {
      piVar5 = (int *)FUN_0ca40254();
      iVar1 = *piVar5;
    }
    else {
      iVar1 = FUN_0ca5cb7c(iVar3,aiStack_98,0x6e);
      if (-1 < iVar1) goto LAB_0c54bdf2;
      piVar5 = (int *)FUN_0ca40254();
      iVar1 = *piVar5;
      FUN_0ca2661c(iVar3);
    }
    iVar3 = -iVar1;
    if (iVar3 != -2) break;
    FUN_0ca545cc(1000);
  }
  if (0 < iVar1) {
    return iVar3;
  }
LAB_0c54bdf2:
  puStack_cc = &uStack_d0;
  uStack_d0 = 0x53;
  ppuStack_ac = &puStack_cc;
  uStack_c8 = 3;
  uStack_a8 = 3;
  uStack_c4 = 0x2cc851ec;
  uStack_a4 = 0;
  uStack_a0 = 0;
  uStack_cf = (undefined1)uVar6;
  uStack_ce = (undefined1)(uVar4 + 1);
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_9c = 0;
  uStack_c0 = uVar6;
  iStack_bc = param_2;
  iStack_b8 = uVar4 + 1;
  iVar1 = FUN_0ca5d2b0(iVar3,&uStack_b4);
  if (-1 < iVar1) {
    iVar2 = FUN_0ca5ce20(iVar3,aiStack_98,4);
    iVar1 = aiStack_98[0];
    if (3 < iVar2) goto LAB_0c54be92;
    if (-1 < iVar2) {
      iVar1 = -0x16;
      goto LAB_0c54be92;
    }
  }
  piVar5 = (int *)FUN_0ca40254();
  iVar1 = -*piVar5;
LAB_0c54be92:
  FUN_0ca2661c(iVar3);
  return iVar1;
}


