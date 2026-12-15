// get_local_style @ 0xc89ec75  (thumb)

/* WARNING: Possible PIC construction at 0x0c89ed3c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c89edea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c89ee54: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89edee) */
/* WARNING: Removing unreachable block (ram,0x0c89ed40) */
/* WARNING: Removing unreachable block (ram,0x0c89ee2c) */
/* WARNING: Removing unreachable block (ram,0x0c89ee34) */
/* WARNING: Removing unreachable block (ram,0x0c89ee3e) */
/* WARNING: Removing unreachable block (ram,0x0c89ee40) */
/* WARNING: Removing unreachable block (ram,0x0c89ee44) */
/* WARNING: Removing unreachable block (ram,0x0c89ee46) */
/* WARNING: Removing unreachable block (ram,0x0c89ee4c) */
/* WARNING: Removing unreachable block (ram,0x0c89ed46) */
/* WARNING: Removing unreachable block (ram,0x0c89ee58) */
/* WARNING: Removing unreachable block (ram,0x0c89ee64) */
/* WARNING: Removing unreachable block (ram,0x0c89ed4e) */
/* WARNING: Removing unreachable block (ram,0x0c89ed5c) */
/* WARNING: Removing unreachable block (ram,0x0c89ed8a) */
/* WARNING: Removing unreachable block (ram,0x0c89ed76) */
/* WARNING: Removing unreachable block (ram,0x0c89ed82) */
/* WARNING: Removing unreachable block (ram,0x0c89edb6) */
/* WARNING: Removing unreachable block (ram,0x0c89edbc) */
/* WARNING: Removing unreachable block (ram,0x0c89edc2) */
/* WARNING: Removing unreachable block (ram,0x0c89edce) */
/* WARNING: Removing unreachable block (ram,0x0c89ee66) */
/* WARNING: Removing unreachable block (ram,0x0c89ee6e) */
/* WARNING: Removing unreachable block (ram,0x0c89ede2) */
/* WARNING: Removing unreachable block (ram,0x0c89ede4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_local_style(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  iVar2 = func_0x0c597298();
  iVar3 = func_0x0c596890(param_1);
  func_0x0c596100(iVar2,0,0x14);
  iVar4 = func_0x0c596478(param_1);
  if (iVar4 == 0) {
    return;
  }
  if (iVar4 == 1) {
    uVar5 = func_0x0c597210(param_1,0);
    iVar2 = func_0x0c596de8();
    func_0x0c596fa0(uVar5);
    iVar3 = (iVar3 - iVar2) / 2;
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    uVar5 = func_0x0c597210(param_1,0);
    iVar6 = func_0x0c596de8();
    func_0x0c596fa0(uVar5);
    iVar3 = (iVar3 - iVar6) / 2;
    if (*(char *)(iVar2 + 0x8b0) == '\0') {
      if (iVar4 == 1) {
        iVar8 = 0;
      }
      else {
        uVar7 = 0;
        if (*(code **)(iVar2 + 0x8c) != (code *)0x0) {
          bVar1 = (**(code **)(iVar2 + 0x8c))(iVar2,0,*(undefined4 *)(iVar2 + 0x88));
          uVar7 = (uint)bVar1;
        }
        iVar8 = (int)*(short *)(iVar2 + uVar7 * 2 + 0x4a8);
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c595d10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c595d14)(uVar5,iVar3,iVar8);
  return;
}


