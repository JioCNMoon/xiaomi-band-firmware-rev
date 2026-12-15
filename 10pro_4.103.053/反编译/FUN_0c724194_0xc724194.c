// FUN_0c724194 @ 0xc724194  (thumb)

/* WARNING: Possible PIC construction at 0x0c7241be: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7241c2) */

void FUN_0c724194(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0c7240e4();
  iVar1 = iRam2010bf18;
  *(undefined1 *)(iRam2010bf18 + 0x110) = 0;
  uVar3 = func_0x0c596ed8(&UNK_0c724c99,3000,0);
  iVar2 = iRam2010bf18;
  *(undefined4 *)(iVar1 + 0x114) = uVar3;
  (*(code *)0x1c065045)(*(undefined4 *)(iVar2 + 0x114),1);
  return;
}


