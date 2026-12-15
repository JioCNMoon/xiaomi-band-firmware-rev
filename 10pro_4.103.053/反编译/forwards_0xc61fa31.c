// forwards @ 0xc61fa31  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void forwards(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)func_0x0c597408();
  uVar1 = _DAT_0c61fab0;
  if (piVar2 == (int *)0x0) {
    return;
  }
  *(undefined1 *)((int)piVar2 + 0x2d) = 0;
  func_0x0c5976a0(uVar1,0);
  func_0x0c5976a0(_DAT_0c61fab4,0);
  iVar3 = *piVar2;
  if (iVar3 != 0) {
    if ((char)piVar2[0xb] == '\x02') {
      (**(code **)(iVar3 + 0x10))();
      (**(code **)(*piVar2 + 0x14))(*piVar2,2,0);
      iVar3 = *piVar2;
      if (iVar3 == 0) goto LAB_0c61fa74;
    }
    (**(code **)(iVar3 + 0x40))();
    (**(code **)(*piVar2 + 0x18))();
    func_0x0c61a72c(*piVar2);
    *piVar2 = 0;
  }
LAB_0c61fa74:
  iVar3 = (**(code **)(*(int *)(_DAT_0c61fab8 + 0x1c) + 0x58))(_DAT_0c61fabc);
  if ((iVar3 != 0) && (*(int **)(iVar3 + 0x44) == piVar2)) {
    *(undefined4 *)(iVar3 + 0x44) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0c596b38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596b3c)(piVar2);
  return;
}


