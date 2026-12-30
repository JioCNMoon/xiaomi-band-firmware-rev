// FUN_0c008500 @ 0xc008500  (thumb)

undefined4 FUN_0c008500(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *unaff_r9;
  undefined1 *unaff_r10;
  
  puVar5 = (undefined1 *)0x20080abc;
  iVar2 = FUN_0c00b164();
  uVar3 = LD2OS_writeFile();
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  if (*(char *)(iVar2 + 0x20082b49) == '\0') {
    unaff_r10 = (undefined1 *)0x20082b4b;
    if (*(char *)(iVar2 + 0x20082b4b) == '\0') {
      unaff_r9 = (undefined1 *)FUN_0c00b4b8();
      do {
        iVar4 = func_0x0c00b7e4(0);
        if (iVar4 != 0) goto LAB_0c00847c;
        iVar4 = FUN_0c00b4b8();
      } while ((uint)(iVar4 - (int)unaff_r9) < 8000);
      *(undefined1 *)(iVar2 + 0x20082b4b) = 1;
    }
  }
LAB_0c00847c:
  *(char *)(iVar2 + 0x20082b49) = *(char *)(iVar2 + 0x20082b49) + '\x01';
  if (2 < bRam20080a50 - 1) goto LAB_0c008498;
  unaff_r10 = (undefined1 *)0x20080a51;
  unaff_r9 = (undefined1 *)0x20080abd;
  do {
    puVar6 = puVar5;
    if (puVar5 == unaff_r9) {
LAB_0c008498:
      cVar1 = *(char *)(iVar2 + 0x20082b49);
      *(char *)(iVar2 + 0x20082b49) = cVar1 + -1;
      if (cVar1 == '\x01') {
        func_0x0c00b70c();
      }
      if (*(char *)(iVar2 + 0x20082b4b) != '\x01') {
        BreamHelper_EnableBlindGalSearch(uVar3);
        return 1;
      }
      *(undefined1 *)(iVar2 + 0x20082b4b) = 2;
      BreamLtoData_Init(0x11,0x200809db,iVar2);
      func_0x0c00b744(0x20080a70,0x51a,0x2007fdd5);
      puVar6 = puVar5;
    }
    puVar5 = puVar6 + 1;
    func_0x0c00b784(*unaff_r10,*puVar6);
  } while( true );
}


