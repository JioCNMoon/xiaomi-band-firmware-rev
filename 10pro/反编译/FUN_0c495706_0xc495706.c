// FUN_0c495706 @ 0xc495706  (thumb)

void FUN_0c495706(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uRam2011234c = FUN_0c125c38(0x2cbaa69c);
  uRam20112340 = FUN_0c125c38(0x2cbaaac0);
  uRam20112344 = FUN_0c125c38(0x2cbaaadc);
  uRam20112348 = FUN_0c125c38(0x2cbaaafc);
  iVar2 = 0;
  puVar3 = (undefined4 *)0x20112340;
  do {
    iVar1 = iVar2 + 2;
    iVar2 = iVar2 + 1;
    widget_allday_result_enable(*(undefined4 *)(iRam20112350 + iVar1 * 4),*puVar3);
    puVar3 = puVar3 + 1;
  } while (iVar2 != 3);
  iVar2 = FUN_0c9b29bc();
  if (iVar2 == 0) {
    func_0x0c4c8960(uRam20112354,1);
    isArray(*(undefined4 *)(iRam20112350 + 8),0);
    return;
  }
  isArray(*(undefined4 *)(iRam20112350 + 8),1);
  return;
}


