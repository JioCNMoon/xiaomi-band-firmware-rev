/* onetrack @ 0xc1614a8 */

void onetrack(undefined4 param_1,uint param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  undefined1 uVar2;
  uint unaff_r4;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 unaff_r5;
  uint uVar5;
  char in_NG;
  char in_OV;
  bool bVar6;
  bool bVar7;
  uint uStack_18;
  
  if (in_NG != in_OV) {
    in_OV = SBORROW4(unaff_r4,0xcc);
    in_NG = (int)(unaff_r4 - 0xcc) < 0;
  }
  if (in_NG != in_OV) {
    unaff_r4 = unaff_r4 >> (param_2 & 0xff);
  }
  bVar7 = SBORROW4(unaff_r4,0xcd);
  iVar1 = unaff_r4 - 0xcd;
  bVar6 = unaff_r4 == 0xcd;
  if (0xcd < (int)unaff_r4) {
    bVar7 = SBORROW4(unaff_r4,0xcc);
    iVar1 = unaff_r4 - 0xcc;
    bVar6 = unaff_r4 == 0xcc;
  }
  if (!bVar6 && iVar1 < 0 == bVar7) {
    register0x00000054 = (BADSPACEBASE *)&uStack_18;
    unaff_r5 = param_1;
    uStack_18 = unaff_r4;
  }
  uVar5 = *(uint *)((int)register0x00000054 + 0x18);
  func_0x0c4c8a8c();
  func_0x0c4c943c(unaff_r5,param_3,1);
  func_0x0c4c8f0c(unaff_r5,param_2,1,uVar5);
  puVar3 = param_4;
  do {
    func_0x0c4c933c(unaff_r5);
    uVar2 = func_0x0c4c82d4(unaff_r5);
    puVar4 = puVar3 + 1;
    *puVar3 = uVar2;
    puVar3 = puVar4;
  } while (puVar4 != param_4 + uVar5);
                    /* WARNING: Could not recover jumptable at 0x0c4c857c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0c4c8580)(unaff_r5);
  return;
}

