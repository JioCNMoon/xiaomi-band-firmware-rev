// FUN_0c025ee0 @ 0xc025ee0  (thumb)

undefined4 FUN_0c025ee0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *unaff_r9;
  undefined1 *unaff_r10;
  
  puVar5 = (undefined1 *)0x200b065e;
  iVar2 = FUN_0c028d00();
  uVar3 = FUN_0c028ce8();
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  if (*(char *)(iVar2 + 0x200b25d2) == '\0') {
    unaff_r10 = (undefined1 *)0x200b25d0;
    if (*(char *)(iVar2 + 0x200b25d0) == '\0') {
      unaff_r9 = (undefined1 *)FUN_0c0291c4();
      do {
        iVar4 = func_0x0c0295cc(0);
        if (iVar4 != 0) goto LAB_0c025e5c;
        iVar4 = FUN_0c0291c4();
      } while ((uint)(iVar4 - (int)unaff_r9) < 0x2000);
      *(undefined1 *)(iVar2 + 0x200b25d0) = 1;
    }
  }
LAB_0c025e5c:
  *(char *)(iVar2 + 0x200b25d2) = *(char *)(iVar2 + 0x200b25d2) + '\x01';
  if (2 < bRam200b0660 - 1) goto LAB_0c025e78;
  unaff_r10 = (undefined1 *)0x200b0661;
  unaff_r9 = (undefined1 *)0x200b065f;
  do {
    puVar6 = puVar5;
    if (unaff_r9 == puVar5) {
LAB_0c025e78:
      cVar1 = *(char *)(iVar2 + 0x200b25d2);
      *(char *)(iVar2 + 0x200b25d2) = cVar1 + -1;
      if (cVar1 == '\x01') {
        func_0x0c029574();
      }
      if (*(char *)(iVar2 + 0x200b25d0) != '\x01') {
        FUN_0c028cf6(uVar3);
        return 1;
      }
      *(undefined1 *)(iVar2 + 0x200b25d0) = 2;
      FUN_0c028c48(0x11,0x2009e6a3,iVar2);
      func_0x0c02933c(0x200b064d,0x51a,0x2009fe31);
      puVar6 = puVar5;
    }
    puVar5 = puVar6 + 1;
    func_0x0c02934c(*unaff_r10,*puVar6);
  } while( true );
}


