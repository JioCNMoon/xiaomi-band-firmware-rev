// FUN_0c0063c0 @ 0xc0063c0  (thumb)

void FUN_0c0063c0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_28 [6];
  
  puVar4 = auStack_28;
  puVar5 = (undefined4 *)0x20080199;
  do {
    uVar1 = *puVar5;
    uVar3 = puVar5[1];
    puVar5 = puVar5 + 2;
    *puVar4 = uVar1;
    puVar4[1] = uVar3;
    puVar4 = puVar4 + 2;
  } while (puVar5 != (undefined4 *)0x200801b1);
  FUN_0c0060a8(auStack_28,6);
  func_0x0c00b78c(0x29,1);
  uVar1 = LD2OS_writeFile();
  do {
    iVar2 = w11xx_set_calibvalue(0);
  } while (iVar2 == 0);
  iVar2 = 0;
  uRam400860ac = uRam400860ac | 0x200;
  do {
    puVar4 = auStack_28 + iVar2;
    iVar2 = iVar2 + 1;
    FUN_0c005d6c(*(undefined1 *)puVar4,0);
  } while (iVar2 != 6);
  FUN_0c00b6f0(0);
  BreamHelper_EnableBlindGalSearch(uVar1);
  return;
}


