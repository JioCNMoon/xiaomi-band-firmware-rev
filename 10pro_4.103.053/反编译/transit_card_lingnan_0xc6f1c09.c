// transit_card_lingnan @ 0xc6f1c09  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void transit_card_lingnan(void)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  piVar1 = _DAT_0c6f1c4c;
  if ((*_DAT_0c6f1c4c == 0) || (*(int *)(*_DAT_0c6f1c4c + 8) == 0)) {
    return;
  }
  func_0x0c6f12d0();
  func_0x0c6f1778();
  iVar2 = *piVar1;
  if (*(char *)(iVar2 + 0x26) != '\0') {
    *(undefined1 *)(iVar2 + 0x26) = 0;
    if (*(int *)(iVar2 + 0x28) != 0) {
      func_0x0c595ea0();
      iVar2 = *piVar1;
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      func_0x0c6ff29c();
    }
  }
  iVar2 = *_DAT_0c6b57c0;
  if (iVar2 == 0) {
    return;
  }
  func_0x0c595d70(iVar2,0x1e0,1,iVar2,unaff_r7,unaff_lr);
  iVar2 = *_DAT_0c6b57c4;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c6b57ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 0x1c))(iVar2,0x11);
  return;
}


