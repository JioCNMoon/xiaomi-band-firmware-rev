// healthUvabUvbToday @ 0xc75f685  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void healthUvabUvbToday(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = _DAT_0c75f6f0;
  func_0x0c597748();
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    uVar3 = _DAT_0c75f6fc;
  }
  else {
    *(undefined1 *)(iVar2 + 0x1d) = 0xff;
    iVar2 = (**(code **)(*(int *)(iVar2 + 0x14) + 0x10))();
    if (iVar2 != 0) {
      return;
    }
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 0x1c) = 0;
      func_0x0c5972e8(*(undefined4 *)(iVar2 + 8));
      func_0x0c596cf0(*(undefined4 *)(*piVar1 + 8),1);
                    /* WARNING: Could not recover jumptable at 0x0c5964b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c5964bc)(*(undefined4 *)(*piVar1 + 4),1);
      return;
    }
    uVar3 = _DAT_0c75f708;
  }
  func_0x0ca4ef40(3,0,_DAT_0c75f704,_DAT_0c75f700,uVar3,_DAT_0c75f6f8,_DAT_0c75f6f4);
  return;
}


