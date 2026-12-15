// transit_card_hefei @ 0xc6f1a31  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void transit_card_hefei(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_r2;
  int iVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  piVar1 = _DAT_0c6f1aa4;
  uVar2 = _DAT_0c6f1aa0;
  func_0x0ca4ef40(6,0,_DAT_0c6f1aac,_DAT_0c6f1aa8,_DAT_0c6f1aa0);
  if (*piVar1 == 0) {
    return;
  }
  uVar4 = func_0x0c5971f8(param_1);
  func_0x0ca4ef40(6,0,_DAT_0c6f1ab0,_DAT_0c6f1aa8,uVar2,uVar4,*piVar1,*(undefined4 *)(*piVar1 + 0xc)
                 );
  iVar5 = *piVar1;
  if (*(int *)(iVar5 + 0x18) != 0) {
    func_0x0c596768(*(int *)(iVar5 + 0x18),_DAT_0c6f1ab4,iVar5 + 0x18);
    iVar5 = *piVar1;
  }
  if (*(int *)(iVar5 + 0x1c) != 0) {
    func_0x0c596768(*(int *)(iVar5 + 0x1c),_DAT_0c6f1ab4,iVar5 + 0x18);
    iVar5 = extraout_r2;
  }
  piVar1 = _DAT_0c6f186c;
  iVar6 = *_DAT_0c6f186c;
  if (*(int *)(iVar6 + 0xc) != 0) {
    func_0x0c5964a8(*(int *)(iVar6 + 0xc),_LAB_0c6f1870);
    iVar5 = 0;
    iVar6 = *piVar1;
    *(undefined4 *)(iVar6 + 0xc) = 0;
  }
  if (*(int *)(iVar6 + 0x14) != 0) {
    func_0x0c596ec8();
    iVar5 = 0;
    iVar6 = *piVar1;
    *(undefined4 *)(iVar6 + 0x14) = 0;
  }
  if (*(int *)(iVar6 + 0x28) != 0) {
    func_0x0c596ec8();
    iVar5 = 0;
    iVar6 = *piVar1;
    *(undefined4 *)(iVar6 + 0x28) = 0;
  }
  func_0x0c390d98(_LAB_0c6f1874,0,iVar5,iVar6,unaff_r4,unaff_r5,unaff_r7,unaff_lr);
  piVar3 = (int *)*piVar1;
  if (*piVar3 != 0) {
    func_0x0c6f78fc();
    func_0x0c6efae0(*(undefined4 *)*piVar1);
    piVar3 = (int *)*piVar1;
    *piVar3 = 0;
  }
  piVar3[2] = 0;
  func_0x0c596b38();
  *piVar1 = 0;
  return;
}


