// handle_mutil_modal_data @ 0xc847089  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handle_mutil_modal_data(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  uVar3 = _DAT_0c84712c;
  uVar2 = _DAT_0c847128;
  uVar1 = _DAT_0c847120;
  *_DAT_0c847124 = 0;
  func_0x0ca4ef40(6,0,uVar3,uVar2,uVar1);
  *_DAT_0c847130 = 1;
  if ((param_1 != 0) && (iVar6 = func_0x0c597298(param_1), iVar6 != 0)) {
    func_0x0c596768(iVar6,_DAT_0c847134,0);
  }
  piVar4 = _DAT_0c847138;
  func_0x0c5976a0(_DAT_0c84713c,0);
  iVar6 = *piVar4;
  if (iVar6 != 0) {
    if (*(int *)(iVar6 + 0xa10) != 0) {
      func_0x0c596ec8();
      iVar6 = *piVar4;
      *(undefined4 *)(iVar6 + 0xa10) = 0;
    }
    if (*(int *)(iVar6 + 0xa18) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(*piVar4 + 0xa18) = 0;
    }
  }
  piVar5 = _DAT_0c847140;
  if (*_DAT_0c847140 != 0) {
    func_0x0c595dd0();
    *piVar5 = 0;
  }
  piVar5 = _DAT_0c847144;
  if (*_DAT_0c847144 != 0) {
    func_0x0c595dd0();
    *piVar5 = 0;
  }
  if (*piVar4 != 0) {
    func_0x0c596b38();
    *piVar4 = 0;
  }
  return;
}


